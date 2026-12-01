/* x942kdf_derive @ 0x1413131f0
 * name: x942kdf_derive (string, likely)
 * source (likely, from 9 reporter calls): providers\implementations\kdfs\x942kdf.c:413-463
 * name from strings (likely, unique): "x942kdf_derive" in providers\implementations\kdfs\x942kdf.c:413-458
 * 1366 bytes, 46 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141313203 __chkstk
 *   0x141313215 sub_14028edf0
 *   0x141313224 sub_141313760
 *   0x14131323b sub_1411f1920
 *   0x141313253 sub_1411f1a40
 *   0x141313263 sub_1411f1b40
 *   0x141313294 sub_1411f1920
 *   0x1413132ac sub_1411f1a40
 *   0x1413132bb sub_1411f1b40
 *   0x1413132d4 sub_1411f1920
 *   0x1413132ec sub_1411f1a40
 *   0x1413132fc sub_1411f1b40
 *   0x14131331b sub_1411ab670
 *   0x141313328 sub_1411f1920
 *   0x141313340 sub_1411f1a40
 *   0x141313350 sub_1411f1b40
 *   0x14131339f sub_1411f1920
 *   0x1413133b7 sub_1411f1a40
 *   0x1413133c8 sub_1411f1b40
 *   0x1413134f4 sub_141313af0
 *   0x141313511 sub_141205400
 *   0x141313526 sub_141205150
 *   0x141313540 sub_1411e1a00
 *   0x141313601 sub_141313af0
 *   0x141313612 sub_141205390
 *   0x14131365e sub_141205150
 *   0x14131369a sub_141313ce0
 *   0x1413136b1 sub_1411e1720
 *   0x1413136e4 sub_1411f1920
 *   0x1413136fc sub_1411f1a40
 *   0x14131370c sub_1411f1b40
 *   0x141313715 sub_1411f1920
 *   0x14131372d sub_1411f1a40
 *   0x14131373d sub_1411f1b40
 * structure: 20 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141febd10 "providers\\implementations\\kdfs\\x942kdf.c"
 *   0x141febd78 "x942kdf_derive"
 * interface:
 *   signature: i32@rax x942kdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413131f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413131f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413131f0_0) == 156, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1413131f0 x942kdf_derive (1366 bytes)
// likely: the result (heuristic)
int32_t x942kdf_derive(struct s_1413131f0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1411f3b90_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v17, v18;
    uint32_t v12, v15;
    void *v14, *v16;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[56];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141313760(a1, a4) == 0) {
        return 0;
    }
    if (a1->f0x98_32 == 0 || a1->f0x50_64 == 0) {
        if (a1->f0x30_64 != 0 && (a1->f0x40_64 != 0 || a1->f0x48_64 != 0 || a1->f0x50_64 != 0 || a1->f0x58_64 != 0)) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 425, "x942kdf_derive");
            sub_1411f1b40(57, 115, 0) /* likely */;
            return 0;
        }
        if (a1->f0x20_64 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 429, "x942kdf_derive");
            sub_1411f1b40(57, 132, 0) /* likely */;
            return 0;
        }
        v1 = (struct s_1411f3b90_0 *)sub_1411ab670((void *)a1 + 8);
        if (v1 != NULL) {
            v2 = a1->f0x88_64;
            if (v2 != 0) {
                v3 = a1->f0x90_64;
                if (v3 != 0) {
                    v4 = a1->f0x40_64;
                    if (v4 == 0 || a1->f0x60_64 < 0x40000000) {
                        if (a1->f0x98_32 == 0) {
                            v5 = 0;
                        } else {
                            v5 = a1->f0x80_64;
                        }
                        v6 = a1->f0x78_64;
                        v7 = a1->f0x58_64;
                        v8 = a1->f0x70_64;
                        v9 = a1->f0x50_64;
                        v10 = a1->f0x68_64;
                        v11 = a1->f0x48_64;
                        local_c0 = a1->f0x60_64;
                        local_b8 = a1->f0x38_64;
                        local_b0 = a1->f0x30_64;
                        local_a0 = v6;
                        local_98 = v7;
                        local_90 = v8;
                        local_88 = v9;
                        local_80 = v10;
                        local_78 = v11;
                        local_a8 = 0;
                        local_c8 = 0;
                        if (v5 <= 0xffffff) {
                            v12 = v5 << 3;
                            *(uint32_u *)shadow_0 = v12;
                            if ((uint32_t)sub_141313af0(local_70, 0, 0, v2, v3, local_b0, local_b8, v4, local_c0, v11, v10, v9, v8, v7, v6, v12, 0) != 0) {
                                if ((uint32_t)sub_141205400(local_70, &local_c8) != 0) {
                                    sub_141205150(local_70);
                                    v13 = sub_1411e1a00(local_c8);
                                    if (v13 != 0) {
                                        if ((uint32_t)sub_141313af0(local_70, v13, local_c8, v2, v3, local_b0, local_b8, v4, local_c0, local_78, local_80, local_88, local_90, local_98, local_a0, *(uint32_u *)shadow_0, &local_a8) != 0) {
                                            if (sub_141205390(local_70) == v13) {
                                                v14 = (void *)local_a8;
                                                if (v14 != NULL) {
                                                    if (*(uint8_t *)v14 == 4) {
                                                        if (*(uint8_t *)(v14 + 1) == 4) {
                                                            v15 = 1;
                                                            v16 = v14 + 2;
                                                            v17 = local_c8;
                                                            goto L_b36;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v15 = 0;
                            v13 = 0;
                            v16 = *(ptr_u *)shadow_0;
                            v17 = 0;
                        L_b36:
                            sub_141205150(local_70);
                            if (v15 != 0) {
                                v18 = sub_141313ce0(v1, a1->f0x20_64, a1->f0x28_64, v13, v17, v16, shadow_1, shadow_2);
                                sub_1411e1720();
                                return v18;
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 458, "x942kdf_derive");
                        sub_1411f1b40(57, 141, 0) /* likely */;
                        return 0;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 446, "x942kdf_derive");
                    sub_1411f1b40(57, 200, 0) /* likely */;
                    return 0;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 438, "x942kdf_derive");
            sub_1411f1b40(57, 144, 0) /* likely */;
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 434, "x942kdf_derive");
        sub_1411f1b40(57, 129, 0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 413, "x942kdf_derive");
    sub_1411f1b40(57, 198, 0) /* likely */;
    return 0;
}
