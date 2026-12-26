
            print(json.dumps(result, indent=2))

        except (ValueError, RuntimeError):
            print("Unable to process candidate resume")


if __name__ == "__main__":
    main()