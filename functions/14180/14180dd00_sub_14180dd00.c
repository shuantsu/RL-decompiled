/* sub_14180dd00 @ 0x14180dd00
 * 268 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180dd6b (indirect)
 *   0x14180ddc0 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14180dd00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180dab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14180dd00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180dd00_0) == 24, "");

// 0x14180dd00 sub_14180dd00 (268 bytes)
// likely: the result (heuristic)
uint64_t sub_14180dd00(struct s_14180dd00_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v11;
    int64_t v2, v13;
    uint32_t v3;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v12;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = a1->f0x10_64 - v1;
        v3 = v2 / 56;
        v1 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x4924924924924925) >> 4) >> 63;
    } else {
        v3 = 0;
    }
    if (v3 >= a2) {
        return v1;
    }
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (uint64_t)a2 * 56;
    v6 = (void *)VCALL(v4, 2)(v4, v5, 289) /* likely */;
    v7 = (void *)a1->f0x8_64;
    v8 = (void *)a1->f0x0_64;
    v9 = v6;
    while (v8 != v7) {
        *(uint128_u *)v9 = *(uint128_u *)v8;
        *(uint128_u *)(v9 + 16) = *(uint128_u *)(v8 + 16);
        *(uint128_u *)(v9 + 32) = *(uint128_u *)(v8 + 32);
        v10 = v8 + 56;
        *(uint64_u *)(v9 + 48) = *(uint64_u *)(v8 + 48);
        v8 = v10;
        v9 = v9 + 56;
    }
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1425578d0;
        VCALL(v12, 5)(v12, v11) /* likely */;
    }
    a1->f0x10_64 = v5 + (uint64_t)v6;
    v13 = a1->f0x8_64 - a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)v6;
    v1 = (uint32_t)(v13 / 56);
    a1->f0x8_64 = v1 * 56 + (uint64_t)v6;
    return v1;
}
