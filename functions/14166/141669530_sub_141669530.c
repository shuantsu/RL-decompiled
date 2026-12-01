/* sub_141669530 @ 0x141669530
 * 365 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416695e9 sub_141613380
 *   0x1416695fb sub_14165ad40
 *   0x14166960b sub_1413c5580
 *   0x14166965c sub_141572050
 *   0x141669679 sub_141656340
 *   0x141669683 sub_1416193d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 * interface:
 *   signature: void sub_141669530(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141669530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141669530_32 * */
    uint8_t _pad_0x50[96];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669530_0) == 177, "");

struct s_141669530_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669530_32) == 16, "");

struct s_141669530_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669530_33) == 16, "");

struct s_141669530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141669530_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669530_34) == 48, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141669530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669530_35) == 28, "");

struct s_141669530_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669530_36) == 136, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

// 0x141669530 sub_141669530 (365 bytes)
// likely: that there is no result (heuristic)
void sub_141669530(struct s_141669530_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_141669530_34 *v2;
    uint32_t v3, v4, v8;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_141669530_35 *v7;
    struct s_141669530_36 *v9;
    uint64_t v10, v11, v12, v13;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_58 = (uint64_t)a1;
    local_50 = (uint64_t)&a1->f0x48_64;
    local_48 = *(uint32_u *)a1->f0x48_64;
    local_40 = *(uint64_u *)(a1->f0x48_64 + 8);
    local_38 = *(uint128_u *)(a1->f0x48_64 + 16);
    a1->f0x48_64 = a1->f0x48_64 - 32;
    v1 = (void *)local_50;
    local_28 = *(uint32_u *)*(uint64_u *)v1;
    local_20 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    *(uint128_u *)local_18 = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v2 = *(ptr_u *)local_18;
    v3 = local_28 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2 == NULL)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2 == NULL;
        }
        v6 = (struct s_141613380_2 *)local_58;
        sub_14165ad40(v6, sub_141613380(local_68, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_141669530_35 *)local_60;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v2 = *(ptr_u *)local_18;
    }
    if (a1->f0xb0_8 != 0) {
        sub_1416193d0(&local_58);
        return;
    }
    v9 = (struct s_141669530_36 *)v2->f0x28_64;
    v10 = (uint64_t)a2 - 1 + v9->f0x58_32;
    v11 = v9->f0x80_64;
    if ((int64_t)v10 < 0) {
        sub_141572050(v9->f0x30_64, v10, /*out rax*/ &v12);
    } else {
        v13 = v9->f0x28_64;
        if (v10 < v13) {
            sub_141572050(v9->f0x30_64, v10, /*out rax*/ &v12);
        } else {
            v12 = v9->f0x38_64 + (((uint32_t)v10 - v13) * 56 + 16);
        }
    }
    sub_141656340(v12, shadow_0, v11, &local_48, v2) /* likely */;
    sub_1416193d0(&local_58);
    return;
}
