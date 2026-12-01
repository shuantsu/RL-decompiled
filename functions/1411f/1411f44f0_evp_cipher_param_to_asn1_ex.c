/* evp_cipher_param_to_asn1_ex @ 0x1411f44f0
 * name: evp_cipher_param_to_asn1_ex (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\evp_lib.c:73-164
 * name from strings (likely, unique): "evp_cipher_param_to_asn1_ex" in crypto\evp\evp_lib.c:162-164
 * 892 bytes, 41 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f4502 __chkstk
 *   0x1411f4537 (indirect)
 *   0x1411f45d2 sub_141215380
 *   0x1411f45fe sub_14124af00
 *   0x1411f460e sub_1411f30c0
 *   0x1411f462e sub_141246bc0
 *   0x1411f463c sub_1412483c0
 *   0x1411f4665 sub_1411f2340
 *   0x1411f467d sub_14124b670
 *   0x1411f4692 sub_14121eee0
 *   0x1411f46b9 sub_141248590
 *   0x1411f46e8 sub_1412153d0
 *   0x1411f470a sub_141215300
 *   0x1411f472f sub_1411f5390
 *   0x1411f4740 sub_141215db0
 *   0x1411f4767 sub_1411e16d0
 *   0x1411f4784 sub_141215e90
 *   0x1411f4795 sub_1411f5390
 *   0x1411f47a2 sub_141215db0
 *   0x1411f47b9 sub_1411f0fc0
 *   0x1411f47d9 sub_1411e1720
 *   0x1411f47e7 sub_1411f1920
 *   0x1411f47ff sub_1411f1a40
 *   0x1411f480e sub_1411f1b40
 *   0x1411f481c sub_1411f1920
 *   0x1411f4834 sub_1411f1a40
 *   0x1411f4843 sub_1411f1b40
 *   0x1411f4854 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f79fc0 "id-smime-alg-CMS3DESwrap"
 *   0x141f80d28 "crypto\\evp\\evp_lib.c"
 *   0x141f80d40 "assertion failed: j <= sizeof(c->iv)"
 *   0x141f80d68 "alg_id_param"
 *   0x141f80d78 "evp_cipher_param_to_asn1_ex"
 *   0x141f80e14 "iv"
 * interface:
 *   signature: i32@rax evp_cipher_param_to_asn1_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f44f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f44f0_2) == 24, "");

struct s_14121eee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f44f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f44f0_0) == 168, "");

struct s_1411f44f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f44f0_32) == 40, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f44f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f44f0_33) == 40, "");

struct s_1411f44f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f44f0_34) == 40, "");

// 0x1411f44f0 evp_cipher_param_to_asn1_ex (892 bytes)
// likely: the result (heuristic)
int32_t evp_cipher_param_to_asn1_ex(struct s_1411f44f0_0 *a1, struct s_14121eee0_0 *a2, struct s_1411f44f0_2 *a3)
{
    void *v1, *v11, *v15, *v17;
    uint64_t v2, v7, v8, v12, v14, v16, v18;
    uint32_t v3, v6, v9;
    struct s_1411f44f0_33 *v4;
    struct s_1411f44f0_34 *v5;
    struct s_14124a010_0 *v10;
    struct s_1411f44f0_32 *v13;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint64_t local_60;

    __chkstk();
    local_e0 = (uint64_t)a2;
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 56);
    if (v2 == 0) {
        v3 = *(uint32_u *)(v1 + 16);
        if ((v3 >> 24) & 1) {
            if (*(uint64_u *)(v1 + 112) == 0) goto L_b38;
            v4 = (struct s_1411f44f0_33 *)sub_1412153d0(local_d8, "alg_id_param", 0, 0);
            *(uint128_u *)local_a8 = *(uint128_u *)v4;
            *(uint128_u *)local_98 = *(uint128_u *)((void *)v4 + 16);
            *(uint64_u *)local_88 = v4->f0x20_64;
            v5 = (struct s_1411f44f0_34 *)sub_141215300(local_d8);
            *(uint128_u *)local_80 = *(uint128_u *)v5;
            *(uint128_u *)local_70 = *(uint128_u *)((void *)v5 + 16);
            local_60 = v5->f0x20_64;
            if ((uint32_t)sub_1411f5390(a1, local_a8) /* likely */ == 0) {
                v6 = 0xffffffff;
                goto L_b35;
            }
            if ((uint32_t)sub_141215db0(local_a8) == 0) {
                v6 = 0xffffffff;
                goto L_b35;
            }
            v7 = *(uint64_u *)local_88;
            if (v7 == 0) {
                v6 = 0xffffffff;
                goto L_b35;
            }
            v8 = sub_1411e16d0(v7);
            if (v8 == 0) {
                v6 = 0xffffffff;
                goto L_b35;
            }
            *(uint64_u *)&local_98[8] = *(uint64_u *)local_88;
            *(uint64_u *)local_98 = v8;
            sub_141215e90(local_a8);
            local_e8 = v8;
            if ((uint32_t)sub_1411f5390(a1, local_a8) /* likely */ == 0) {
                v6 = 0xffffffff;
            } else if ((uint32_t)sub_141215db0(local_a8) == 0) {
                v6 = 0xffffffff;
            } else {
                v6 = sub_1411f0fc0(&local_e0, &local_e8, *(uint32_u *)local_88) != 0 ? (uint32_t)1 : 0xffffffff;
            }
            sub_1411e1720();
        } else {
            v9 = v3 & 0xf0007;
            if (v9 == 6) {
                if (a2 == NULL || a3 == NULL) {
                    v6 = 0;
                    goto L_b35;
                }
                v6 = (uint32_t)sub_141248590(a2, a3->f0x14_32, a3, a3->f0x10_32);
            } else {
                if (v9 == 7) goto L_b38;
                if (v9 == 0x10001) goto L_b38;
                if (v9 == 0x10002) {
                    v10 = *(ptr_u *)(v1 + 112);
                    if (v10 == NULL) {
                        v11 = *(ptr_u *)(v1 + 96);
                        if (v11 == NULL) {
                            v11 = (void *)sub_1411f2340(*(uint32_u *)v1);
                        }
                        v10 = NULL;
                        v12 = 0;
                    } else {
                        v11 = NULL;
                        v12 = *(uint32_u *)(v1 + 88);
                    }
                    if ((uint32_t)sub_14124b670(v10, v12, v11, "id-smime-alg-CMS3DESwrap") != 0) {
                        sub_14121eee0(local_e0, 5, 0);
                    }
                    return 1;
                }
                if (v9 == 0x10003) goto L_b38;
                if (a2 == NULL) {
                    v6 = 0;
                } else {
                    *(uint64_u *)local_a8 = 0;
                    local_e8 = (uint64_t)a1 + 24;
                    *(uint32_u *)&local_a8[8] = 0;
                    *(uint64_u *)local_98 = 0;
                    *(uint64_u *)&local_98[8] = 0;
                    *(uint64_u *)local_88 = 0;
                    *(uint64_u *)local_80 = 0;
                    *(uint32_u *)&local_80[8] = 0;
                    *(uint64_u *)local_70 = 0;
                    *(uint64_u *)&local_70[8] = 0;
                    local_60 = 0;
                    v13 = (struct s_1411f44f0_32 *)sub_141215380(local_d8, "iv", &local_e8, 16);
                    v14 = a1->f0xa0_64;
                    v15 = (void *)a1->f0x0_64;
                    *(uint128_u *)local_a8 = *(uint128_u *)v13;
                    *(uint128_u *)local_98 = *(uint128_u *)((void *)v13 + 16);
                    *(uint64_u *)local_88 = v13->f0x20_64;
                    v16 = sub_14124af00(v15, v14, local_a8) /* likely */;
                    v17 = (void *)((uint32_t)v16 != 0 ? local_e8 : 0);
                    v18 = sub_1411f30c0(a1);
                    if ((uint32_t)v18 >= 17) {
                        sub_141246bc0("assertion failed: j <= sizeof(c->iv)") /* likely */;
                    }
                    v6 = (uint32_t)sub_1412483c0(a2, v17, (uint32_t)v18);
                }
            }
        }
    } else {
        v6 = (uint32_t)((fn_t)v2)(a1, a2) /* likely */;
    }
    if (v6 != -2) {
        if ((int32_t)v6 > 0) {
            if ((int32_t)v6 < -1) {
                return 0xffffffff;
            }
            return v6;
        }
    L_b35:
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_lib.c", 164, "evp_cipher_param_to_asn1_ex");
        sub_1411f1b40(6, 122, 0) /* likely */;
        if ((int32_t)v6 < -1) {
            return 0xffffffff;
        }
        return v6;
    }
L_b38:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_lib.c", 162, "evp_cipher_param_to_asn1_ex");
    sub_1411f1b40(6, 107, 0) /* likely */;
    return 0xffffffff;
}
