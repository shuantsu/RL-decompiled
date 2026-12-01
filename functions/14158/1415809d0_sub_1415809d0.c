/* sub_1415809d0 @ 0x1415809d0
 * 356 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580a22 sub_141625d40
 *   0x141580a4b NaN
 *   0x141580a6b sub_141622590
 *   0x141580a8c sub_141650600
 *   0x141580aa4 sub_141625540
 *   0x141580abf sub_1413c9710
 *   0x141580adf sub_141622590
 *   0x141580afc sub_141650600
 *   0x141580b03 sub_141650390
 *   0x141580b29 sub_1413c5580
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415809d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415809d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415809d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415809d0_0) == 48, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_1415809d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415809d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415809d0_32) == 136, "");

struct s_1415809d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415809d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415809d0_33) == 24, "");

struct s_1415809d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415809d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415809d0_34) == 136, "");

struct s_1415809d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415809d0_35) == 28, "");

struct s_1415809d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415809d0_36) == 36, "");

struct s_1415809d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415809d0_37) == 28, "");

// 0x1415809d0 sub_1415809d0 (356 bytes)
// likely: that there is no result (heuristic)
void sub_1415809d0(struct s_1415809d0_0 *a1, struct s_141622590_0 *a2, uint32_t a3, struct s_141625d40_0 *a4)
{
    struct s_1415809d0_35 *v1;
    struct s_1415809d0_36 *v2;
    uint32_t v3, v5, v8, v11;
    uint64_t v4, v6, v9;
    uint128_t v7;
    struct s_1415809d0_37 *v10;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 128);
    local_40 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (a3 != 0) {
        if (*(uint8_t *)sub_141625d40(a4, shadow_2, &local_40) == 0) goto L_b14;
    }
    v2 = (struct s_1415809d0_36 *)local_40;
    shadow_0 = 0;
    v3 = v2->f0x20_32;
    local_48 = 0;
    if (v3 != 0) {
        if (a3 < 2) {
            v4 = 0;
        } else {
            if (*(uint8_t *)sub_141625540((void *)a4 + 32, shadow_2, &shadow_0) == 0) goto L_b14;
            v2 = (struct s_1415809d0_36 *)local_40;
            v4 = shadow_0;
        }
        local_28 = (uint64_t)sub_1413c9710(v2->f0x0_64, v3, v4, &local_48);
        local_38 = 4;
        local_30 = 0;
        sub_141622590(a2, &local_38);
        v5 = local_38;
        if ((uint8_t)(v5 & 0x1f) >= 10) {
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                v6 = (uint64_t)&local_38;
                sub_141650390(v6);
            } else {
                sub_141650600(&local_38);
            }
        }
    } else {
        NaN(/*out xmm0*/ &v7);
        local_28 = v7;
        local_38 = 4;
        local_30 = 0;
        sub_141622590(a2, &local_38);
        v8 = local_38;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                v9 = (uint64_t)&local_38;
                sub_141650390(v9);
            } else {
                sub_141650600(&local_38);
            }
        }
    }
L_b14:
    v10 = (struct s_1415809d0_37 *)local_40;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    return;
}
