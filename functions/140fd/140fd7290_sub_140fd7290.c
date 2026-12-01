/* sub_140fd7290 @ 0x140fd7290
 * 630 bytes, 46 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd72f3 sub_140fd6e40
 *   0x140fd7352 sub_140fcff30
 *   0x140fd73a2 (indirect)
 *   0x140fd740b sub_140fcff30
 *   0x140fd7429 sub_140fd2dc0
 *   0x140fd7431 class_141f1d380::class_141f1d380 (2)
 *   0x140fd743e void AK::MemoryMgr::Free(int, void*)
 *   0x140fd746b memmove (import)
 *   0x140fd74c6 sub_140fd6e40
 *   0x140fd74ce sub_140fd62c0
 * structure: 26 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518591 g_142518591 write 1
 *   0x1425185a0 g_1425185a0 read|write 4
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read|write 4
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read 4
 * interface:
 *   signature: void sub_140fd7290()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd7290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_140fd7290_33 * */
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_140fd7290_34 * */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[56];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[152];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7290_32) == 341, "");

struct s_140fd7290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd7290_33 * */
    uint8_t _pad_0x20[388];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7290_33) == 424, "");

struct s_140fd7290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7290_34) == 128, "");

struct s_140fd7290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7290_35) == 84, "");

struct s_140fd7290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7290_36) == 768, "");

struct s_140fd62c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd7290 sub_140fd7290 (630 bytes)
// likely: that there is no result (heuristic)
void sub_140fd7290(void)
{
    uint64_t rdi; // = rdi at entry
    void *v1, *v16, *v18;
    struct s_140fd7290_32 *v2;
    struct s_140fd7290_33 *v3, *v4, *v6;
    uint64_t v5, v17;
    struct s_140fd7290_34 *v7, *v14;
    struct s_140fd7290_35 *v8;
    uint32_t v9, v10, v11, v13;
    bool v12;
    struct s_140fd7290_36 *v15;
    struct s_140fd62c0_0 *v19;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)&g_1425185a0 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1425185a8;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            if (*(uint32_u *)&g_1425185a0 == 1) {
                sub_140fd6e40(v2);
                v3 = (struct s_140fd7290_33 *)v2->f0x38_64;
                v4 = v3;
                v5 = 0;
                while (v4 != NULL) {
                    v6 = (struct s_140fd7290_33 *)v4->f0x18_64;
                    v5 = v4->f0x1a4_32 != 0 ? (uint32_t)v5 : (uint32_t)(v5 + 1);
                    v4 = v6;
                }
                rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 == 0);
                if ((uint32_t)v5 == 0 && v3 == NULL) {
                    v7 = (struct s_140fd7290_34 *)v2->f0x70_64;
                    if (v7 == NULL || v7->f0x78_64 == (uint64_t)v3) {
                        v8 = (struct s_140fd7290_35 *)sub_140fcff30((void *)v2 + 112);
                        if (v8 != NULL) {
                            v9 = v8->f0x50_32;
                            v10 = (v9 >> 8) & 0xf;
                            if (v10 != 3) {
                                v11 = *(uint32_u *)VCALL(v2, 13)(v2, shadow_0) /* likely */;
                                if ((uint8_t)v9 != (uint8_t)v11) {
                                    v12 = 0;
                                } else if (v10 != ((v11 >> 8) & 0xf)) {
                                    v12 = 0;
                                } else {
                                    v12 = ((v11 ^ v9) & 0xfffff000) == 0;
                                }
                            } else {
                                v13 = v2->f0xb8_32;
                                if ((uint8_t)v9 != (uint8_t)v13) {
                                    v12 = 0;
                                } else if ((v13 & 0xf00) != 768) {
                                    v12 = 0;
                                } else {
                                    v12 = ((v13 ^ v9) & 0xfffff000) == 0;
                                }
                            }
                            if (v12) {
                                rdi = ((uint64_t)v9 & 0xffffffffffffff00) | 0;
                            } else {
                                rdi = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
                if ((uint8_t)rdi == 0) {
                    v2->f0x154_8 = v2->f0x154_8 | 0x10;
                    v1 = v1 + 8;
                    continue;
                }
            }
            if (v2 != NULL) {
                if (v2->f0x38_64 == 0) {
                    v14 = (struct s_140fd7290_34 *)v2->f0x70_64;
                    if (v14 == NULL) {
                        if (v2->f0x78_64 == 0) goto L_b33;
                    } else if (v14->f0x78_64 != 0) goto L_b33;
                    v15 = (struct s_140fd7290_36 *)sub_140fcff30((void *)v2 + 112);
                    if (v15 != NULL) {
                        v16 = (void *)v15->f0x2f8_64;
                        if (v16 == v2 || v16 == NULL) {
                            sub_140fd2dc0(v15);
                        }
                    }
                }
            L_b33:
                class_141f1d380__ctor_2((struct class_141f1d380 *)v2);
                AK__MemoryMgr__Free(5) /* likely */;
            }
            v17 = *(uint64_u *)&g_1425185a8 + ((uint64_t)(*(uint32_u *)&g_1425185b0 - 1) << 3);
            if ((uint64_t)v1 < v17) {
                memmove(v1, v1 + 8, (uint32_t)(v17 - (uint64_t)v1) & 0xfffffff8) /* likely */;
            }
            *(uint32_u *)&g_1425185b0 = *(uint32_u *)&g_1425185b0 - 1;
            *(uint8_t *)&g_142518591 = 1;
        } while ((uint64_t)v1 != *(uint64_u *)&g_1425185a8 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3));
    }
    v18 = *(ptr_u *)&g_1425185b8;
    if ((uint64_t)v18 != (uint64_t)v18 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3)) {
        do {
            v19 = *(ptr_u *)v18;
            sub_140fd6e40(v19);
            sub_140fd62c0(v19);
            v18 = v18 + 8;
        } while ((uint64_t)v18 != *(uint64_u *)&g_1425185b8 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3));
    }
    *(uint32_u *)&g_1425185a0 = 0;
    return;
}
