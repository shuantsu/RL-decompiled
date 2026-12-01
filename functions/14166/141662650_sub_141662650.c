/* sub_141662650 @ 0x141662650
 * 455 bytes, 28 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662677 sub_141614070
 *   0x141662684 sub_14164ebb0
 *   0x1416626e0 sub_141613380
 *   0x1416626f2 sub_14165ad40
 *   0x141662709 sub_1413c5580
 *   0x141662766 sub_141613380
 *   0x1416627ac (indirect)
 *   0x1416627c4 sub_141578b40
 *   0x1416627d7 sub_141613380
 *   0x1416627e9 sub_14165ad40
 *   0x1416627f8 sub_1413c5580
 *   0x141662801 sub_14154f150
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142026858 g_142026858 addr
 * interface:
 *   signature: void sub_141662650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141662650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_1) == 48, "");

struct s_141662650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141662650_34 * */
    uint8_t _pad_0x48[104];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_0) == 177, "");

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_141662650_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141662650_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_32) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141662650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_33) == 28, "");

struct s_141662650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_34) == 41, "");

struct s_141662650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662650_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_35) == 48, "");

struct s_141662650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_36) == 124, "");

struct s_141662650_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141662650_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_37) == 48, "");

struct s_141662650_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_38) == 113, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141662650_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662650_39) == 28, "");

// 0x141662650 sub_141662650 (455 bytes)
// likely: that there is no result (heuristic)
void sub_141662650(struct s_141662650_0 *a1, struct s_141662650_1 *a2, struct s_141614070_2 *a3)
{
    uint64_t v1;
    struct s_141662650_32 *v2;
    uint32_t v3, v4, v8, v14, v17;
    uint8_t v5, v9;
    struct s_141613380_2 *v6;
    struct s_141662650_33 *v7;
    struct s_141662650_35 *v10;
    struct s_141662650_36 *v11;
    struct s_141613380_0 *v12;
    struct s_14165ad40_2 *v13;
    struct s_141662650_37 *v15;
    struct s_141662650_39 *v16;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_28;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x28_64;
    local_58 = v1;
    local_50 = v1 + 72;
    sub_141614070(local_48, a2, a3);
    sub_14164ebb0(&local_58, local_48);
    v2 = *(ptr_u *)local_50;
    local_18 = (uint64_t)v2;
    v3 = v2->f0x0_32 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2->f0x10_64 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2->f0x10_64 == 0;
        }
        v6 = (struct s_141613380_2 *)local_58;
        sub_14165ad40(v6, sub_141613380(local_68, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_141662650_33 *)local_60;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v2 = (struct s_141662650_32 *)local_18;
    }
    if (a1->f0xb0_8 != 0) {
        sub_14154f150(local_48);
        return;
    }
    v9 = 0;
    if (*(uint8_t *)(a1->f0x40_64 + 40) != 0 && (local_38 & 0x1f) - 12 <= 3) {
        v10 = (struct s_141662650_35 *)local_28;
        if (v10 != NULL) {
            v11 = (struct s_141662650_36 *)v10->f0x28_64;
            if (v11->f0x78_32 == 14 && (~(v11->f0x70_8 >> 5) & 1) != 0) {
                v12 = (struct s_141613380_0 *)sub_141613380(local_68, 1119, a1);
                v13 = (struct s_14165ad40_2 *)&g_142025580;
                goto L_b24;
            }
        }
    }
    v14 = v2->f0x0_32 & 0x1f;
    if (v14 >= 5 && v14 != 10) {
        if (v14 - 12 <= 3) {
            v15 = (struct s_141662650_37 *)v2->f0x10_64;
            if (((*(uint8_t *)(v15->f0x28_64 + 112) >> 1) & 1) != 0) {
                v9 = *(uint8_t *)VCALL(v15, 8)(v15, shadow_0, local_48) /* likely */;
                v2 = (struct s_141662650_32 *)local_18;
            }
            if (a1->f0xb0_8 != 0) {
                sub_14154f150(local_48);
                return;
            }
        }
        sub_141578b40(v2, v9);
        sub_14154f150(local_48);
        return;
    }
    v12 = (struct s_141613380_0 *)sub_141613380(local_68, 1120, a1);
    v13 = (struct s_14165ad40_2 *)&g_142026858;
L_b24:
    sub_14165ad40(a1, v12, v13);
    v16 = (struct s_141662650_39 *)local_60;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    sub_14154f150(local_48);
    return;
}
