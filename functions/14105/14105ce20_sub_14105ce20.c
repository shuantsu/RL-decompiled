/* sub_14105ce20 @ 0x14105ce20
 * 136 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14105cfe0
 *   sub_14105cfe0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14105ce20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14105ce20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ce20_0) == 28, "");

// 0x14105ce20 sub_14105ce20 (136 bytes)
// likely: that there is no result (heuristic)
void sub_14105ce20(struct s_14105ce20_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3, *v5;
    int32_t v4, v8, v10;
    uint64_t v6, v7, v9;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        sub_14105cfe0(a1, 0xffffffff); return;
    }
    v2 = v1 - 1;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 & (uint32_t)a2;
    if (*(uint8_t *)(v3 + v4) == 0) {
        sub_14105cfe0(a1, 0xffffffff); return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = v4;
    v7 = (uint32_t)v4;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(v5 + (v6 << 3));
        if (v9 == a2) {
            sub_14105cfe0(a1, v7); return;
        }
        if (v8 > (int32_t)(((uint32_t)v7 - (uint32_t)v9) & v2)) break;
        v10 = ((uint32_t)v7 + 1) & v2;
        v6 = v10;
        v7 = (uint32_t)v10;
        v8 = v8 + 1;
    } while (*(uint8_t *)(v3 + v10) != 0);
    sub_14105cfe0(a1, 0xffffffff); return;
}
