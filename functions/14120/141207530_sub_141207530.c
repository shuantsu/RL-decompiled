/* sub_141207530 @ 0x141207530
 * 866 bytes, 58 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120753b __chkstk
 *   0x141207581 strcmp (import)
 *   0x141207598 strcmp (import)
 *   0x1412075af strcmp (import)
 *   0x1412075e3 strcmp (import)
 *   0x14120760f sub_141209ad0
 *   0x14120764f strcmp (import)
 *   0x141207686 strcmp (import)
 *   0x1412076b5 sub_141209ad0
 *   0x1412076d1 ENGINE_finish
 *   0x1412076e7 strcmp (import)
 *   0x1412076fa strcmp (import)
 *   0x141207711 strcmp (import)
 *   0x141207724 strcmp (import)
 *   0x14120773b strcmp (import)
 *   0x14120774e strcmp (import)
 *   0x141207765 strcmp (import)
 *   0x141207778 strcmp (import)
 *   0x14120778f strcmp (import)
 *   0x1412077a2 strcmp (import)
 *   0x1412077b9 strcmp (import)
 *   0x1412077f2 strcmp (import)
 *   0x141207822 strcmp (import)
 * structure: 42 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f652e8 "CERTIFICATE"
 *   0x141f82d40 "ANY PRIVATE KEY"
 *   0x141f82d50 "ENCRYPTED PRIVATE KEY"
 *   0x141f82d68 "PRIVATE KEY"
 *   0x141f82d78 "PARAMETERS"
 *   0x141f82d88 "X9.42 DH PARAMETERS"
 *   0x141f82da0 "DH PARAMETERS"
 *   0x141f82db0 "X509 CERTIFICATE"
 *   0x141f82dc8 "NEW CERTIFICATE REQUEST"
 *   0x141f82de0 "CERTIFICATE REQUEST"
 *   0x141f82df8 "TRUSTED CERTIFICATE"
 *   0x141f82e0c "PKCS7"
 *   0x141f82e18 "PKCS #7 SIGNED DATA"
 *   0x141f82e2c "CMS"
 * interface:
 *   signature: i32@rax sub_141207530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141207530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207530_32) == 192, "");

struct s_141207530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207530_33) == 120, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x141207530 sub_141207530 (866 bytes)
// likely: the result (heuristic)
int32_t sub_141207530(void *a1, void *a2)
{
    void *v1, *v11, *v17;
    uint8_t v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v15, v16;
    int32_t v12, v18;
    struct s_141207530_33 *v13;
    bool v14;
    struct s_141207530_32 *v19;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a1;
    do {
        v2 = *(uint8_t *)v1;
        v3 = *(uint8_t *)(v1 + ((uint64_t)a2 - (uint64_t)a1));
        if (v2 != v3) break;
        v1 = v1 + 1;
    } while (v3 != 0);
    if (v2 == v3) {
        return 1;
    }
    if ((uint32_t)strcmp(a2, "ANY PRIVATE KEY", v2 - (uint32_t)v3) /* likely */ != 0) {
        if ((uint32_t)strcmp(a2, "PARAMETERS") /* likely */ != 0) {
            if ((uint32_t)strcmp(a1, "X9.42 DH PARAMETERS") /* likely */ == 0) {
                if ((uint32_t)strcmp(a2, "DH PARAMETERS") /* likely */ == 0) {
                    return 1;
                }
            }
            if ((uint32_t)strcmp(a1, "X509 CERTIFICATE") /* likely */ == 0) {
                if ((uint32_t)strcmp(a2, "CERTIFICATE") /* likely */ == 0) {
                    return 1;
                }
            }
            if ((uint32_t)strcmp(a1, "NEW CERTIFICATE REQUEST") /* likely */ == 0) {
                if ((uint32_t)strcmp(a2, "CERTIFICATE REQUEST") /* likely */ == 0) {
                    return 1;
                }
            }
            if ((uint32_t)strcmp(a1, "CERTIFICATE") /* likely */ == 0) {
                if ((uint32_t)strcmp(a2, "TRUSTED CERTIFICATE") /* likely */ == 0) {
                    return 1;
                }
            }
            if ((uint32_t)strcmp(a1, "X509 CERTIFICATE") /* likely */ == 0) {
                if ((uint32_t)strcmp(a2, "TRUSTED CERTIFICATE") /* likely */ == 0) {
                    return 1;
                }
            }
            if ((uint32_t)strcmp(a1, "CERTIFICATE") /* likely */ == 0) {
                v4 = 0;
                for (;;) {
                    if (*(uint8_t *)(a2 + v4) != *(uint8_t *)("PKCS7" + v4)) break;
                    if (v4 == 5) {
                        return 1;
                    }
                    v4 = v4 + 1;
                }
            }
            if ((uint32_t)strcmp(a1, "PKCS #7 SIGNED DATA") /* likely */ == 0) {
                v5 = 0;
                for (;;) {
                    if (*(uint8_t *)(a2 + v5) != *(uint8_t *)("PKCS7" + v5)) break;
                    if (v5 == 5) {
                        return 1;
                    }
                    v5 = v5 + 1;
                }
            }
            if ((uint32_t)strcmp(a1, "CERTIFICATE") /* likely */ == 0) {
                v6 = 0;
                for (;;) {
                    if (*(uint8_t *)(a2 + v6) != *(uint8_t *)("CMS" + v6)) break;
                    if (v6 == 3) {
                        return 1;
                    }
                    v6 = v6 + 1;
                }
            }
            v7 = 0;
            do {
                if (*(uint8_t *)(a1 + v7) != *(uint8_t *)("PKCS7" + v7)) {
                    return 0;
                }
                v7 = v7 + 1;
            } while (v7 != 6);
            v8 = 0;
            do {
                if (*(uint8_t *)(a2 + v8) != *(uint8_t *)("CMS" + v8)) {
                    return 0;
                }
                v8 = v8 + 1;
            } while (v8 != 4);
            return 1;
        }
        v9 = 0xffffffffffffffff;
        do {
            v9 = v9 + 1;
        } while (*(uint8_t *)(a1 + v9) != 0);
        if ((int32_t)v9 < 12) {
            return 0;
        }
        v10 = (int32_t)v9 + (uint64_t)a1;
        if ((uint32_t)strcmp(v10 - 10, "PARAMETERS") /* likely */ != 0) {
            return 0;
        }
        v11 = (void *)(v10 - 11);
        if (*(uint8_t *)v11 == 32) {
            v12 = (uint32_t)(uint64_t)v11 - (uint32_t)(uint64_t)a1;
            if (v12 >= 1) {
                v13 = (struct s_141207530_33 *)sub_141209ad0(&shadow_2, a1, (uint32_t)v12);
                if (v13 != NULL) {
                    v14 = v13->f0x70_64 != 0;
                    ENGINE_finish(shadow_2);
                    return (uint32_t)v14;
                }
            }
        }
    } else {
        if ((uint32_t)strcmp(a1, "ENCRYPTED PRIVATE KEY") /* likely */ == 0) {
            return 1;
        }
        if ((uint32_t)strcmp(a1, "PRIVATE KEY") /* likely */ == 0) {
            return 1;
        }
        v15 = 0xffffffffffffffff;
        do {
            v15 = v15 + 1;
        } while (*(uint8_t *)(a1 + v15) != 0);
        if ((int32_t)v15 < 13) {
            return 0;
        }
        v16 = (int32_t)v15 + (uint64_t)a1;
        if ((uint32_t)strcmp(v16 - 11, "PRIVATE KEY") /* likely */ != 0) {
            return 0;
        }
        v17 = (void *)(v16 - 12);
        if (*(uint8_t *)v17 == 32) {
            v18 = (uint32_t)(uint64_t)v17 - (uint32_t)(uint64_t)a1;
            if (v18 >= 1) {
                v19 = (struct s_141207530_32 *)sub_141209ad0(0, a1, (uint32_t)v18);
                if (v19 != NULL && v19->f0xb8_64 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
