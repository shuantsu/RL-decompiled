/* sub_14155d8e0 @ 0x14155d8e0
 * 438 bytes, 27 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155d915 sub_141625d40
 *   0x14155d94b sub_1413c5280
 *   0x14155d971 sub_1416257c0
 *   0x14155d9b7 sub_1416257c0
 *   0x14155d9ff sub_1413c5280
 *   0x14155da31 sub_1413c56d0
 *   0x14155da46 sub_141622670
 *   0x14155da56 sub_1413c5580
 *   0x14155da8c sub_1413c5580
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155d8e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14155d8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155d8e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d8e0_1) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14155d8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155d8e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d8e0_32) == 512, "");

struct s_14155d8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d8e0_33) == 92, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155d8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d8e0_34) == 28, "");

struct s_14155d8e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d8e0_35) == 28, "");

struct s_14155d8e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155d8e0_36) == 28, "");

// 0x14155d8e0 sub_14155d8e0 (438 bytes)
// likely: that there is no result (heuristic)
void sub_14155d8e0(uint64_t a1, struct s_14155d8e0_1 *a2, struct s_141625d40_0 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v8;
    struct s_14155d8e0_33 *v2;
    struct s_1416257e0_0 *v4;
    int64_t v5;
    int32_t v6, v10, v11;
    double v7, v9;
    struct s_14155d8e0_34 *v12;
    struct s_14155d8e0_35 *v13;
    uint32_t v14, v16;
    struct s_14155d8e0_36 *v15;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    local_48 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, &shadow_1, &local_48) != 0) {
        v3 = sub_1413c5280(&local_48);
        v4 = (struct s_1416257e0_0 *)a6;
        v5 = (uint32_t)v3;
        if (a5 == 0) {
            v6 = 0;
        } else {
            if (*(uint8_t *)sub_1416257c0(v4, &shadow_1, &local_40) == 0) goto L_b22;
            v7 = as_f64(local_40);
            if (v7 > (double)v5) {
                v6 = v5;
            } else {
                v6 = f64_to_i32_trunc(v7);
            }
            if (v6 <= -1) {
                v6 = v6 + (uint32_t)v3;
            }
        }
        if (a5 < 2) {
            v8 = 0xffffffff;
        } else {
            if (*(uint8_t *)sub_1416257c0((void *)v4 + 32, &shadow_1, &local_38) == 0) goto L_b22;
            v9 = as_f64(local_38);
            if (!(v9 > (double)v5)) {
                v5 = f64_to_i32_trunc(v9);
            }
            v8 = (int32_t)v5 < 0 ? 0 : (uint32_t)v5;
        }
        if ((uint32_t)v8 != 0) {
            v10 = v6 > -1 ? v6 : 0;
            v11 = (uint32_t)sub_1413c5280(&local_48);
            if (v10 < v11) {
                if ((int32_t)v8 < 0 || (int32_t)((uint32_t)v10 + v8) > v11) {
                    v8 = (uint32_t)(v11 - v10);
                }
                v12 = (struct s_14155d8e0_34 *)sub_1413c56d0(&local_48, (uint32_t)v10, (uint32_t)((uint32_t)v10 + v8));
            } else {
                v12 = (struct s_14155d8e0_34 *)(*(uint64_u *)v1 + 64);
            }
        } else {
            v12 = (struct s_14155d8e0_34 *)(*(uint64_u *)v1 + 64);
        }
        shadow_1 = (uint64_t)v12;
        v12->f0x18_32 = v12->f0x18_32 + 1;
        sub_141622670(a4, &shadow_1);
        v13 = (struct s_14155d8e0_35 *)shadow_1;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v13);
        }
    L_b22:;
    }
    v15 = (struct s_14155d8e0_36 *)local_48;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    return;
}
