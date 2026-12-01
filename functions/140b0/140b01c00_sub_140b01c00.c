/* sub_140b01c00 @ 0x140b01c00
 * 929 bytes, 53 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b01c4b sub_14038f5c0
 *   0x140b01c63 sub_140af1a50
 *   0x140b01ca7 sub_140324c10
 *   0x140b01cca memcpy (import)
 *   0x140b01cda sub_1403c4d50
 *   0x140b01d05 sub_140396550
 *   0x140b01d1a sub_140324820
 *   0x140b01d33 sub_140af1ff0
 *   0x140b01d40 sub_1417096b8
 *   0x140b01d6c sub_1403a7600
 *   0x140b01dff memmove (import)
 *   0x140b01e74 sub_140af1ff0
 *   0x140b01e81 sub_1417096b8
 *   0x140b01ea0 sub_1409b3370
 *   0x140b01eba sub_14030d350
 *   0x140b01ef4 sub_1402d7bd0
 *   0x140b01f17 sub_140324c10
 *   0x140b01f39 sub_140b053f0
 *   0x140b01f45 sub_140af4700
 *   0x140b01f6f sub_140b01a40
 * tail calls:
 *   sub_140af4c30
 * structure: 28 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d3fcf0 u"FPhysXParticleSystem %s failed to be created in PhysX Sdk!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140b01c00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b01c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01c00_0) == 68, "");

struct s_140b01c00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[80];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[59];
            uint64_t f0xc8_64; /* struct s_140b01c00_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01c00_32) == 208, "");

struct s_140af1a50_0; /* likely: accessed elsewhere (types.h) */

struct s_140b01c00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01c00_33) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b01c00_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[140];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[51];
            uint64_t f0xc0_64; /* struct s_1409b3370_0 * */
            uint64_t f0xc8_64; /* struct s_140af1ff0_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01c00_34) == 208, "");

struct s_140af1ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b3370_0; /* likely: accessed elsewhere (types.h) */

struct s_140b01c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b01a40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01c00_35) == 208, "");

struct s_140b01a40_0; /* likely: accessed elsewhere (types.h) */

// 0x140b01c00 sub_140b01c00 (929 bytes)
// likely: that there is no result (heuristic)
void sub_140b01c00(struct s_140b01c00_0 *a1)
{
    int32_t v1, v8, v11, v12, v18, v21, v26, v28, v29, v30, v31, v35, v36;
    int64_t v2, v13, v22;
    struct s_140b01c00_32 *v3;
    struct s_140af1a50_0 *v4;
    struct s_140b01c00_33 *v5, *v10;
    uint32_t v6, v14, v16, v20;
    uint64_t v7, v9, v15, v19, v32, v33, v34;
    void *v17, *v27;
    struct s_140b01c00_34 *v23;
    struct s_140af1ff0_0 *v24;
    struct s_1409b3370_0 *v25;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x30_32 - 1;
    shadow_1 = v1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            v3 = *(ptr_u *)(a1->f0x28_64 + (v2 << 3));
            if ((v3->f0x8c_8 & 0x20) == 0) {
                v4 = (struct s_140af1a50_0 *)sub_14038f5c0(200) /* likely */;
                shadow_2 = (uint64_t)v4;
                if (v4 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_140b01c00_33 *)sub_140af1a50(v4, v3);
                }
                v3->f0xc8_64 = (uint64_t)v5;
                if (v5->f0x0_64 != 0) {
                    v3->f0x8c_32 = v3->f0x8c_32 & 0xffffffef;
                    *(ptr_u *)shadow_0 = v3;
                    sub_1403a7600((void *)a1 + 24, shadow_0);
                } else {
                    if (v3->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v3 + 72, &local_48);
                        v6 = *(uint32_u *)local_40;
                    } else {
                        local_48 = 0;
                        *(uint32_u *)local_40 = 16;
                        *(uint32_u *)&local_40[4] = 16;
                        v7 = sub_140324c10(0, 32, 8) /* likely */;
                        local_48 = v7;
                        v8 = *(uint32_u *)local_40;
                        if (v8 == 0) {
                            v6 = v8;
                        } else {
                            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                            v6 = *(uint32_u *)local_40;
                        }
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"FPhysXParticleSystem %s failed to be created in PhysX Sdk!", v6 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_40 = 0;
                    v9 = local_48;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                        local_48 = 0;
                    }
                    v10 = (struct s_140b01c00_33 *)v3->f0xc8_64;
                    if (v10 != NULL) {
                        sub_140af1ff0(v10);
                        sub_14038f780();
                    }
                    v3->f0xc8_64 = 0;
                    v3->f0x8c_32 = v3->f0x8c_32 | 0x20;
                }
            }
            v11 = a1->f0x30_32;
            if (v11 == 0) goto continue_b30;
            *(uint32_u *)shadow_0 = 0;
            v12 = 0;
            v13 = 0;
            v14 = *(uint64_u *)a1->f0x28_64 != (uint64_t)v3;
            v15 = 0;
            do {
                v16 = v12 + 1;
                v13 = v13 + 1;
                if (v13 < v11) {
                    v17 = (void *)(a1->f0x28_64 + (v13 << 3));
                    while (v14 == (*(uint64_u *)v17 != (uint64_t)v3)) {
                        v16 = v16 + 1;
                        v13 = v13 + 1;
                        if (v13 >= v11) break;
                        v17 = v17 + 8;
                    }
                }
                v18 = v16 - v12;
                if (v14 == 0) goto continue_b28;
                if ((uint32_t)v15 != (uint32_t)v12) {
                    v19 = a1->f0x28_64;
                    memmove(v19 + ((int64_t)(int32_t)v15 << 3), v19 + ((int64_t)v12 << 3), (int64_t)v18 << 3, v15) /* likely */;
                    v15 = *(uint32_u *)shadow_0;
                }
                v20 = (uint32_t)v15 + v18;
                *(uint32_u *)shadow_0 = v20;
                v15 = v20;
            continue_b28:
                v12 = v16;
                v14 = v14 ^ 1;
            } while (v13 < v11);
            a1->f0x30_32 = v15;
        continue_b30:
            v2 = shadow_1 - 1;
            shadow_1 = v2;
        } while (v2 > -1);
    }
    v21 = a1->f0x20_32 - 1;
    if (v21 >= 0) {
        v22 = v21;
        do {
            v23 = *(ptr_u *)(a1->f0x18_64 + (v22 << 3));
            if ((v23->f0x8c_8 & 0x10) == 0) goto continue_b47;
            v24 = (struct s_140af1ff0_0 *)v23->f0xc8_64;
            if (v24 != NULL) {
                sub_140af1ff0(v24);
                sub_14038f780();
            }
            v23->f0xc8_64 = 0;
            v23->f0x8c_32 = v23->f0x8c_32 & 0xffffffcf;
            v25 = (struct s_1409b3370_0 *)v23->f0xc0_64;
            if (v25 != NULL) {
                sub_1409b3370(v25);
                v23->f0xc0_64 = 0;
            }
            *(ptr_u *)shadow_0 = v23;
            sub_14030d350((void *)a1 + 24, shadow_0);
            v26 = a1->f0x30_32;
            if (v26 >= 1) {
                v27 = (void *)a1->f0x28_64;
                v28 = 0;
                do {
                    if (*(uint64_u *)v27 == (uint64_t)v23) goto continue_b47;
                    v29 = v28 + 1;
                    v27 = v27 + 8;
                    v28 = v29;
                } while (v28 < v26);
            }
            v30 = v26 + 1;
            a1->f0x30_32 = v30;
            v31 = a1->f0x34_32;
            if (v30 <= v31) {
                *(ptr_u *)(a1->f0x28_64 + ((int64_t)v26 << 3)) = v23;
            } else {
                v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 8);
                a1->f0x34_32 = v32;
                v33 = a1->f0x28_64;
                if (v33 != 0 || (int32_t)v32 >= 1) {
                    a1->f0x28_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                    *(ptr_u *)(a1->f0x28_64 + ((int64_t)v26 << 3)) = v23;
                } else {
                    *(ptr_u *)(a1->f0x28_64 + ((int64_t)v26 << 3)) = v23;
                }
            }
        continue_b47:
            v22 = v22 - 1;
        } while (v22 > -1);
    }
    sub_140b053f0(a1);
    sub_140af4700(a1, a1->f0x40_32);
    if ((int32_t)a1->f0x20_32 >= 1) {
        v34 = 0;
        v35 = 0;
        do {
            sub_140b01a40(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + v34) + 200));
            v36 = v35 + 1;
            v34 = v34 + 8;
            v35 = v36;
        } while (v35 < (int32_t)a1->f0x20_32);
    }
    sub_140af4c30(a1, a1->f0x40_32); return;
}
