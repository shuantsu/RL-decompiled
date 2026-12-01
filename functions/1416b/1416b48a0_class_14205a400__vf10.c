/* class_14205a400::vf10 @ 0x1416b48a0
 * name: class_14205a400::vf10 (vtable); C name class_14205a400__vf10
 * 1494 bytes, 64 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b48bb sub_1413741b0
 *   0x1416b48c8 ImmGetContext (import)
 *   0x1416b48ed ImmGetConversionStatus (import)
 *   0x1416b4901 sub_141373e20
 *   0x1416b4935 sub_141374040
 *   0x1416b4948 sub_1413747f0
 *   0x1416b4954 sub_141374840
 *   0x1416b4977 (indirect)
 *   0x1416b498c sub_141374040
 *   0x1416b49a0 sub_1413747f0
 *   0x1416b49ac sub_141374840
 *   0x1416b49d0 (indirect)
 *   0x1416b49f1 (indirect)
 *   0x1416b4a05 sub_141374040
 *   0x1416b4a18 sub_1413747f0
 *   0x1416b4a24 sub_141374840
 *   0x1416b4a47 (indirect)
 *   0x1416b4a5b sub_141374040
 *   0x1416b4a6e sub_1413747f0
 *   0x1416b4a7a sub_141374840
 *   0x1416b4a9d (indirect)
 *   0x1416b4abe (indirect)
 *   0x1416b4ad5 sub_141374040
 *   0x1416b4ae8 sub_1413747f0
 *   0x1416b4af4 sub_141374840
 *   0x1416b4b17 (indirect)
 *   0x1416b4b2b sub_141374040
 *   0x1416b4b3e sub_1413747f0
 *   0x1416b4b4a sub_141374840
 *   0x1416b4b6d (indirect)
 *   0x1416b4b8e (indirect)
 *   0x1416b4ba4 ImmGetOpenStatus (import)
 *   0x1416b4bbe sub_141374040
 *   0x1416b4bd1 sub_1413747f0
 *   0x1416b4bdd sub_141374840
 *   0x1416b4c00 (indirect)
 *   0x1416b4c31 sub_141374040
 *   0x1416b4c44 sub_1413747f0
 *   0x1416b4c50 sub_141374840
 *   0x1416b4c73 (indirect)
 *   0x1416b4c8f sub_141374040
 *   0x1416b4ca2 sub_1413747f0
 *   0x1416b4cae sub_141374840
 *   0x1416b4cd1 (indirect)
 *   0x1416b4ce8 sub_141374040
 *   0x1416b4cfb sub_1413747f0
 *   0x1416b4d07 sub_141374840
 *   0x1416b4d2a (indirect)
 *   0x1416b4d45 sub_141374040
 *   0x1416b4d58 sub_1413747f0
 *   0x1416b4d64 sub_141374840
 *   0x1416b4d87 (indirect)
 *   0x1416b4d9b sub_141374040
 *   0x1416b4dae sub_1413747f0
 *   0x1416b4dba sub_141374840
 *   0x1416b4ddd (indirect)
 *   0x1416b4dfe (indirect)
 *   0x1416b4e14 (indirect)
 *   0x1416b4e25 ImmReleaseContext (import)
 *   0x1416b4e48 (indirect)
 *   0x1416b4e67 (indirect)
 * structure: 30 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14203b2a0 "full"
 *   0x14205ac10 "Alphanumeric"
 *   0x14205befc "Native"
 *   0x14205bf04 "half"
 *   0x14205bf10 "DirectInput"
 *   0x14205bf20 "Katakana_FullShape"
 *   0x14205bf38 "Hiragana_FullShape"
 *   0x14205bf50 "Katakana_HalfShape"
 *   0x14205bf68 "Alphanumeric_FullShape"
 *   0x14205bf80 "Alphanumeric_HalfShape"
 * globals:
 *   0x142019304 g_142019304 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a400 (slot 10, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 10 of 0x14205a400 vtable_14205a400 [code]
 *   slot 10 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: void class_14205a400__vf10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x84_32, f0xa8_8 */

struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b48a0 class_14205a400__vf10 (1494 bytes)
// likely: that there is no result (heuristic)
void class_14205a400__vf10(struct class_14205a400 *this, uint32_t a2)
{
    uint64_t v1, v7, v20, v33, v42, v48;
    uint32_t v2, v5, v10, v14, v18, v23, v27, v31, v36, v40, v43, v46, v51, v53, v56, v60, v64, v68, v72,
        v77, v81;
    void *v3, *v4, *v6, *v8, *v9, *v11, *v12, *v13, *v15, *v16, *v17, *v19, *v21, *v22, *v24, *v25, *v26,
        *v28, *v29, *v30, *v32, *v34, *v35, *v37, *v38, *v39, *v41, *v44, *v45, *v47, *v49, *v50, *v52,
        *v54, *v55, *v57, *v58, *v59, *v61, *v62, *v63, *v65, *v66, *v67, *v69, *v70, *v71, *v73, *v75,
        *v76, *v78, *v79, *v80, *v82;
    struct class_14205a480 *v74;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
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
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_1 = a2;
    sub_1413741b0(&shadow_2);
    v1 = ImmGetContext(*(uint64_u *)(this->f0x78_64 + 104)) /* likely */;
    if (v1 != 0) {
        if (*(uint32_u *)shadow_1 == -1) {
            ImmGetConversionStatus(v1, shadow_1, shadow_0) /* likely */;
        }
        sub_141373e20(&local_30, this->f0x78_64 + 136);
        v2 = this->f0x84_32;
        if (v2 == 0x80000 || v2 == 9 || v2 == 8192) {
            if ((*(uint8_t *)shadow_1 & 1) == 0) {
                sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_d8, "Alphanumeric"), &local_e0, &g_142019304));
                v3 = (void *)(local_e0 & 0xfffffffffffffffc);
                v4 = v3 + 8;
                v5 = *(uint32_u *)v4;
                *(uint32_u *)v4 = v5 - 1;
                if (v5 == 1) {
                    v6 = *(ptr_u *)&g_14251f348;
                    VCALL(v6, 12)(v6, v3) /* likely */;
                }
                v7 = local_d8;
            } else {
                sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_e8, "Native"), &shadow_3, &g_142019304));
                v8 = (void *)(shadow_3 & 0xfffffffffffffffc);
                v9 = v8 + 8;
                v10 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v10 - 1;
                if (v10 == 1) {
                    v11 = *(ptr_u *)&g_14251f348;
                    VCALL(v11, 12)(v11, v8) /* likely */;
                }
                v7 = local_e8;
            }
            v12 = (void *)(v7 & 0xfffffffffffffffc);
            v13 = v12 + 8;
            v14 = *(uint32_u *)v13;
            *(uint32_u *)v13 = v14 - 1;
            if (v14 == 1) {
                v15 = *(ptr_u *)&g_14251f348;
                VCALL(v15, 12)(v15, v12) /* likely */;
            }
            if ((*(uint8_t *)shadow_1 & 8) == 0) {
                sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_b8, "half"), &local_c0, &g_142019304));
                v16 = (void *)(local_c0 & 0xfffffffffffffffc);
                v17 = v16 + 8;
                v18 = *(uint32_u *)v17;
                *(uint32_u *)v17 = v18 - 1;
                if (v18 == 1) {
                    v19 = *(ptr_u *)&g_14251f348;
                    VCALL(v19, 12)(v19, v16) /* likely */;
                }
                v20 = local_b8;
            } else {
                sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_c8, "full"), &local_d0, &g_142019304));
                v21 = (void *)(local_d0 & 0xfffffffffffffffc);
                v22 = v21 + 8;
                v23 = *(uint32_u *)v22;
                *(uint32_u *)v22 = v23 - 1;
                if (v23 == 1) {
                    v24 = *(ptr_u *)&g_14251f348;
                    VCALL(v24, 12)(v24, v21) /* likely */;
                }
                v20 = local_c8;
            }
            v25 = (void *)(v20 & 0xfffffffffffffffc);
            v26 = v25 + 8;
            v27 = *(uint32_u *)v26;
            *(uint32_u *)v26 = v27 - 1;
            if (v27 == 1) {
                v28 = *(ptr_u *)&g_14251f348;
                VCALL(v28, 12)(v28, v25) /* likely */;
            }
            if ((*(uint32_u *)shadow_1 & 0x400) == 0) {
                sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_98, "half"), &local_a0, &g_142019304));
                v29 = (void *)(local_a0 & 0xfffffffffffffffc);
                v30 = v29 + 8;
                v31 = *(uint32_u *)v30;
                *(uint32_u *)v30 = v31 - 1;
                if (v31 == 1) {
                    v32 = *(ptr_u *)&g_14251f348;
                    VCALL(v32, 12)(v32, v29) /* likely */;
                }
                v33 = local_98;
            } else {
                sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_a8, "full"), &local_b0, &g_142019304));
                v34 = (void *)(local_b0 & 0xfffffffffffffffc);
                v35 = v34 + 8;
                v36 = *(uint32_u *)v35;
                *(uint32_u *)v35 = v36 - 1;
                if (v36 == 1) {
                    v37 = *(ptr_u *)&g_14251f348;
                    VCALL(v37, 12)(v37, v34) /* likely */;
                }
                v33 = local_a8;
            }
            v38 = (void *)(v33 & 0xfffffffffffffffc);
            v39 = v38 + 8;
            v40 = *(uint32_u *)v39;
            *(uint32_u *)v39 = v40 - 1;
            if (v40 == 1) {
                v41 = *(ptr_u *)&g_14251f348;
                VCALL(v41, 12)(v41, v38) /* likely */;
            }
        }
        if (this->f0x84_32 == 1024) {
            v42 = ImmGetOpenStatus(v1) /* likely */;
            if ((uint32_t)v42 != 0) {
                v43 = *(uint32_u *)shadow_1;
                if (((uint8_t)v43 & 1) == 0) {
                    if (((uint8_t)v43 & 8) == 0) {
                        sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_38, "Alphanumeric_HalfShape"), &local_40, &g_142019304));
                        v44 = (void *)(local_40 & 0xfffffffffffffffc);
                        v45 = v44 + 8;
                        v46 = *(uint32_u *)v45;
                        *(uint32_u *)v45 = v46 - 1;
                        if (v46 == 1) {
                            v47 = *(ptr_u *)&g_14251f348;
                            VCALL(v47, 12)(v47, v44) /* likely */;
                        }
                        v48 = local_38;
                    } else {
                        sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_48, "Alphanumeric_FullShape"), &local_50, &g_142019304));
                        v49 = (void *)(local_50 & 0xfffffffffffffffc);
                        v50 = v49 + 8;
                        v51 = *(uint32_u *)v50;
                        *(uint32_u *)v50 = v51 - 1;
                        if (v51 == 1) {
                            v52 = *(ptr_u *)&g_14251f348;
                            VCALL(v52, 12)(v52, v49) /* likely */;
                        }
                        v48 = local_48;
                    }
                } else {
                    v53 = v43 & 0xa;
                    this->f0xa8_8 = 1;
                    if (v53 != 10) {
                        if (v53 != 8) {
                            sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_58, "Katakana_HalfShape"), &local_60, &g_142019304));
                            v54 = (void *)(local_60 & 0xfffffffffffffffc);
                            v55 = v54 + 8;
                            v56 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = v56 - 1;
                            if (v56 == 1) {
                                v57 = *(ptr_u *)&g_14251f348;
                                VCALL(v57, 12)(v57, v54) /* likely */;
                            }
                            v48 = local_58;
                        } else {
                            sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_68, "Hiragana_FullShape"), &local_70, &g_142019304));
                            v58 = (void *)(local_70 & 0xfffffffffffffffc);
                            v59 = v58 + 8;
                            v60 = *(uint32_u *)v59;
                            *(uint32_u *)v59 = v60 - 1;
                            if (v60 == 1) {
                                v61 = *(ptr_u *)&g_14251f348;
                                VCALL(v61, 12)(v61, v58) /* likely */;
                            }
                            v48 = local_68;
                        }
                    } else {
                        sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_78, "Katakana_FullShape"), &local_80, &g_142019304));
                        v62 = (void *)(local_80 & 0xfffffffffffffffc);
                        v63 = v62 + 8;
                        v64 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = v64 - 1;
                        if (v64 == 1) {
                            v65 = *(ptr_u *)&g_14251f348;
                            VCALL(v65, 12)(v65, v62) /* likely */;
                        }
                        v48 = local_78;
                    }
                }
            } else {
                this->f0xa8_8 = v42;
                sub_141374840(&shadow_2, sub_1413747f0(sub_141374040(&local_88, "DirectInput"), &local_90, &g_142019304));
                v66 = (void *)(local_90 & 0xfffffffffffffffc);
                v67 = v66 + 8;
                v68 = *(uint32_u *)v67;
                *(uint32_u *)v67 = v68 - 1;
                if (v68 == 1) {
                    v69 = *(ptr_u *)&g_14251f348;
                    VCALL(v69, 12)(v69, v66) /* likely */;
                }
                v48 = local_88;
            }
            v70 = (void *)(v48 & 0xfffffffffffffffc);
            v71 = v70 + 8;
            v72 = *(uint32_u *)v71;
            *(uint32_u *)v71 = v72 - 1;
            if (v72 == 1) {
                v73 = *(ptr_u *)&g_14251f348;
                VCALL(v73, 12)(v73, v70) /* likely */;
            }
        }
        v74 = (struct class_14205a480 *)this->f0x78_64;
        v74->vt->vf17(v74, (shadow_2 & 0xfffffffffffffffc) + 12) /* likely */;
        ImmReleaseContext(*(uint64_u *)(this->f0x78_64 + 104), v1) /* likely */;
        v75 = (void *)(local_30 & 0xfffffffffffffffc);
        v76 = v75 + 8;
        v77 = *(uint32_u *)v76;
        *(uint32_u *)v76 = v77 - 1;
        if (v77 == 1) {
            v78 = *(ptr_u *)&g_14251f348;
            VCALL(v78, 12)(v78, v75) /* likely */;
        }
    }
    v79 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v80 = v79 + 8;
    v81 = *(uint32_u *)v80;
    *(uint32_u *)v80 = v81 - 1;
    if (v81 == 1) {
        v82 = *(ptr_u *)&g_14251f348;
        VCALL(v82, 12)(v82, v79) /* likely */;
    }
    return;
}
