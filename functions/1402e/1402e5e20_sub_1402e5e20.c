/* sub_1402e5e20 @ 0x1402e5e20
 * 180 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e5e4c sub_1402d7bd0
 *   0x1402e5e6b sub_140324c10
 *   0x1402e5ea1 sub_140324c10
 *   0x1402e5ebd memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402e5e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402e5e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5e20_1) == 12, "");

struct s_1402e5e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e5e20_0) == 16, "");

// 0x1402e5e20 sub_1402e5e20 (180 bytes)
// likely: the result (heuristic)
int32_t sub_1402e5e20(struct s_1402e5e20_0 *a1, struct s_1402e5e20_1 *a2)
{
    int32_t v1, v2, v3, v4, v7, v10;
    uint64_t v5, v6, v9;
    void *v8;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 16);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64 + ((int64_t)v1 << 4);
    v7 = a2->f0x8_32;
    *(uint64_u *)v6 = 0;
    v8 = (void *)(v6 + 8);
    *(uint32_u *)v8 = v7;
    *(uint32_u *)(v6 + 12) = v7;
    if (v7 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        *(uint64_u *)v6 = v9;
    }
    v10 = *(uint32_u *)v8;
    if (v10 != 0) {
        memcpy(v9, a2->f0x0_64, (int64_t)v10 << 1) /* likely */;
    }
    return v1;
}
