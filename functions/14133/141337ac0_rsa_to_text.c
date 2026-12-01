/* rsa_to_text @ 0x141337ac0
 * name: rsa_to_text (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2text.c:650-659
 * name from strings (likely, unique): "rsa_to_text" in providers\implementations\encode_decode\encode_key2text.c:650-659
 * 1441 bytes, 53 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141337ad6 __chkstk
 *   0x141337b14 sub_14121df70
 *   0x141337b3a sub_1411ec470
 *   0x141337b42 sub_1411ec470
 *   0x141337b4c sub_1411ec470
 *   0x141337bc6 sub_14121d780
 *   0x141337bd9 sub_14121de60
 *   0x141337be1 sub_1411ec540
 *   0x141337bf1 sub_141214820
 *   0x141337c0f sub_1412082d0
 *   0x141337c1d sub_1412082d0
 *   0x141337c38 sub_141337720
 *   0x141337c50 sub_141337720
 *   0x141337c74 sub_141337720
 *   0x141337c86 sub_1411ec790
 *   0x141337c98 sub_141337720
 *   0x141337cad sub_1411ec790
 *   0x141337cbf sub_141337720
 *   0x141337cd6 sub_1411ec790
 *   0x141337ce8 sub_141337720
 *   0x141337cfd sub_1411ec790
 *   0x141337d0f sub_141337720
 *   0x141337d26 sub_1411ec790
 *   0x141337d38 sub_141337720
 *   0x141337d48 sub_1411ec540
 *   0x141337d6d sub_1412082d0
 *   0x141337d80 sub_1411ec790
 *   0x141337d8d sub_141337720
 *   0x141337da7 sub_1412082d0
 *   0x141337dba sub_1411ec790
 *   0x141337dc7 sub_141337720
 *   0x141337de1 sub_1412082d0
 *   0x141337df4 sub_1411ec790
 *   0x141337e01 sub_141337720
 *   0x141337e13 sub_1411ec540
 *   0x141337e39 sub_14121dc20
 *   0x141337e5c sub_1412a2e40
 *   0x141337e74 sub_1412a2e30
 *   0x141337e7f sub_1412a2e80
 *   0x141337e8a sub_1412a2e90
 *   0x141337e95 sub_1412a2ea0
 *   0x141337ea0 sub_1411ec420
 *   0x141337eb6 sub_1412082d0
 *   0x141337edf sub_1412a2ff0
 *   0x141337ef4 sub_1412082d0
 *   0x141337f1d sub_1412a2ff0
 *   0x141337f28 sub_1412a2f50
 *   0x141337f42 sub_1412082d0
 *   0x141337f6e sub_1412082d0
 *   0x141337f9c sub_1412082d0
 *   0x141337fb2 sub_1412a2e40
 *   0x141337fc5 sub_1412082d0
 *   0x141337fdb sub_1411f1920
 *   0x141337ff3 sub_1411f1a40
 *   0x141337fff sub_1411f1920
 *   0x141338017 sub_1411f1a40
 *   0x141338028 sub_1411f1b40
 *   0x141338030 sub_1411ec2e0
 *   0x14133803a sub_1411ec2e0
 *   0x141338044 sub_1411ec2e0
 * structure: 36 ifs, 0 switches, 1 loops, 25 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8efb0 "%s: (%d bit)\n"
 *   0x141f8f6f0 "Private-Key"
 *   0x141f8f700 "Public-Key"
 *   0x141f909e8 "No PSS parameter restrictions\n"
 *   0x141f90a28 "(INVALID PSS PARAMETERS)\n"
 *   0x141f90b40 "modulus:"
 *   0x141f90b50 "publicExponent:"
 *   0x141f90b60 "Modulus:"
 *   0x141f90b70 "Exponent:"
 *   0x141f90b80 "privateExponent:"
 *   0x141f90b98 "prime1:"
 *   0x141f90ba0 "prime2:"
 *   0x141f90ba8 "exponent1:"
 *   0x141f90bb8 "exponent2:"
 *   0x141f90bc8 "coefficient:"
 *   0x141f90bd8 "prime%d:"
 *   (12 more)
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: i32@rax rsa_to_text(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d780_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec420_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a2e40_0; /* likely: accessed elsewhere (types.h) */

// 0x141337ac0 rsa_to_text (1441 bytes)
// likely: the result (heuristic)
int32_t rsa_to_text(struct s_1411e3820_0 *a1, struct s_14121d780_0 *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v7, v8, v9, v10, v11, v14, v15, v18, v20, v21, v22, v23, v24, v25;
    struct s_1411ec2e0_0 *v2;
    struct s_1411ec620_0 *v4;
    bool v5;
    struct s_1411ec790_0 *v12;
    struct s_1411ec790_0 *v13;
    uint32_t v16, v17;
    struct s_1411ec420_0 *v19;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_2 = a3;
    __chkstk();
    local_50 = 0;
    shadow_3 = 0;
    local_58 = 0;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)shadow_1 = sub_14121df70(a2);
    shadow_0 = 0;
    if (a1 == NULL || a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 650, "rsa_to_text");
        v1 = 0xc0102;
        v2 = NULL;
    } else {
        v2 = (struct s_1411ec2e0_0 *)sub_1411ec470();
        local_68 = sub_1411ec470();
        v3 = sub_1411ec470();
        local_60 = v3;
        if (v2 != NULL) {
            v4 = (struct s_1411ec620_0 *)local_68;
            if (v4 != NULL && v3 != 0) {
                v5 = (a3 & 1) == 0;
                if (v5) {
                    if ((*(uint8_t *)shadow_2 & 2) == 0) {
                        v6 = (uint64_t)"RSA key";
                        v7 = 0;
                        v8 = 0;
                    } else {
                        v6 = (uint64_t)"Public-Key";
                        v7 = (uint64_t)"Modulus:";
                        v8 = (uint64_t)"Exponent:";
                    }
                } else {
                    v6 = (uint64_t)"Private-Key";
                    v7 = (uint64_t)"modulus:";
                    v8 = (uint64_t)"publicExponent:";
                }
                sub_14121d780(a2, &shadow_3, &local_58, &local_50);
                sub_14121de60(a2, v2, v4, local_60);
                v9 = sub_1411ec540(v2);
                v10 = (uint32_t)sub_141214820(shadow_3);
                if (v5) {
                    v11 = sub_1412082d0(a1, "%s: (%d bit)\n", v6, v10) /* likely */;
                } else {
                    v11 = sub_1412082d0(a1, "%s: (%d bit, %d primes)\n", v6, v10, (uint32_t)v9) /* likely */;
                }
                if ((int32_t)v11 < 1) goto L_b52;
                if ((uint32_t)sub_141337720(a1, v7, shadow_3) == 0) goto L_b52;
                if ((uint32_t)sub_141337720(a1, v8, local_58) == 0) goto L_b52;
                if (!v5) {
                    if ((uint32_t)sub_141337720(a1, "privateExponent:", local_50) == 0) goto L_b52;
                    if ((uint32_t)sub_141337720(a1, "prime1:", sub_1411ec790(v2, 0)) == 0) goto L_b52;
                    if ((uint32_t)sub_141337720(a1, "prime2:", sub_1411ec790(v2, 1)) == 0) goto L_b52;
                    v12 = (struct s_1411ec790_0 *)local_68;
                    if ((uint32_t)sub_141337720(a1, "exponent1:", sub_1411ec790(v12, 0)) == 0) goto L_b52;
                    if ((uint32_t)sub_141337720(a1, "exponent2:", sub_1411ec790(v12, 1)) == 0) goto L_b52;
                    v13 = (struct s_1411ec790_0 *)local_60;
                    if ((uint32_t)sub_141337720(a1, "coefficient:", sub_1411ec790(v13, 0)) == 0) goto L_b52;
                    if ((int32_t)sub_1411ec540(v2) >= 3) {
                        v14 = 3;
                        for (;;) {
                            v15 = (uint32_t)v14;
                            if ((int32_t)sub_1412082d0(a1, "prime%d:", v15) /* likely */ < 1) goto L_b52;
                            v16 = v14 - 1;
                            if ((uint32_t)sub_141337720(a1, 0, sub_1411ec790(v2, v16)) == 0) goto L_b52;
                            if ((int32_t)sub_1412082d0(a1, "exponent%d:", v15) /* likely */ < 1) goto L_b52;
                            if ((uint32_t)sub_141337720(a1, 0, sub_1411ec790(v12, v16)) == 0) goto L_b52;
                            if ((int32_t)sub_1412082d0(a1, "coefficient%d:", v15) /* likely */ < 1) goto L_b52;
                            if ((uint32_t)sub_141337720(a1, 0, sub_1411ec790(v13, (uint32_t)(v14 - 2))) == 0) goto L_b52;
                            if ((int32_t)v14 < (int32_t)sub_1411ec540(v2)) {
                                v14 = (uint32_t)v14 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
                if (*(int8_t *)shadow_2 <= -1) {
                    v17 = (uint32_t)sub_14121dc20(a2, 0xf000);
                    if (v17 == 0) {
                        if ((uint32_t)sub_1412a2e40(*(uint64_u *)shadow_1) != 0) goto L_b48;
                        v18 = (uint64_t)"(INVALID PSS PARAMETERS)\n";
                    } else {
                        if (v17 != 4096) goto L_b48;
                        v19 = *(ptr_u *)shadow_1;
                        if ((uint32_t)sub_1412a2e40(v19) == 0) {
                            v20 = sub_1412a2e30(v19);
                            v21 = sub_1412a2e80(v19);
                            v22 = sub_1412a2e90(v19);
                            v23 = sub_1412a2ea0(v19);
                            *(uint32_u *)shadow_1 = (uint32_t)sub_1411ec420(v19);
                            if ((int32_t)sub_1412082d0(a1, "PSS parameter restrictions:\n") /* likely */ < 1) goto L_b52;
                            if ((int32_t)sub_1412082d0(a1, "  Hash Algorithm: %s%s\n", sub_1412a2ff0((uint32_t)v20), (uint32_t)v20 == 64 ? (uint64_t)" (default)" : (uint64_t)&g_141d8c2b8) /* likely */ < 1) goto L_b52;
                            if ((uint32_t)v21 != 911 || (uint32_t)v22 != 64) {
                                v24 = (uint64_t)&g_141d8c2b8;
                            } else {
                                v24 = (uint64_t)" (default)";
                            }
                            v25 = sub_1412a2ff0((uint32_t)v22);
                            if ((int32_t)sub_1412082d0(a1, "  Mask Algorithm: %s with %s%s\n", sub_1412a2f50((uint32_t)v21), v25, v24) /* likely */ < 1) goto L_b52;
                            if ((int32_t)sub_1412082d0(a1, "  Minimum Salt Length: %d%s\n", (uint32_t)v23, (uint32_t)v23 == 20 ? (uint64_t)" (default)" : (uint64_t)&g_141d8c2b8) /* likely */ < 1) goto L_b52;
                            if ((int32_t)sub_1412082d0(a1, "  Trailer Field: 0x%x%s\n", *(uint32_u *)shadow_1, *(uint32_u *)shadow_1 == 1 ? (uint64_t)" (default)" : (uint64_t)&g_141d8c2b8) /* likely */ > 0) goto L_b48;
                            goto L_b52;
                        }
                        v18 = (uint64_t)"No PSS parameter restrictions\n";
                    }
                    if ((int32_t)sub_1412082d0(a1, v18) /* likely */ < 1) goto L_b52;
                }
            L_b48:
                shadow_0 = 1;
                goto L_b52;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 659, "rsa_to_text");
        v1 = 0xc0100;
    }
    sub_1411f1b40(57, v1, 0) /* likely */;
L_b52:
    sub_1411ec2e0(v2);
    sub_1411ec2e0(local_68);
    sub_1411ec2e0(local_60);
    return shadow_0;
}
