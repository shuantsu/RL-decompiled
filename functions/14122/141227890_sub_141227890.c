/* sub_141227890 @ 0x141227890
 * 681 bytes, 26 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412278ad __chkstk
 *   0x1412278e4 sub_14126f390
 *   0x1412278fe sub_1412149f0
 *   0x141227910 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141227927 sub_1412147b0
 *   0x141227934 sub_141214c60
 *   0x141227942 sub_14126f5b0
 *   0x14122795e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141227967 sub_141213e70
 *   0x141227978 EC_POINT_set_to_infinity
 *   0x141227980 sub_1412260d0
 *   0x141227988 sub_141213f20
 *   0x141227990 sub_14126f020
 *   0x141227998 sub_141214310
 *   0x1412279a8 __security_check_cookie
 *   0x1412279ce sub_141214250
 *   0x1412279ec sub_141279f10
 *   0x1412279fc sub_1404e7ad0
 *   0x141227a16 EC_POINT_new
 *   0x141227a3d EC_POINT_mul
 *   0x141227a85 sub_14127cf30
 *   0x141227aa0 sub_14127cf90
 *   0x141227ac6 sub_14127d020
 *   0x141227ad8 sub_14127c8f0
 *   0x141227aed sub_14127d070
 *   0x141227b02 sub_14127caa0
 *   0x141227b14 sub_14127d0e0
 *   0x141227b1c sub_14127cf00
 *   0x141227b24 sub_14127a4a0
 * structure: 18 ifs, 0 switches, 1 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f590b4 "ECDSA"
 *   0x141f85290 "Conditional_PCT"
 * interface:
 *   signature: i32@rax sub_141227890(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141227890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141227890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1412264b0_1 * */
    uint64_t f0x28_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227890_0) == 112, "");

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127cf90_16; /* likely: accessed elsewhere (types.h) */

struct s_14127a4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141227890 sub_141227890 (681 bytes)
// likely: the result (heuristic)
int32_t sub_141227890(struct s_141227890_0 *a1, uint32_t a2)
{
    uint64_t v1, v11, v12, v16;
    struct s_14126f020_0 *v2;
    uint8_t v3;
    struct s_1404e7ad0_0 *v4;
    struct s_141214250_16 *v5;
    uint32_t v6, v15;
    struct s_141214250_0 *v7;
    struct s_1412264b0_1 *v8, *v17;
    struct s_1412264b0_0 *v9;
    void *v10;
    struct s_14127cf90_16 *v13;
    struct s_14127a4a0_0 *v14;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    local_60 = a1->f0x18_64;
    v1 = a1->f0x58_64;
    *(uint32_u *)local_58 = a2;
    v2 = (struct s_14126f020_0 *)sub_14126f390(v1);
    v3 = a1->f0x3c_32;
    if (v2 == NULL) {
        v4 = NULL;
        v5 = NULL;
        v6 = 0;
    } else {
        v4 = (struct s_1404e7ad0_0 *)a1->f0x28_64;
        if (v4 == NULL) {
            v4 = (struct s_1404e7ad0_0 *)sub_1412149f0();
            if (v4 == NULL) {
                v5 = NULL;
                v6 = 0;
                goto L_b8;
            }
        }
        v7 = (struct s_141214250_0 *)AK__WriteBytesMem__Bytes(local_60);
        if (v7 == NULL) {
            v5 = NULL;
        } else {
            if ((v3 & 4) == 0) {
                v5 = (struct s_141214250_16 *)sub_141214250(v7);
                if (v5 == NULL) goto L_b7;
            } else {
                v5 = (struct s_141214250_16 *)sub_1412147b0();
                if (v5 == NULL) goto L_b7;
                if ((uint32_t)sub_14126f5b0(v5, v7, sub_141214c60()) == 0) goto L_b7;
            }
            for (;;) {
                if ((uint32_t)sub_141279f10(v4, v5, 0, v2) == 0) break;
                if ((uint32_t)sub_1404e7ad0(v4) == 0) {
                    v8 = (struct s_1412264b0_1 *)a1->f0x20_64;
                    v9 = (struct s_1412264b0_0 *)local_60;
                    if (v8 == NULL) {
                        v8 = (struct s_1412264b0_1 *)EC_POINT_new(v9);
                        if (v8 == NULL) goto L_b21;
                    }
                    if ((uint32_t)EC_POINT_mul(v9, v8, v4, 0, 0, v2) != 0) {
                        a1->f0x68_64 = a1->f0x68_64 + 1;
                        a1->f0x28_64 = (uint64_t)v4;
                        a1->f0x20_64 = (uint64_t)v8;
                        local_68 = 1;
                        if (*(uint32_u *)local_58 == 0) {
                            v8 = NULL;
                            v4 = NULL;
                            v6 = 1;
                            goto L_b11;
                        }
                        v10 = (void *)a1->f0x58_64;
                        local_50 = 0;
                        *(uint64_u *)local_58 = 0;
                        sub_14127cf30(v10, &local_50, local_58);
                        v11 = *(uint64_u *)local_58;
                        v12 = local_50;
                        local_48 = 0;
                        local_40 = 0;
                        v13 = (struct s_14127cf90_16 *)sub_14127cf90(v12, v11);
                        if (v13 != NULL) {
                            sub_14127d020(v13, "Conditional_PCT", "ECDSA");
                            v14 = (struct s_14127a4a0_0 *)sub_14127c8f0(&local_48, 16, a1);
                            if (v14 == NULL) {
                                v15 = 0;
                            } else {
                                sub_14127d070(v13, &local_48);
                                v16 = sub_14127caa0(&local_48, 16, v14, a1);
                                v15 = (uint32_t)v16 == 1 ? local_68 : 0;
                            }
                            v6 = v15;
                            sub_14127d0e0(v13, v15);
                            sub_14127cf00(v13) /* likely */;
                            sub_14127a4a0(v14);
                            if (v15 != 0) {
                                v8 = NULL;
                                v4 = NULL;
                                goto L_b11;
                            }
                            v4 = NULL;
                            goto L_b8;
                        }
                        v8 = NULL;
                        v4 = NULL;
                    }
                L_b21:
                    v6 = 0;
                    goto L_b9;
                }
            }
        }
    L_b7:
        v6 = 0;
    }
L_b8:
    v9 = (struct s_1412264b0_0 *)local_60;
    v8 = NULL;
L_b9:
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_141213e70(a1->f0x28_64);
    v17 = (struct s_1412264b0_1 *)a1->f0x20_64;
    if (v17 != NULL) {
        EC_POINT_set_to_infinity(v9, v17);
    }
L_b11:
    sub_1412260d0(v8);
    sub_141213f20(v4);
    sub_14126f020(v2);
    sub_141214310(v5);
    return v6;
}
