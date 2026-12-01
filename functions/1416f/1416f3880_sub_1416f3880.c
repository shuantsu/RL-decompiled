/* sub_1416f3880 @ 0x1416f3880
 * 676 bytes, 45 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f3900 sub_1416ec2a0
 *   0x1416f3910 sub_141705040
 *   0x1416f393b sub_1416ff020
 *   0x1416f394f (indirect)
 *   0x1416f3989 sub_1416ec2a0
 *   0x1416f3999 sub_141704b20
 *   0x1416f39cb sub_1416ff410
 *   0x1416f39f4 sub_1416ec2a0
 *   0x1416f3a0e sub_1416e9160
 *   0x1416f3a18 sub_141702210
 *   0x1416f3a38 sub_1416eb6d0
 *   0x1416f3a53 sub_1416ec2a0
 *   0x1416f3a7c sub_1416ec2a0
 *   0x1416f3aa4 sub_1416e9160
 *   0x1416f3ae3 sub_1417019d0
 * structure: 27 ifs, 0 switches, 3 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420613fc "Digest"
 *   0x142062480 "Negotiate"
 *   0x14206248c "NTLM"
 *   0x1420624c0 "Basic"
 *   0x1420624d8 "Bearer"
 *   0x142062508 "Authentication problem. Ignoring this.\n"
 *   0x142062530 "Ignoring duplicate digest auth header.\n"
 * globals:
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416f3880(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f3880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f3880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3880_0) == 8, "");

struct s_1416f3880_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3880_2) == 2, "");

struct s_1416f3880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[3312];
    uint64_t f0xec0_64;
    uint8_t _pad_0xec8[1617];
    uint8_t f0x1519_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3880_32) == 5402, "");

// 0x1416f3880 sub_1416f3880 (676 bytes)
// likely: the result (heuristic)
int32_t sub_1416f3880(struct s_1416f3880_0 *a1, uint8_t a2, struct s_1416f3880_2 *a3)
{
    struct s_1416f3880_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v10, v11, v14, v16;
    void *v6, *v9, *v12, *v15;
    bool v7;
    uint32_t v13;
    uint8_t v17, v18, v19;

    v1 = (struct s_1416f3880_32 *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = 5460;
        v3 = 4488;
    } else {
        v2 = 5456;
        v3 = 4504;
    }
    v4 = v2 + (uint64_t)v1;
    if (a3->f0x0_8 == 0) {
        return 0;
    }
    do {
        if ((uint32_t)sub_1416ec1d0("Negotiate", a3, 9) == 0) {
            if ((uint32_t)sub_1416ec1d0("NTLM", a3, 4) == 0) {
                if ((uint32_t)sub_1416ec1d0("Digest", a3, 6) == 0) {
                    if ((uint32_t)sub_1416ec1d0("Basic", a3, 5) == 0) {
                        if ((uint32_t)sub_1416ec1d0("Bearer", a3, 6) == 0) goto L_b33;
                        *(uint32_u *)v4 = *(uint32_u *)v4 | 0x40;
                        v5 = v3 + (uint64_t)v1;
                        v6 = (void *)(v5 + 8);
                        *(uint32_u *)v6 = *(uint32_u *)v6 | 0x40;
                        v7 = *(uint32_u *)(v5 + 4) == 64;
                    } else {
                        *(uint32_u *)v4 = *(uint32_u *)v4 | 1;
                        v8 = v3 + (uint64_t)v1;
                        v9 = (void *)(v8 + 8);
                        *(uint32_u *)v9 = *(uint32_u *)v9 | 1;
                        v7 = *(uint32_u *)(v8 + 4) == 1;
                    }
                    if (!v7) goto L_b33;
                    *(uint32_u *)((void *)v1 + v3 + 8) = 0;
                } else {
                    v10 = v3 + (uint64_t)v1 + 8;
                    if ((*(uint8_t *)v10 & 2) != 0) {
                        sub_1416e9160(v1, "Ignoring duplicate digest auth header.\n") /* likely */;
                        goto L_b33;
                    }
                    if ((uint8_t)sub_141702210() == 0) goto L_b33;
                    *(uint32_u *)v4 = *(uint32_u *)v4 | 2;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | 2;
                    if ((uint32_t)sub_1416eb6d0(a1, a2, a3) == 0) goto L_b33;
                }
            } else {
                v11 = v3 + (uint64_t)v1;
                v12 = (void *)(v11 + 8);
                if ((*(uint8_t *)v12 & 0x28) == 0) {
                    if ((uint8_t)sub_141704b20() == 0) goto L_b33;
                }
                *(uint32_u *)v4 = *(uint32_u *)v4 | 8;
                *(uint32_u *)v12 = *(uint32_u *)v12 | 8;
                v13 = *(uint32_u *)(v11 + 4);
                if (v13 != 8 && v13 != 32) goto L_b33;
                if ((uint32_t)sub_1416ff410(a1, a2, a3) == 0) {
                    v1->f0x1519_8 = 0;
                    goto L_b33;
                }
            }
            sub_1416e9160(v1, "Authentication problem. Ignoring this.\n") /* likely */;
            v1->f0x1519_8 = 1;
        } else {
            v14 = v3 + (uint64_t)v1;
            v15 = (void *)(v14 + 8);
            if ((*(uint8_t *)v15 & 4) == 0) {
                if ((uint8_t)sub_141705040() == 0) goto L_b33;
            }
            *(uint32_u *)v4 = *(uint32_u *)v4 | 4;
            *(uint32_u *)v15 = *(uint32_u *)v15 | 4;
            if (*(uint32_u *)(v14 + 4) == 4) {
                if ((uint32_t)sub_1416ff020(a1, a2, a3) != 0) {
                    v1->f0x1519_8 = 1;
                } else {
                    v16 = ((fn_t)*(uint64_u *)&g_1423a8768)(v1->f0xec0_64) /* likely */;
                    v1->f0x1c8_64 = v16;
                    if (v16 == 0) {
                        return 27;
                    }
                    v1->f0x1519_8 = 0;
                    *(uint32_u *)((void *)a1 + (a2 != 0 ? (uint32_t)1620 : 1616)) = 1;
                }
            }
        }
    L_b33:
        v17 = a3->f0x0_8;
        if (v17 != 0) {
            v18 = v17;
            while (v18 != 44) {
                v19 = a3->f0x1_8;
                if (v19 == 0) {
                    a3 = (void *)a3 + 1;
                    break;
                }
                v18 = v19;
                a3 = (void *)a3 + 1;
            }
        }
        a3 = a3->f0x0_8 != 44 ? a3 : (void *)a3 + 1;
        if (a3->f0x0_8 == 0) continue;
        for (;;) {
            if ((uint32_t)sub_1417019d0(a3->f0x0_8) == 0) break;
            if (a3->f0x1_8 == 0) {
                return 0;
            }
            a3 = (void *)a3 + 1;
        }
    } while (a3->f0x0_8 != 0);
    return 0;
}
