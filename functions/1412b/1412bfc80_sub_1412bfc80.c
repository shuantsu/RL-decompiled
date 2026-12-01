/* sub_1412bfc80 @ 0x1412bfc80
 * 662 bytes, 22 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bfc9d __chkstk
 *   0x1412bfcc8 sub_14126f2d0
 *   0x1412bfce2 sub_1412149f0
 *   0x1412bfd04 sub_1412ef7a0
 *   0x1412bfd15 sub_141214820
 *   0x1412bfd2f sub_1412efa10
 *   0x1412bfd45 sub_1412147b0
 *   0x1412bfd56 sub_1412147b0
 *   0x1412bfd73 sub_141214c70
 *   0x1412bfd8b sub_14126fdd0
 *   0x1412bfd9f sub_141213f20
 *   0x1412bfde1 sub_14127cf30
 *   0x1412bfe02 sub_14127cf90
 *   0x1412bfe20 sub_14127d020
 *   0x1412bfe31 sub_1412a8280
 *   0x1412bfe46 sub_14127d070
 *   0x1412bfe5a sub_1412f3910
 *   0x1412bfe71 sub_14127d0e0
 *   0x1412bfe79 sub_14127cf00
 *   0x1412bfe81 sub_1412a81d0
 *   0x1412bfe92 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1412bfe9b sub_141214310
 *   0x1412bfea4 sub_141213f20
 *   0x1412bfeb4 sub_14126f020
 *   0x1412bfecd sub_141214310
 *   0x1412bfedb sub_141214310
 *   0x1412bfee3 sub_14126f020
 *   0x1412bfef3 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f592c0 "DSA"
 *   0x141f85290 "Conditional_PCT"
 * interface:
 *   signature: i32@rax sub_1412bfc80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239710_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1412bfc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214390_0 * */
    uint64_t f0x10_64; /* struct s_141214820_0 * */
    uint64_t f0x18_64; /* struct s_14126fdd0_1 * */
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* struct s_141214310_0 * */
    uint64_t f0x68_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bfc80_0) == 192, "");

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fdd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127cf90_16; /* likely: accessed elsewhere (types.h) */

struct s_1412a81d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bfc80 sub_1412bfc80 (662 bytes)
// likely: the result (heuristic)
int32_t sub_1412bfc80(struct s_1412bfc80_0 *a1, uint32_t a2)
{
    struct s_14126f020_0 *v1;
    struct s_141214310_0 *v2;
    uint32_t v3, v7;
    struct s_141213f20_0 *v4;
    uint64_t v5, v9, v10;
    struct s_141213f20_0 *v6;
    void *v8;
    struct s_14127cf90_16 *v11;
    struct s_1412a81d0_0 *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    v1 = (struct s_14126f020_0 *)sub_14126f2d0(a1->f0xb0_64);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_141213f20_0 *)a1->f0x68_64;
        if (v4 == NULL) {
            v4 = (struct s_141213f20_0 *)sub_1412149f0();
            if (v4 == NULL) {
                v2 = NULL;
                v3 = 0;
                goto L_b16;
            }
        }
        if ((uint32_t)sub_1412ef7a0(a1->f0xb0_64, (void *)a1 + 8, 0, 0) == 0) {
            v2 = NULL;
            v3 = 0;
        } else {
            v5 = sub_141214820(a1->f0x10_64);
            if ((uint32_t)sub_1412efa10(v1, (void *)a1 + 8, (uint32_t)v5, 80, v4) == 0) {
                v2 = NULL;
                v3 = 0;
            } else {
                v2 = (struct s_141214310_0 *)a1->f0x60_64;
                if (v2 == NULL) {
                    v2 = (struct s_141214310_0 *)sub_1412147b0();
                    if (v2 == NULL) {
                        v3 = 0;
                        goto L_b16;
                    }
                }
                v6 = (struct s_141213f20_0 *)sub_1412147b0();
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    sub_141214c70(v6, v4, 4);
                    v7 = (uint32_t)sub_14126fdd0(v2, a1->f0x18_64, v6, a1->f0x8_64, v1);
                    sub_141213f20(v6);
                    if (v7 == 0) {
                        v3 = 0;
                    } else {
                        a1->f0x68_64 = (uint64_t)v4;
                        a1->f0x60_64 = (uint64_t)v2;
                        if (a2 == 0) {
                            v3 = 1;
                        } else {
                            v8 = (void *)a1->f0xb0_64;
                            local_50 = 0;
                            local_58 = 0;
                            sub_14127cf30(v8, &local_50, &local_58);
                            v9 = local_58;
                            v10 = local_50;
                            local_48 = 0;
                            local_40 = 0;
                            v11 = (struct s_14127cf90_16 *)sub_14127cf90(v10, v9);
                            if (v11 == NULL) {
                                v3 = 0;
                                v12 = NULL;
                            } else {
                                sub_14127d020(v11, "Conditional_PCT", "DSA");
                                v12 = (struct s_1412a81d0_0 *)sub_1412a8280(&local_48, 16, a1);
                                if (v12 == NULL) {
                                    v3 = 0;
                                } else {
                                    sub_14127d070(v11, &local_48);
                                    v3 = (uint32_t)sub_1412f3910(&local_48, 16, v12, a1) == 1;
                                }
                            }
                            sub_14127d0e0(v11, v3);
                            sub_14127cf00(v11) /* likely */;
                            sub_1412a81d0(v12);
                            if (v3 == 0) {
                                AK__TempAlloc__DumpTempAllocsToFile();
                                sub_141214310(a1->f0x60_64);
                                sub_141213f20(a1->f0x68_64);
                                a1->f0x60_64 = 0;
                                a1->f0x68_64 = 0;
                                sub_14126f020(v1);
                                return 0;
                            }
                        }
                        a1->f0xb8_64 = a1->f0xb8_64 + 1;
                    }
                }
            }
        }
    }
L_b16:
    if ((uint64_t)v2 != a1->f0x60_64) {
        sub_141214310(v2);
    }
    if ((uint64_t)v4 != a1->f0x68_64) {
        sub_141214310(v4);
    }
    sub_14126f020(v1);
    return v3;
}
