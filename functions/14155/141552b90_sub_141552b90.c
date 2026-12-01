/* sub_141552b90 @ 0x141552b90
 * 282 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141552bc0 sub_141625d40
 *   0x141552bf3 sub_1416257c0
 *   0x141552c19 sub_1413c5280
 *   0x141552c29 sub_1413c51e0
 *   0x141552c3b sub_141579150
 *   0x141552c47 NaN
 *   0x141552c65 sub_141650600
 *   0x141552c6c sub_141650390
 *   0x141552ca0 sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141552b90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141552b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141552b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552b90_1) == 24, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141552b90_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552b90_3) == 4, "");

struct s_141552b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141552b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552b90_32) == 512, "");

struct s_141552b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552b90_33) == 92, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141552b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552b90_34) == 28, "");

// 0x141552b90 sub_141552b90 (282 bytes)
// likely: that there is no result (heuristic)
void sub_141552b90(uint64_t a1, struct s_141552b90_1 *a2, struct s_141625d40_0 *a3, struct s_141552b90_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_141552b90_33 *v1;
    uint32_t v2, v4, v6, v8;
    double v3;
    uint128_t v5;
    struct s_141552b90_34 *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint8_t shadow_1[24]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0x10_64 + 504);
    local_38 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_1, &local_38) != 0) {
        v2 = a5;
        local_30 = 0;
        if (v2 == 0) {
            v3 = 0.0;
        } else {
            if (*(uint8_t *)sub_1416257c0(a6, shadow_1, &local_30) == 0) goto L_b13;
            v3 = as_f64(local_30);
        }
        v4 = f64_to_i32_trunc(v3);
        if ((int32_t)v4 >= 0) {
            if (v4 < (uint32_t)sub_1413c5280(&local_38)) {
                sub_141579150(a4, (double)(int64_t)(uint64_t)(uint32_t)sub_1413c51e0(&local_38, v4));
                goto L_b13;
            }
        }
        NaN(/*out xmm0*/ &v5);
        v6 = a4->f0x0_32;
        if ((uint8_t)(v6 & 0x1f) >= 10) {
            if (((uint8_t)(v6 >> 9) & 1) == 0) {
                sub_141650390(a4);
            } else {
                sub_141650600(a4);
            }
        }
        a4->f0x0_32 = a4->f0x0_32 & 0xffffffe4;
        a4->f0x0_32 = a4->f0x0_32 | 4;
        *(uint64_u *)local_28 = v5;
        *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_28;
    }
L_b13:
    v7 = (struct s_141552b90_34 *)local_38;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return;
}
