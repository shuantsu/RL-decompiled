/* sub_140fa4c50 @ 0x140fa4c50
 * 63 bytes, 7 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1410030c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fa4c50(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa4c50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa4c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4c50_0) == 88, "");

// 0x140fa4c50 sub_140fa4c50 (63 bytes)
void sub_140fa4c50(struct s_140fa4c50_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)v1;
        if (v3 == 0) break;
        v4 = (uint64_t)v2 & 0x3f;
        if (lshr64(v3, v4) & 1) {
            *(uint64_u *)v1 = v3 & ~shl64(1, v4);
        }
        v1 = (void *)a1->f0x50_64;
        v2 = v2 + 1;
    }
    sub_1410030c0(a1); return;
}
