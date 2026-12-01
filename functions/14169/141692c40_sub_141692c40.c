/* sub_141692c40 @ 0x141692c40
 * 161 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141692c5f (indirect)
 *   0x141692ca2 (indirect)
 *   0x141692cb2 memset (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141692c40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141692c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[296];
    uint64_t f0x250_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692c40_0) == 600, "");

// 0x141692c40 sub_141692c40 (161 bytes)
// likely: that there is no result (heuristic)
void sub_141692c40(struct s_141692c40_0 *a1)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4;
    int32_t v5, v7;

    v1 = VCALL(&a1->f0x8_64, 0)(a1, 1, 128) /* likely */;
    a1->f0x250_64 = v1;
    *(ptr_u *)v1 = (void *)sub_141692cf0;
    v2 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v3 = v2 + 88;
        v4 = (void *)(v1 + 88);
        v5 = 0;
        do {
            v6 = VCALL(&a1->f0x8_64, 0)(a1, 1, 256) /* likely */;
            *(uint64_u *)v3 = v6;
            memset(v6, 0, 256) /* likely */;
            *(uint32_u *)v4 = 0xffffffff;
            v7 = v5 + 1;
            v3 = v3 + 96;
            v4 = v4 + 4;
            v5 = v7;
        } while (v5 < (int32_t)a1->f0x38_32);
    }
    return;
}
