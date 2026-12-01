/* evp_cipher_asn1_to_param_ex @ 0x1411f3ed0
 * name: evp_cipher_asn1_to_param_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\evp_lib.c:226-235
 * name from strings (likely, unique): "evp_cipher_asn1_to_param_ex" in crypto\evp\evp_lib.c:233-235
 * 737 bytes, 33 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3edd __chkstk
 *   0x1411f3f11 (indirect)
 *   0x1411f3f6c sub_1411f30c0
 *   0x1411f3f90 sub_1412482a0
 *   0x1411f3fc5 sub_1411f59d0
 *   0x1411f4002 sub_1412484c0
 *   0x1411f402e sub_1412484c0
 *   0x1411f4041 memcpy (import)
 *   0x1411f4077 sub_1411f1060
 *   0x1411f409b sub_1412153d0
 *   0x1411f40c4 sub_141215300
 *   0x1411f40f6 sub_1411f5820
 *   0x1411f411a sub_1411e1720
 *   0x1411f4128 sub_1411f1920
 *   0x1411f4140 sub_1411f1a40
 *   0x1411f414f sub_1411f1b40
 *   0x1411f415d sub_1411f1920
 *   0x1411f4175 sub_1411f1a40
 *   0x1411f4184 sub_1411f1b40
 *   0x1411f4199 __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 10 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f80d28 "crypto\\evp\\evp_lib.c"
 *   0x141f80d68 "alg_id_param"
 *   0x141f80d98 "evp_cipher_asn1_to_param_ex"
 * interface:
 *   signature: i32@rax evp_cipher_asn1_to_param_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f3ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3ed0_0) == 8, "");

struct s_1411f3ed0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3ed0_2) == 20, "");

struct s_1412482a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3ed0_32) == 40, "");

struct s_1411f3ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3ed0_33) == 40, "");

// 0x1411f3ed0 evp_cipher_asn1_to_param_ex (737 bytes)
// likely: the result (heuristic)
int32_t evp_cipher_asn1_to_param_ex(struct s_1411f3ed0_0 *a1, struct s_1412482a0_0 *a2, struct s_1411f3ed0_2 *a3)
{
    void *v1;
    uint64_t v2, v12;
    uint32_t v3, v5, v8, v10, v11;
    int32_t v4, v9;
    struct s_1411f3ed0_32 *v6;
    struct s_1411f3ed0_33 *v7;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint64_t local_80;
    uint64_t local_48;
    uint8_t local_38[16];

    __chkstk();
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 64);
    if (v2 == 0) {
        v3 = *(uint32_u *)(v1 + 16);
        if ((v3 >> 24) & 1) {
            if (*(uint64_u *)(v1 + 112) == 0) goto L_b30;
            local_48 = 0;
            v4 = (uint32_t)sub_1411f1060(a2, &local_48);
            if (v4 < 0) {
                v5 = 0xffffffff;
                goto L_b27;
            }
            v6 = (struct s_1411f3ed0_32 *)sub_1412153d0(local_f8, "alg_id_param", local_48, (int64_t)v4);
            local_c8 = *(uint128_u *)v6;
            local_b8 = *(uint128_u *)((void *)v6 + 16);
            local_a8 = v6->f0x20_64;
            v7 = (struct s_1411f3ed0_33 *)sub_141215300(local_f8);
            local_a0 = *(uint128_u *)v7;
            local_90 = *(uint128_u *)((void *)v7 + 16);
            local_80 = v7->f0x20_64;
            v5 = (uint32_t)sub_1411f5820(a1) != 0 ? (uint32_t)1 : 0xffffffff;
            sub_1411e1720();
        } else {
            v8 = v3 & 0xf0007;
            if (v8 == 6) {
                if (a2 == NULL || a3 == NULL) {
                    v5 = 0;
                    goto L_b27;
                }
                v9 = (uint32_t)sub_1412484c0(a2, &local_48, 0, 16);
                if (v9 <= 0) {
                    v5 = 0xffffffff;
                    goto L_b27;
                }
                sub_1412484c0(a2, &local_48, local_38, (uint32_t)v9);
                memcpy(a3, local_38, (int64_t)v9) /* likely */;
                a3->f0x10_32 = v9;
                v5 = v9;
            } else {
                if (v8 == 7) goto L_b30;
                if (v8 == 0x10001) goto L_b30;
                if (v8 == 0x10002) {
                    return 1;
                }
                if (v8 == 0x10003) goto L_b30;
                if (a2 == NULL) {
                    v5 = 0;
                } else {
                    v10 = (uint32_t)sub_1411f30c0(a1);
                    if (v10 >= 17) {
                        v5 = 0xffffffff;
                        goto L_b27;
                    }
                    v11 = (uint32_t)sub_1412482a0(a2, &local_48, v10);
                    if (v11 != v10) {
                        v5 = 0xffffffff;
                        goto L_b27;
                    }
                    v12 = sub_1411f59d0(a1, 0, 0, 0, &local_48, 0xffffffff);
                    if ((uint32_t)v12 == 0) {
                        v5 = v12 - 1;
                        goto L_b27;
                    }
                    v5 = v11;
                }
            }
        }
    } else {
        v5 = (uint32_t)((fn_t)v2)(a1, a2) /* likely */;
    }
    if (v5 != -2) {
        if ((int32_t)v5 > 0) {
            if ((int32_t)v5 < -1) {
                return 0xffffffff;
            }
            return v5;
        }
    L_b27:
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_lib.c", 235, "evp_cipher_asn1_to_param_ex");
        sub_1411f1b40(6, 122, 0) /* likely */;
        if ((int32_t)v5 < -1) {
            return 0xffffffff;
        }
        return v5;
    }
L_b30:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_lib.c", 233, "evp_cipher_asn1_to_param_ex");
    sub_1411f1b40(6, 107, 0) /* likely */;
    return 0xffffffff;
}
