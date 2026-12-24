.section .weights,"a",@progbits
.global terms_pos
.balign 64
terms_pos: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/terms.pos"
.global posts_pos
.balign 64
posts_pos: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/postings.pos"
.global title_pos
.balign 64
title_pos: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/titles.pos"
.global doc_ids
.balign 64
doc_ids: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/identifiers.bin"
.global words
.balign 64
words: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/terms.txtbin"
.global titles
.balign 64
titles: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/titles.txtbin"
.global postings
.balign 64
postings: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/postings.bin"
.global question
.balign 64
question: .incbin "question.dat"
.global expected
.balign 64
expected: .incbin "expected.dat"
.global query_vector
.balign 64
query_vector: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/bge-queries.bin",768,384
.global packed
.balign 64
packed: .incbin "/mnt/e/codexproject/gemwhu-final27/cqa/bge-corpus.bin"
