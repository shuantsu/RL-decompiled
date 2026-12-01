/* sub_1413dca60 @ 0x1413dca60
 * 726 bytes, 13 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413dcaa6 sub_1413dd020
 *   0x1413dcab8 (indirect)
 *   0x1413dcc57 sub_141461800
 *   0x1413dccd2 sub_141462000
 *   0x1413dcce8 (indirect)
 *   0x1413dccfe sub_141430cc0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413dca60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413da010_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141430530_2; /* likely: accessed elsewhere (types.h) */

struct s_1413dca60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* pointer */
    uint8_t _pad_0x610[232];
    uint64_t f0x6f8_64; /* pointer */
    uint8_t _pad_0x700[8];
    uint32_t f0x708_32;
    uint8_t _pad_0x70c[20];
    uint64_t f0x720_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dca60_1) == 1832, "");

struct s_1413dd020_0; /* likely: accessed elsewhere (types.h) */

// 0x1413dca60 sub_1413dca60 (726 bytes)
// likely: that there is no result (heuristic)
void sub_1413dca60(struct s_1413dd020_0 *a1, struct s_1413dca60_1 *a2, struct s_141430530_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v5, v6, v9, v10, v11, v15, v16, v19, v20, v21, v24, v25, v27;
    uint64_t v2, v3, v4, v12, v14, v17, v18, v22, v23, v26;
    void *v7, *v8;
    uint8_t v13;

    sub_1413dd020(a1, a2, a3, a4, a5, a6, a7, a8);
    VCALL(&a2->f0x608_64, 1)((void *)a2 + 1544) /* likely */;
    if (a2->f0x708_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 & 0xf;
        v3 = (uint64_t)v1 >> 4 << 3;
        v4 = v2 << 3;
        v5 = *(uint32_u *)(*(uint64_u *)(a2->f0x720_64 + v3) + v4 + 4) & 0xfffffff;
        if (v5 == 0) goto continue_b10;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(a2->f0x720_64 + v3);
            v8 = v7 + v4;
            v9 = *(uint32_u *)(v8 + 4) & 0xfffffff;
            v10 = (v6 >= v9 ? v6 - v9 : v6) + *(uint32_u *)v8;
            v11 = v6 + 1;
            v12 = ((uint64_t)(v10 & 0xf) << 4) + *(uint64_u *)(a2->f0x6f8_64 + ((uint64_t)v10 >> 4 << 3));
            v13 = *(uint8_t *)(v12 + 12);
            if (v13 == 1) {
                VCALL(&a2->f0x608_64, 4)((void *)a2 + 1544, v9, v7, v2) /* likely */;
                v6 = v11;
            } else if (v13 == 2) {
                v14 = *(uint64_u *)(a2->f0x720_64 + v3) + v4;
                v15 = *(uint32_u *)(v14 + 4) & 0xfffffff;
                v16 = (v11 >= v15 ? v11 - v15 : v11) + *(uint32_u *)v14;
                v17 = ((uint64_t)(v16 & 0xf) << 4) + *(uint64_u *)(a2->f0x6f8_64 + ((uint64_t)v16 >> 4 << 3));
                sub_141462000((void *)a2 + 1544, a3, *(uint32_u *)v12, *(uint32_u *)(v12 + 4), *(uint32_u *)v17, *(uint32_u *)(v17 + 4));
                v6 = v6 + 2;
            } else if (v13 != 3) {
                v6 = v11;
            } else {
                v18 = *(uint64_u *)(a2->f0x720_64 + v3) + v4;
                v19 = *(uint32_u *)(v18 + 4) & 0xfffffff;
                v20 = (v11 >= v19 ? v11 - v19 : v11) + *(uint32_u *)v18;
                v21 = v6 + 2;
                v22 = ((uint64_t)(v20 & 0xf) << 4) + *(uint64_u *)(a2->f0x6f8_64 + ((uint64_t)v20 >> 4 << 3));
                v23 = *(uint64_u *)(a2->f0x720_64 + v3) + v4;
                v24 = *(uint32_u *)(v23 + 4) & 0xfffffff;
                v25 = (v21 >= v24 ? v21 - v24 : v21) + *(uint32_u *)v23;
                v26 = ((uint64_t)(v25 & 0xf) << 4) + *(uint64_u *)(a2->f0x6f8_64 + ((uint64_t)v25 >> 4 << 3));
                sub_141461800((void *)a2 + 1544, a3, *(uint32_u *)v12, *(uint32_u *)(v12 + 4), *(uint32_u *)v22, *(uint32_u *)(v22 + 4), *(uint32_u *)v26, *(uint32_u *)(v26 + 4));
                v6 = v6 + 3;
            }
        } while (v6 < v5);
    continue_b10:
        sub_141430cc0((void *)a2 + 1544, (void *)a2 + 160);
        v27 = v1 + 1;
        v1 = v27;
    } while (v1 < a2->f0x708_32);
    return;
}
