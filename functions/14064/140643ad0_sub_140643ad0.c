/* sub_140643ad0 @ 0x140643ad0
 * 189 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140643af9 sub_14036c520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140643ad0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140643ad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140643ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643ad0_0) == 185, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

// 0x140643ad0 sub_140643ad0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140643ad0(struct s_140643ad0_0 *a1, uint8_t a2, struct s_14036c520_1 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    a1->f0xb8_8 = a2;
    if (a2 != 2) {
        v1 = *(uint128_u *)&g_1422b4c00;
        local_48 = *(uint128_u *)&g_1422b4bf0;
        v2 = *(uint128_u *)&g_1422b4c10;
        local_38 = v1;
        v3 = *(uint128_u *)&g_1422b4c20;
    } else {
        sub_14036c520(&local_88, a3, &g_1423e7980);
        v4 = local_78;
        local_48 = local_88;
        v2 = local_68;
        local_38 = v4;
        v3 = local_58;
    }
    local_18 = v3;
    local_28 = v2;
    v5 = local_38;
    *(uint128_u *)((void *)a1 + 192) = local_48;
    v6 = local_28;
    *(uint128_u *)((void *)a1 + 208) = v5;
    v7 = local_18;
    *(uint128_u *)((void *)a1 + 224) = v6;
    *(uint128_u *)((void *)a1 + 240) = v7;
    return;
}
