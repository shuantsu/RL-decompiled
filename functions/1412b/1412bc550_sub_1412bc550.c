/* sub_1412bc550 @ 0x1412bc550
 * 730 bytes, 31 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bc574 __chkstk
 *   0x1412bc58c sub_14126f3c0
 *   0x1412bc594 sub_14126f0e0
 *   0x1412bc59f sub_14126f0e0
 *   0x1412bc5aa sub_14126f0e0
 *   0x1412bc5b5 sub_14126f0e0
 *   0x1412bc5c2 sub_14126f0e0
 *   0x1412bc5cd sub_14126f0e0
 *   0x1412bc5d8 sub_14126f0e0
 *   0x1412bc5f3 sub_1412147b0
 *   0x1412bc611 sub_141214b70
 *   0x1412bc619 sub_141214ca0
 *   0x1412bc629 sub_1412141c0
 *   0x1412bc63d sub_1412141c0
 *   0x1412bc65f sub_141214c10
 *   0x1412bc66d sub_141215130
 *   0x1412bc680 sub_141214c70
 *   0x1412bc693 sub_14127f970
 *   0x1412bc6a8 sub_1404e7ad0
 *   0x1412bc6ba sub_141215130
 *   0x1412bc6cd sub_141214c70
 *   0x1412bc6e7 BN_div
 *   0x1412bc70b sub_14127e4e0
 *   0x1412bc721 sub_14126f510
 *   0x1412bc73c sub_1404e7ad0
 *   0x1412bc763 sub_14126f5b0
 *   0x1412bc77d sub_141214430
 *   0x1412bc792 sub_141214c10
 *   0x1412bc7a6 sub_1412141c0
 *   0x1412bc7c1 sub_14127f970
 *   0x1412bc800 sub_141214310
 *   0x1412bc808 sub_14126efa0
 * structure: 20 ifs, 0 switches, 1 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412bc550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bc550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bc550_32) == 20, "");

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_1; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_1; /* likely: accessed elsewhere (types.h) */

// 0x1412bc550 sub_1412bc550 (730 bytes)
// likely: the result (heuristic)
uint64_t sub_1412bc550(void *a1, void *a2, struct s_1412141c0_1 *a3, struct s_14126efa0_0 *a4, uint64_t a5)
{
    struct s_1412bc550_32 *v1, *v2, *v3, *v4, *v5;
    struct s_1412141c0_0 *v6;
    uint64_t v7, v10, v12, v14;
    uint32_t v8;
    int32_t v9;
    struct s_141214c10_1 *v11;
    bool v13;
    void *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    __chkstk();
    local_58 = 0;
    sub_14126f3c0(a4);
    v1 = (struct s_1412bc550_32 *)sub_14126f0e0(a4);
    v2 = (struct s_1412bc550_32 *)sub_14126f0e0(a4);
    v3 = (struct s_1412bc550_32 *)sub_14126f0e0(a4);
    local_60 = sub_14126f0e0(a4);
    v4 = (struct s_1412bc550_32 *)sub_14126f0e0(a4);
    v5 = (struct s_1412bc550_32 *)sub_14126f0e0(a4);
    if (sub_14126f0e0(a4) == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1412141c0_0 *)shadow_0;
        if (v6 == NULL) {
            v6 = (struct s_1412141c0_0 *)sub_1412147b0();
        }
        local_68 = (uint64_t)v6;
        if (v6 != NULL) {
            sub_141214b70(v3, 1);
            sub_141214ca0(v5);
            if (sub_1412141c0(v2, shadow_1) != 0) {
                if (sub_1412141c0(v1, a3) != 0) {
                    v1->f0x10_32 = 0;
                    if (v2->f0x10_32 == 0) {
                        if ((int32_t)sub_141214c10(v2, v1) < 0) goto L_b9;
                    }
                    sub_141215130(local_50);
                    sub_141214c70(local_50, v2, 4);
                    sub_14127f970(v2, local_50, v1, a4, /*out rax*/ &v7);
                    if ((uint32_t)v7 == 0) goto L_b28;
                L_b9:
                    if ((uint32_t)sub_1404e7ad0(v2) == 0) {
                        v8 = 0xffffffff;
                        for (;;) {
                            sub_141215130(local_50);
                            sub_141214c70(local_50, v1, 4);
                            if ((uint32_t)BN_div(local_60, v4, local_50, v2, a4) == 0) {
                                v6 = (struct s_1412141c0_0 *)local_68;
                                goto L_b28;
                            }
                            if ((uint32_t)sub_14127e4e0(v1, local_60, v3, a4) == 0) {
                                v6 = (struct s_1412141c0_0 *)local_68;
                                goto L_b28;
                            }
                            if ((uint32_t)sub_14126f510(v1, v1, v5) == 0) {
                                v6 = (struct s_1412141c0_0 *)local_68;
                                goto L_b28;
                            }
                            v9 = -v8;
                            if ((uint32_t)sub_1404e7ad0(v4) == 0) {
                                v8 = v9;
                                v10 = (uint64_t)v2;
                                v2 = v4;
                                v4 = v5;
                                v5 = v3;
                                v3 = v1;
                                v1 = (struct s_1412bc550_32 *)v10;
                            } else {
                                break;
                            }
                        }
                        if (v9 > -1) {
                            v1 = v2;
                            v5 = v3;
                            v11 = (struct s_141214c10_1 *)shadow_2;
                            goto L_b19;
                        }
                        v5 = v3;
                        v1 = v2;
                        v6 = (struct s_1412141c0_0 *)local_68;
                    }
                    v11 = (struct s_141214c10_1 *)shadow_2;
                    if ((uint32_t)sub_14126f5b0(v5, v11, v5) == 0) goto L_b28;
                L_b19:
                    if ((uint32_t)sub_141214430(v1) == 0) {
                        *(uint32_u *)a5 = 1;
                        v6 = (struct s_1412141c0_0 *)local_68;
                    } else {
                        if (v5->f0x10_32 != 0) {
                            v6 = (struct s_1412141c0_0 *)local_68;
                            sub_14127f970(v6, v5, v11, a4, /*out rax*/ &v12);
                            v13 = (uint32_t)v12 == 0;
                        } else if ((int32_t)sub_141214c10(v5, v11) > -1) {
                            v6 = (struct s_1412141c0_0 *)local_68;
                            sub_14127f970(v6, v5, v11, a4, /*out rax*/ &v14);
                            v13 = (uint32_t)v14 == 0;
                        } else {
                            v6 = (struct s_1412141c0_0 *)local_68;
                            v13 = sub_1412141c0(v6, v5) == 0;
                        }
                        if (!v13) {
                            v15 = (void *)a5;
                            local_58 = (uint64_t)v6;
                            *(uint32_u *)v15 = 0;
                            sub_14126efa0(a4);
                            return local_58;
                        }
                    }
                }
            }
        }
    }
L_b28:
    if (shadow_0 != 0) {
        sub_14126efa0(a4);
        return local_58;
    }
    sub_141214310(v6);
    sub_14126efa0(a4);
    return local_58;
}
