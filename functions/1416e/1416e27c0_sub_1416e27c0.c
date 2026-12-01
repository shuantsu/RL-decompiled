/* sub_1416e27c0 @ 0x1416e27c0
 * 796 bytes, 43 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2820 strncmp (import)
 *   0x1416e2847 (indirect)
 *   0x1416e286f (indirect)
 *   0x1416e2898 sub_1416fc7f0
 *   0x1416e28a2 (indirect)
 *   0x1416e28c2 sub_1416e9160
 *   0x1416e28df (indirect)
 *   0x1416e28f2 (indirect)
 *   0x1416e290c memcpy (import)
 *   0x1416e292a strstr (import)
 *   0x1416e295e memcmp (import)
 *   0x1416e2979 strstr (import)
 *   0x1416e298f (indirect)
 *   0x1416e299d (indirect)
 *   0x1416e29b7 fopen (import)
 *   0x1416e29d2 fseek (import)
 *   0x1416e29e3 ftell (import)
 *   0x1416e29f4 fseek (import)
 *   0x1416e2a11 sub_1402d4060
 *   0x1416e2a22 (indirect)
 *   0x1416e2a3f fread (import)
 *   0x1416e2a58 memcmp (import)
 *   0x1416e2a77 sub_1416e3820
 *   0x1416e2a92 memcmp (import)
 *   0x1416e2aa0 (indirect)
 *   0x1416e2aab (indirect)
 *   0x1416e2ab9 fclose (import)
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420104d8 "rb"
 *   0x142060728 "sha256//"
 *   0x142060738 "\t public key hash: sha256//%s\n"
 *   0x142060758 ";sha256//"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i64@rax sub_1416e27c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e27c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e27c0_32) == 192, "");

struct s_1416e27c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e27c0_33) == 192, "");

// 0x1416e27c0 sub_1416e27c0 (796 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e27c0(struct s_1416e9160_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v17;
    void *v2, *v7, *v8, *v9, *v11, *v16;
    uint64_t v3, v4, v5, v6, v12, v13, v14, v15, v18;
    bool v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    if (a2 != NULL) {
        if (a3 == 0 || a4 == 0) {
            v1 = 90;
            return v1;
        }
        if ((uint32_t)strncmp(a2, "sha256//", 8) /* likely */ == 0) {
            if (*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 184) == 0) {
                v1 = 90;
                return v1;
            }
            v2 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(32) /* likely */;
            if (v2 == NULL) {
                return 27;
            }
            v3 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 184))(a3, a4, v2, 32) /* likely */;
            if ((uint32_t)v3 != 0) {
                return v3;
            }
            v4 = sub_1416fc7f0(a1, v2, 32, &shadow_1, &local_30);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
            if ((uint32_t)v4 != 0) {
                return (uint32_t)v4;
            }
            sub_1416e9160(a1, "\t public key hash: sha256//%s\n", shadow_1) /* likely */;
            v5 = 0xffffffffffffffff;
            for (;;) {
                if (*(uint8_t *)(a2 + v5 + 1) != 0) {
                    v5 = v5 + 1;
                } else {
                    break;
                }
            }
            v6 = v5 + 2;
            v7 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v6) /* likely */;
            if (v7 != NULL) {
                memcpy(v7, a2, v6) /* likely */;
                v8 = v7;
                for (;;) {
                    v9 = (void *)strstr(v8, ";sha256//") /* likely */;
                    v10 = v9 == NULL;
                    if (!v10) {
                        *(uint8_t *)v9 = 0;
                    }
                    v11 = v8 + 8;
                    v12 = 0xffffffffffffffff;
                    do {
                        v12 = v12 + 1;
                    } while (*(uint8_t *)(v11 + v12) != 0);
                    v13 = local_30;
                    v14 = shadow_1;
                    if (v13 == v12) {
                        if ((uint32_t)memcmp(v14, v11, v13) /* likely */ == 0) {
                            v1 = 0;
                            break;
                        }
                    }
                    if (v10) {
                        v1 = 90;
                        break;
                    }
                    *(uint8_t *)v9 = 59;
                    v8 = (void *)strstr(v9, "sha256//") /* likely */;
                    if (v8 == NULL) {
                        v14 = shadow_1;
                        v1 = 90;
                        break;
                    }
                }
                ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
                shadow_1 = 0;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
                return v1;
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(shadow_1) /* likely */;
            return 27;
        }
        v15 = fopen(a2, "rb") /* likely */;
        if (v15 == 0) {
            v1 = 90;
            return v1;
        }
        if ((uint32_t)fseek(v15, 0, 2) /* likely */ != 0) {
            v16 = NULL;
            v1 = 90;
        } else {
            v17 = (uint32_t)ftell(v15) /* likely */;
            if ((uint32_t)fseek(v15, 0, 0) /* likely */ != 0 || v17 > 0x100000) {
                v16 = NULL;
                v1 = 90;
            } else {
                v18 = sub_1402d4060((int64_t)(int32_t)v17);
                if (a4 > v18) {
                    v16 = NULL;
                    v1 = 90;
                } else {
                    v16 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v18 + 1) /* likely */;
                    if (v16 == NULL) {
                        v1 = 90;
                    } else if ((uint32_t)fread(v16, v18, 1, v15) /* likely */ != 1) {
                        v1 = 90;
                    } else if (a4 != v18) {
                        *(uint8_t *)(v16 + v18) = 0;
                        if ((uint32_t)sub_1416e3820(v16, &local_38, &shadow_1) != 0 || a4 != shadow_1) {
                            v1 = 90;
                        } else {
                            v1 = (uint32_t)memcmp(a3, local_38, a4) /* likely */ == 0 ? (uint32_t)0 : 90;
                        }
                    } else if ((uint32_t)memcmp(a3, v16, a4) /* likely */ != 0) {
                        v1 = 90;
                    } else {
                        v1 = 0;
                    }
                }
            }
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v16) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(local_38) /* likely */;
        local_38 = 0;
        fclose(v15) /* likely */;
        v3 = v1;
    } else {
        v3 = 0;
    }
    return v3;
}
