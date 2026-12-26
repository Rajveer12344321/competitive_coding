    print(json.dumps({'evaluations': results, 'selected': selected, 'summary': analyzer.build_summary(results, selected)}, indent=2))

if __name__ == '__main__':
    main()