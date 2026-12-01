/* sub_141660cb0 @ 0x141660cb0
 * 487 bytes, 23 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141660cef sub_141614700
 *   0x141660d75 sub_141613380
 *   0x141660d87 sub_14165ad40
 *   0x141660d9f sub_1413c5580
 *   0x141660dc9 sub_141613380
 *   0x141660ddb sub_14165ad40
 *   0x141660deb sub_1413c5580
 *   0x141660e15 sub_1416343a0
 *   0x141660e44 (indirect)
 *   0x141660e6a sub_141650390
 *   0x141660e74 sub_141618f80
 *   0x141660e83 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141660cb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141660cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1416410f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660cb0_1) == 152, "");

struct s_141660cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660cb0_0) == 177, "");

struct s_141660cb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660cb0_32) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141660cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660cb0_33) == 28, "");

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141660cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141660cb0_34) == 28, "");

// 0x141660cb0 sub_141660cb0 (487 bytes)
// likely: that there is no result (heuristic)
void sub_141660cb0(struct s_141660cb0_0 *a1, struct s_141660cb0_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v14, *v16;
    uint32_t v2, v4, v5, v9, v10, v13, v15;
    uint64_t v3;
    uint8_t v6;
    struct s_141613380_2 *v7;
    struct s_141660cb0_33 *v8;
    struct s_1416410f0_0 *v11;
    struct s_141660cb0_34 *v12;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_190[256];
    uint64_t local_90;
    uint32_t local_70;
    uint8_t local_68[24];

    sub_141614700(&local_1a8, a1, a4);
    v1 = (void *)local_1a0;
    local_70 = *(uint32_u *)*(uint64_u *)v1;
    *(uint64_u *)local_68 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    *(uint128_u *)&local_68[8] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v2 = local_70;
    v3 = *(uint64_u *)&local_68[8];
    v4 = v2 & 0x1f;
    if (v4 == 0 || (v4 - 12 <= 3 && v3 == 0)) {
        v5 = v4 - 12;
        if (v5 > 3) {
            v6 = 0;
        } else {
            v6 = v3 == 0;
        }
        v7 = (struct s_141613380_2 *)local_1a8;
        sub_14165ad40(v7, sub_141613380(local_1b8, (uint32_t)((int32_t)-(int32_t)(v6 != 0) + 1010), v7), &g_142025580);
        v8 = (struct s_141660cb0_33 *)local_1b0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        v10 = local_70;
    } else {
        v10 = v2;
    }
    if (a1->f0xb0_8 == 0) {
        v11 = (struct s_1416410f0_0 *)a2->f0x90_64;
        if (v11 != NULL) {
            sub_1416343a0(a1, a3, v11, &local_70, a4, local_198 > 8 ? local_90 : (uint64_t)local_190);
        } else {
            sub_14165ad40(a1, sub_141613380(local_1b8, 1035, a1), &g_142026858);
            v12 = (struct s_141660cb0_34 *)local_1b0;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
        }
        v10 = local_70;
    }
    if ((uint8_t)(v10 & 0x1f) < 10) {
        sub_141618f80(&local_1a8);
        return;
    }
    if (((uint8_t)(v10 >> 9) & 1) == 0) {
        sub_141650390(&local_70);
    } else {
        v14 = *(ptr_u *)local_68;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 == 1) {
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v14) /* likely */;
        }
        local_70 = local_70 & 0xfffffde0;
        *(uint128_u *)local_68 = 0;
        *(uint64_u *)&local_68[16] = 0;
    }
    sub_141618f80(&local_1a8);
    return;
}
