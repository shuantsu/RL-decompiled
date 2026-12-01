/* sub_141753dd0 @ 0x141753dd0
 * 212 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141753e1b (indirect)
 *   0x141753e6e (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141753dd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141753840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141753dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753dd0_0) == 24, "");

// 0x141753dd0 sub_141753dd0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_141753dd0(struct s_141753dd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v10, v12;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v11;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 6;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (uint64_t)a2 << 6;
    v5 = (void *)VCALL(v3, 2)(v3, v4, 289) /* likely */;
    v6 = (void *)a1->f0x8_64;
    v7 = (void *)a1->f0x0_64;
    v8 = v5;
    while (v7 != v6) {
        *(uint128_u *)v8 = *(uint128_u *)v7;
        *(uint128_u *)(v8 + 16) = *(uint128_u *)(v7 + 16);
        *(uint128_u *)(v8 + 32) = *(uint128_u *)(v7 + 32);
        v9 = v7 + 64;
        *(uint128_u *)(v8 + 48) = *(uint128_u *)(v7 + 48);
        v7 = v9;
        v8 = v8 + 64;
    }
    v10 = a1->f0x0_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        VCALL(v11, 5)(v11, v10, v6) /* likely */;
    }
    v12 = ((uint64_t)(uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 6) << 6) + (uint64_t)v5;
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_64 = v12;
    a1->f0x10_64 = v4 + (uint64_t)v5;
    return;
}
