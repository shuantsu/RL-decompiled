/* sub_141552a60 @ 0x141552a60
 * 295 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141552a95 sub_141625d40
 *   0x141552ac2 sub_1416257c0
 *   0x141552afb sub_1413c5280
 *   0x141552b0b sub_1413c51e0
 *   0x141552b17 sub_1413c4b70
 *   0x141552b2e sub_1413c5580
 *   0x141552b41 sub_1413c5580
 *   0x141552b4e sub_141622670
 *   0x141552b63 sub_1413c5580
 *   0x141552b7d sub_1413c5580
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141552a60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141552a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141552a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552a60_1) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141552a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141552a60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552a60_32) == 512, "");

struct s_141552a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552a60_33) == 92, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141552a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552a60_34) == 28, "");

struct s_141552a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552a60_35) == 28, "");

struct s_141552a60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552a60_36) == 28, "");

struct s_141552a60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552a60_37) == 28, "");

// 0x141552a60 sub_141552a60 (295 bytes)
// likely: that there is no result (heuristic)
void sub_141552a60(uint64_t a1, struct s_141552a60_1 *a2, struct s_141625d40_0 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v7;
    struct s_141552a60_33 *v2, *v5;
    uint32_t v3, v6, v10, v11, v13, v15;
    double v4;
    struct s_141552a60_34 *v8;
    struct s_141552a60_35 *v9;
    struct s_141552a60_36 *v12;
    struct s_141552a60_37 *v14;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    local_20 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_1, &local_20) != 0) {
        v3 = a5;
        local_18 = 0;
        if (v3 == 0) {
            v4 = 0.0;
        } else {
            if (*(uint8_t *)sub_1416257c0(a6, shadow_1, &local_18) == 0) goto L_b12;
            v4 = as_f64(local_18);
        }
        v5 = *(ptr_u *)v1;
        v6 = f64_to_i32_trunc(v4);
        local_28 = (uint64_t)v5 + 64;
        v5->f0x58_32 = v5->f0x58_32 + 1;
        if ((int32_t)v6 >= 0) {
            if (v6 < (uint32_t)sub_1413c5280(&local_20)) {
                v7 = sub_1413c51e0(&local_20, v6);
                v8 = (struct s_141552a60_34 *)sub_1413c4b70(&local_28, (uint32_t)v7);
                v8->f0x18_32 = v8->f0x18_32 + 2;
                v9 = (struct s_141552a60_35 *)local_28;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_1413c5580(v9);
                }
                local_28 = (uint64_t)v8;
                v11 = v8->f0x18_32;
                v8->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_1413c5580(v8);
                }
            }
        }
        sub_141622670(a4, &local_28);
        v12 = (struct s_141552a60_36 *)local_28;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
    }
L_b12:
    v14 = (struct s_141552a60_37 *)local_20;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    return;
}
