        )

        print(json.dumps({
            "question": query["question"],
            **result
        }, indent=2))


if __name__ == "__main__":
    main()