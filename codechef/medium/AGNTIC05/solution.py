        print(json.dumps({
            "request": task["request"],
            **result
        }, indent=2))


if __name__ == "__main__":
    main()