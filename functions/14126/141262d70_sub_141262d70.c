/* sub_141262d70 @ 0x141262d70
 * 875 bytes, 65 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141262d81 __chkstk
 *   0x141262e76 sub_1412ba0f0
 *   0x141262ecd strncpy (import)
 *   0x141262fcd sub_1412083e0
 *   0x141262fff sub_1412ba450
 *   0x14126305f strncpy (import)
 * structure: 38 ifs, 0 switches, 4 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90f14 "%lld"
 * interface:
 *   signature: i64@rax sub_141262d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141262d70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141262d70_32) == 16, "");

// 0x141262d70 sub_141262d70 (875 bytes)
// likely: the result (heuristic)
uint64_t sub_141262d70(void *a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1, v24;
    uint64_t v2, v3, v4, v11, v12, v15, v19, v20, v22;
    struct s_141262d70_32 *v5;
    uint32_t v6, v9, v13, v14, v17;
    void *v7, *v8, *v10, *v16, *v18;
    int64_t v21, v23;

    __chkstk();
    if (a2 == NULL) {
        if (a4 != 0) {
            *(uint8_t *)a3 = 0;
        }
        return 1;
    }
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 - 1;
        v2 = (((v3 << 1) + 1 + v3) << 3) + (uint64_t)a2;
    }
    if (v1 < 1) {
        v4 = 0;
    } else {
        v5 = (struct s_141262d70_32 *)(v2 + 8);
        v4 = 0;
        v6 = 0;
        for (;;) {
            v7 = (void *)v5 - 8;
            if (*(uint32_u *)v7 != 0) {
                if (v4 != 0) {
                    v4 = v4 + 1;
                    if (a4 != 0) {
                        *(uint8_t *)a3 = a4 != 1 ? (uint32_t)44 : 0;
                        a4 = a4 - 1;
                        a3 = a3 + 1;
                    }
                }
                if ((v5->f0x4_8 & 1) == 0) {
                    if (v5->f0x0_32 == 2) {
                        v4 = v4 + 1;
                        if (a4 != 0) {
                            *(uint8_t *)a3 = a4 != 1 ? (uint32_t)45 : 0;
                            a4 = a4 - 1;
                            a3 = a3 + 1;
                        }
                    }
                } else {
                    if (a4 != 0) {
                        *(uint8_t *)a3 = a4 != 1 ? (uint32_t)63 : 0;
                        a4 = a4 - 1;
                        a3 = a3 + 1;
                    }
                    v4 = v4 + 1;
                }
                v8 = (void *)sub_1412ba0f0(a1, *(uint32_u *)v7);
                if (v8 == NULL) {
                    return 0;
                }
                v9 = 0;
                v10 = v8;
                while (*(uint8_t *)v10 != 0) {
                    if (v9 > 0x7fffffff) break;
                    v10 = v10 + 1;
                    v9 = v9 + 1;
                }
                v11 = v9 & 0x7fffffff;
                v4 = v4 + v11;
                if (a4 != 0) {
                    v12 = a4 >= v11 + 1 ? v11 : a4 - 1;
                    if (v12 != 0) {
                        strncpy(a3, v8, v12) /* likely */;
                        a4 = a4 - v12;
                        a3 = a3 + v12;
                    }
                    if (v12 < v11 && a4 == 1) {
                        *(uint8_t *)a3 = 0;
                        a4 = 0;
                        a3 = a3 + 1;
                    }
                }
                v13 = v5->f0x0_32;
                if (v13 != 0) {
                    if (v13 != 1) goto L_b57;
                    if (a4 == 0) {
                        v4 = v4 + 1;
                        goto L_b36;
                    }
                    *(uint8_t *)a3 = a4 != 1 ? (uint32_t)33 : 0;
                    a4 = a4 - 1;
                    a3 = a3 + 1;
                    v4 = v4 + 1;
                }
                if (a4 != 0) {
                    *(uint8_t *)a3 = a4 != 1 ? (uint32_t)61 : 0;
                    a4 = a4 - 1;
                    a3 = a3 + 1;
                }
            L_b36:
                v14 = *(uint32_u *)((void *)v5 - 4);
                v15 = v4 + 1;
                if (v14 == 0) {
                    v16 = (void *)sub_1412ba450(a1, v5->f0x8_32);
                    if (v16 == NULL) {
                        return 0;
                    }
                    v17 = 0;
                    v18 = v16;
                    while (*(uint8_t *)v18 != 0) {
                        if (v17 > 0x7fffffff) break;
                        v18 = v18 + 1;
                        v17 = v17 + 1;
                    }
                    v19 = v17 & 0x7fffffff;
                    v4 = v15 + v19;
                    if (a4 != 0) {
                        v20 = a4 >= v19 + 1 ? v19 : a4 - 1;
                        if (v20 != 0) {
                            strncpy(a3, v16, v20) /* likely */;
                            a4 = a4 - v20;
                            a3 = a3 + v20;
                        }
                        if (v20 < v19) {
                            if (a4 != 1) goto L_b58;
                            *(uint8_t *)a3 = 0;
                            a4 = 0;
                            a3 = a3 + 1;
                            goto L_b58;
                        }
                    }
                } else {
                    if (v14 != 1) {
                        return 0;
                    }
                    v21 = v5->f0x8_64;
                    v22 = (uint64_t)((uint32_t)(v21 >> 63) & v14) + 1;
                    v23 = v21 > -1 ? v21 : -v21;
                    if (v23 >= 10) {
                        do {
                            v22 = v22 + 1;
                            v23 = v23 / 10;
                        } while (v23 > 9);
                        v21 = v5->f0x8_64;
                    }
                    v4 = v15 + v22;
                    if (a4 != 0) {
                        sub_1412083e0(a3, a4, "%lld", v21) /* likely */;
                        if (a4 >= v22) {
                            a4 = a4 - v22;
                            a3 = a3 + v22;
                            goto L_b58;
                        }
                        a3 = a3 + a4;
                        a4 = 0;
                        goto L_b58;
                    }
                }
            L_b57:;
            }
        L_b58:
            v24 = v6 + 1;
            if (v24 >= *(int32_u *)a2) break;
            v5 = (void *)v5 - 24;
            v6 = v24;
        }
    }
    if (a4 != 0) {
        *(uint8_t *)a3 = 0;
    }
    return v4 + 1;
}
