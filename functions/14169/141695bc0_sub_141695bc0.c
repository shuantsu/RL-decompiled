/* sub_141695bc0 @ 0x141695bc0
 * 205 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141695bdc (indirect)
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141695bc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141695bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[600];
    uint64_t f0x268_64; /* struct s_141695bc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695bc0_0) == 624, "");

struct s_141695bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695bc0_32) == 88, "");

// 0x141695bc0 sub_141695bc0 (205 bytes)
// likely: the result (heuristic)
uint64_t sub_141695bc0(struct s_141695bc0_0 *a1)
{
    struct s_141695bc0_32 *v1;
    uint64_t v2, v14;
    void *v3, *v7, *v8, *v9, *v16;
    uint32_t v4, v6, v12, v13;
    int64_t v5, v15;
    int32_t v10, v11;

    v1 = (struct s_141695bc0_32 *)a1->f0x268_64;
    v2 = VCALL(&a1->f0x8_64, 0)(a1, 1, 2044) /* likely */;
    v3 = (void *)(v2 + 1020);
    v1->f0x50_64 = (uint64_t)v3;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = v3;
    do {
        *(uint32_u *)(v3 + (v5 << 2)) = v4;
        v5 = v5 + 1;
        *(uint32_u *)v7 = v6;
        v4 = v4 + 1;
        v6 = v6 - 1;
        v7 = v7 - 4;
    } while (v5 < 16);
    v8 = (void *)(v2 + 1084);
    v9 = (void *)(v2 + 956);
    v10 = 16;
    do {
        *(uint32_u *)v8 = v4;
        v11 = v10 + 1;
        *(uint32_u *)v9 = -v4;
        v12 = (uint32_t)~v11 & 1;
        v13 = v4 + v12;
        v4 = v13;
        v8 = v8 + 4;
        v9 = v9 - 4;
        v10 = v11;
    } while (v10 < 48);
    if (v11 > 255) {
        v14 = v12;
    } else {
        v14 = (int64_t)v11 << 2;
        v15 = v11;
        v16 = v3 - v14;
        do {
            *(uint32_u *)(v3 + (v15 << 2)) = v13;
            v15 = v15 + 1;
            *(uint32_u *)v16 = -v13;
            v16 = v16 - 4;
        } while (v15 < 256);
    }
    return v14;
}
