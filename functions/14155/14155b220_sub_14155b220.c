/* sub_14155b220 @ 0x14155b220
 * 398 bytes, 23 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155b255 sub_141625d40
 *   0x14155b275 sub_141622670
 *   0x14155b298 sub_1413c5280
 *   0x14155b2c5 sub_1416257c0
 *   0x14155b30a sub_1416257c0
 *   0x14155b351 sub_1413c56d0
 *   0x14155b366 sub_141622670
 *   0x14155b376 sub_1413c5580
 *   0x14155b3a4 sub_1413c5580
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155b220(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14155b220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155b220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b220_1) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14155b220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155b220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b220_32) == 512, "");

struct s_14155b220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b220_33) == 92, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155b220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b220_34) == 28, "");

struct s_14155b220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b220_35) == 28, "");

struct s_14155b220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155b220_36) == 28, "");

// 0x14155b220 sub_14155b220 (398 bytes)
// likely: that there is no result (heuristic)
void sub_14155b220(uint64_t a1, struct s_14155b220_1 *a2, struct s_141625d40_0 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v5, v11;
    struct s_14155b220_33 *v2;
    struct s_1416257e0_0 *v4;
    uint32_t v6, v8, v13, v15, v17;
    double v7, v10;
    struct s_14155b220_34 *v9;
    int32_t v12;
    struct s_14155b220_35 *v14;
    struct s_14155b220_36 *v16;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    local_38 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, &shadow_1, &local_38) != 0) {
        if (a5 != 0) {
            v3 = sub_1413c5280(&local_38);
            v4 = (struct s_1416257e0_0 *)a6;
            v5 = (uint32_t)v3;
            if (a5 == 0) {
                v6 = 0;
            } else {
                if (*(uint8_t *)sub_1416257c0(v4, &shadow_1, &local_30) == 0) goto L_b19;
                v7 = as_f64(local_30);
                if (v7 > as_f64((uint64_t)v_sitof32to64x2(v5))) {
                    v6 = v5;
                } else {
                    v6 = f64_to_i32_trunc(v7);
                }
                if ((int32_t)v6 <= -1) {
                    v6 = v6 + (uint32_t)v3;
                }
            }
            if (a5 < 2) {
                v8 = 0x7fffffff;
                v9 = (struct s_14155b220_34 *)sub_1413c56d0(&local_38, v6, v8);
            } else {
                if (*(uint8_t *)sub_1416257c0((void *)v4 + 32, &shadow_1, &local_28) == 0) goto L_b19;
                v10 = as_f64(local_28);
                if (v10 > as_f64((uint64_t)v_sitof32to64x2(v5))) {
                    v11 = v5;
                } else {
                    v11 = f64_to_i32_trunc(v10);
                }
                v12 = (int32_t)v11 > -1 ? (uint32_t)v11 : (uint32_t)(v11 + v5);
                if (v12 >= (int32_t)v6) {
                    v13 = v12;
                    v9 = (struct s_14155b220_34 *)sub_1413c56d0(&local_38, v6, v13);
                } else {
                    v9 = (struct s_14155b220_34 *)(*(uint64_u *)v1 + 64);
                }
            }
            shadow_1 = (uint64_t)v9;
            v9->f0x18_32 = v9->f0x18_32 + 1;
            sub_141622670(a4, &shadow_1);
            v14 = (struct s_14155b220_35 *)shadow_1;
            v15 = v14->f0x18_32;
            v14->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_1413c5580(v14);
            }
        } else {
            sub_141622670(a4, &local_38);
        }
    }
L_b19:
    v16 = (struct s_14155b220_36 *)local_38;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    return;
}
