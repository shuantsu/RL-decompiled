/* sub_140138e10 @ 0x140138e10
 * 256 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140138f10
 * calls:
 *   0x140138e54 sub_1400c49b0
 *   0x140138e69 sub_140092130
 *   0x140138e8f memset (import)
 *   0x140138eae sub_140138760
 *   0x140138ec0 sub_140138760
 *   0x140138ed2 sub_140138760
 *   0x140138ee5 sub_140138760
 *   0x140138ef8 sub_140138760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140138e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138760_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140138e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140138e10_0) == 32, "");

// 0x140138e10 sub_140138e10 (256 bytes)
// likely: the result (heuristic)
struct s_140138e10_0 *sub_140138e10(struct s_140138e10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_40;

    v1 = a6;
    v2 = a5;
    local_40 = 0xfffffffffffffffe;
    v3 = (a2 + 64) >> 6;
    a1->f0x8_64 = 0x1fffffffffffffff;
    a1->f0x10_64 = v3;
    sub_1400c49b0(v3);
    if (v3 == 0) {
        a1->f0x18_64 = 0;
    } else {
        v4 = v3 << 3;
        v5 = sub_140092130(v4) /* likely */;
        a1->f0x18_64 = v5;
        *(uint64_u *)v5 = 0;
        if (v3 != 1) {
            memset(v5 + 8, 0, v4 - 8) /* likely */;
        }
    }
    sub_140138760(a1, a2, 1);
    sub_140138760(a1, a3, 1);
    sub_140138760(a1, a4, 1);
    sub_140138760(a1, v2, 1);
    sub_140138760(a1, v1, 1);
    return a1;
}
