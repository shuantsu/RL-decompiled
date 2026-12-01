/* sub_1404212e0 @ 0x1404212e0
 * 348 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bed60, unwind sub_1419bed70, unwind sub_1419bed80, unwind sub_1419bed90
 * calls:
 *   0x14042132e (indirect)
 *   0x14042134d (indirect)
 *   0x14042136c (indirect)
 *   0x14042138b (indirect)
 *   0x1404213aa (indirect)
 *   0x1404213c9 (indirect)
 *   0x1404213f0 sub_140414510
 *   0x1404213fb sub_140411bf0
 *   0x140421422 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_1404212e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140414510_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1404212e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404212e0_1) == 48, "");

struct s_1404212e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404212e0_0) == 8, "");

// 0x1404212e0 sub_1404212e0 (348 bytes)
// likely: the result (heuristic)
uint64_t sub_1404212e0(struct s_1404212e0_0 *a1, struct s_1404212e0_1 *a2, void *a3)
{
    uint64_t v1, v3, v5, v7, v9, v11;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    uint8_t local_78[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t local_28;

    *(ptr_u *)local_78 = &local_68;
    v1 = a2->f0x0_64;
    local_68 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 211)(v2, v1) /* likely */;
    }
    v3 = a2->f0x8_64;
    local_60 = v3;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 210)(v4, v3) /* likely */;
    }
    v5 = a2->f0x10_64;
    local_58 = v5;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 207)(v6, v5) /* likely */;
    }
    v7 = a2->f0x18_64;
    local_50 = v7;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 209)(v8, v7) /* likely */;
    }
    v9 = a2->f0x20_64;
    local_48 = v9;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 208)(v10, v9) /* likely */;
    }
    v11 = a2->f0x28_64;
    local_40 = v11;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 206)(v12, v11) /* likely */;
    }
    local_38 = *(uint128_u *)((void *)a2 + 48);
    local_28 = *(uint64_u *)a3;
    sub_140414510(a1, local_78, &local_68, 0);
    sub_140411bf0(&local_68);
    return a1->f0x0_64 + ((int64_t)*(int32_u *)local_78 * 80 + 64);
}
