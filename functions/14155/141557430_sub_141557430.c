/* sub_141557430 @ 0x141557430
 * 420 bytes, 30 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155746e sub_141625d40
 *   0x1415574b3 sub_141650600
 *   0x1415574ba sub_141650390
 *   0x1415574ea sub_141613380
 *   0x1415574f5 sub_14165ad20
 *   0x141557521 sub_141625d40
 *   0x14155754c sub_141397690
 *   0x14155755f sub_141397690
 *   0x14155759c sub_141579150
 *   0x1415575ab sub_1413c5580
 *   0x1415575ba sub_1413c5580
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141557430(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141557430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141557430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557430_1) == 24, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141557430_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557430_3) == 4, "");

struct s_141557430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141557430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557430_32) == 512, "");

struct s_141557430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557430_33) == 92, "");

struct s_141557430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557430_34) == 36, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141557430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557430_35) == 28, "");

struct s_141557430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557430_36) == 28, "");

// 0x141557430 sub_141557430 (420 bytes)
// likely: that there is no result (heuristic)
void sub_141557430(uint64_t a1, struct s_141557430_1 *a2, struct s_141625d40_0 *a3, struct s_141557430_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_141557430_33 *v2, *v4;
    uint32_t v3, v8, v9, v10, v12, v13, v16;
    struct s_141625d40_0 *v5;
    void *v6, *v7;
    struct s_141557430_35 *v11;
    uint128_t v14;
    struct s_141557430_36 *v15;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    local_28 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, &shadow_1, &local_28) != 0) {
        v3 = a5;
        if (v3 != 0) {
            if ((v3 == 0) | (v3 == 1)) {
                v4 = *(ptr_u *)v1;
                v5 = (struct s_141625d40_0 *)a6;
                local_20 = (uint64_t)v4 + 64;
                v4->f0x58_32 = v4->f0x58_32 + 1;
                if (*(uint8_t *)sub_141625d40(v5, &shadow_1, &local_20) != 0) {
                    v6 = (void *)local_20;
                    v7 = (void *)local_28;
                    if (v6 == v7) {
                        v8 = 0;
                    } else {
                        shadow_1 = *(uint64_u *)v6;
                        *(uint64_u *)local_38 = *(uint64_u *)v7;
                        v8 = 0;
                        for (;;) {
                            v9 = (uint32_t)sub_141397690(&shadow_1);
                            if (v9 == 0) {
                                shadow_1 = shadow_1 - 1;
                            }
                            v10 = (uint32_t)sub_141397690(local_38);
                            if (v10 == 0) {
                                *(uint64_u *)local_38 = *(uint64_u *)local_38 - 1;
                            }
                            if (v9 == 0 || v10 == 0) {
                                if (v9 == v10) break;
                                v8 = v10 == 0 ? (uint32_t)0xffffffff : 1;
                                break;
                            }
                            v8 = v10 - v9;
                            if (v10 != v9) break;
                        }
                    }
                    sub_141579150(a4, v_sitof32to64x2((uint64_t)v8));
                }
                v11 = (struct s_141557430_35 *)local_20;
            } else {
                sub_14165ad20(a2, sub_141613380(local_38, 1063, a2));
                v11 = *(ptr_u *)&local_38[8];
            }
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
        } else {
            v13 = a4->f0x0_32;
            v14 = v_sitof32to64x2((uint64_t)(*(uint32_u *)(local_28 + 32) == 0));
            if ((uint8_t)(v13 & 0x1f) >= 10) {
                if (((uint8_t)(v13 >> 9) & 1) == 0) {
                    sub_141650390(a4);
                } else {
                    sub_141650600(a4);
                }
            }
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffe4;
            a4->f0x0_32 = a4->f0x0_32 | 4;
            *(uint64_u *)local_38 = v14;
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_38;
        }
    }
    v15 = (struct s_141557430_36 *)local_28;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    return;
}
