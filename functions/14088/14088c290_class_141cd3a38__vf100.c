/* class_141cd3a38::vf100 @ 0x14088c290
 * name: class_141cd3a38::vf100 (vtable); C name class_141cd3a38__vf100
 * 750 bytes, 47 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088c2f6 sub_1408542a0
 *   0x14088c305 sub_140853fe0
 *   0x14088c353 sub_140324c10
 *   0x14088c374 memcpy (import)
 *   0x14088c383 sub_1403c4d50
 *   0x14088c3a1 _wcsicmp (import)
 *   0x14088c3c9 sub_140324820
 *   0x14088c487 sub_140324c10
 *   0x14088c4a8 memcpy (import)
 *   0x14088c4b7 sub_1403c4d50
 *   0x14088c4d3 _wcsicmp (import)
 *   0x14088c4f8 sub_140324820
 *   0x14088c55a sub_140324820
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb0818 u"Vector"
 *   0x141cb0828 u"Vector"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd3a38 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 100 of 0x141cd3a38 vtable_141cd3a38 [code]
 * interface:
 *   signature: void class_141cd3a38__vf100(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140853fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088c290_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088c290_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14088c290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c290_2) == 208, "");

struct s_14088c290_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c290_3) == 36, "");

struct s_14088c290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c290_32) == 492, "");

struct s_14088c290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_14088c290_35 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_14088c290_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c290_33) == 208, "");

struct s_14088c290_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c290_34) == 12, "");

struct s_14088c290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c290_35) == 492, "");

struct s_14088c290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c290_36) == 60, "");

// 0x14088c290 class_141cd3a38__vf100 (750 bytes)
// likely: that there is no result (heuristic)
void class_141cd3a38__vf100(uint64_t a1, struct s_140853fe0_0 *a2, struct s_14088c290_2 *a3, struct s_14088c290_3 *a4)
{
    uint64_t v1, v6, v8, v14, v16, v18, v23, v24, v28, v29, v33;
    uint32_t v2, v5, v13, v17, v25, v30;
    uint8_t v3, v11;
    struct s_14088c290_33 *v4, *v10;
    int32_t v7, v15, v19, v20, v21, v27, v31;
    void *v9, *v22, *v32;
    struct s_14088c290_36 *v12;
    struct s_14088c290_34 *v26, *v34;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    shadow_1 = 0;
    if (a3 == NULL) {
        return;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if (a4->f0x20_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x18_64;
    }
    sub_1408542a0(a2, &local_38, v1);
    sub_140853fe0(a2, &local_38, v1);
    if ((*(uint32_u *)(a3->f0x50_64 + 488) & 0x100000) == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_14088c290_33 *)a3->f0xc8_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            if (v4->f0x38_32 != -1) {
                sub_1403c4d50((void *)v4 + 72, &local_48);
                v5 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v6 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v6;
                v7 = *(uint32_u *)local_40;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_40;
                }
            }
            if ((uint32_t)_wcsicmp(v5 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"Vector") /* likely */ != 0) {
                v2 = 13;
                v3 = 0;
            } else {
                v2 = 13;
                v3 = 1;
            }
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        v2 = v2 & 0xfffffffe;
        *(uint64_u *)local_40 = 0;
        v8 = local_48;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    v9 = (void *)local_38;
    if (v3 == 0) {
        if ((*(uint32_u *)(a3->f0x50_64 + 488) & 0x200000) != 0) {
            v10 = (struct s_14088c290_33 *)a3->f0xc8_64;
            if (v10 == NULL) {
                v11 = 0;
            } else if ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x100000) == 0) {
                v11 = 0;
            } else {
                v12 = (struct s_14088c290_36 *)v10->f0xc8_64;
                if (v12 == NULL) {
                    v11 = 0;
                } else {
                    if (v12->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v12 + 72, &local_48);
                        v13 = *(uint32_u *)local_40;
                    } else {
                        local_48 = 0;
                        *(uint32_u *)local_40 = 16;
                        *(uint32_u *)&local_40[4] = 16;
                        v14 = sub_140324c10(0, 32, 8) /* likely */;
                        local_48 = v14;
                        v15 = *(uint32_u *)local_40;
                        if (v15 == 0) {
                            v13 = v15;
                        } else {
                            memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                            v13 = *(uint32_u *)local_40;
                        }
                    }
                    v2 = v2 | 0x32;
                    if ((uint32_t)_wcsicmp(v13 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"Vector") /* likely */ != 0) {
                        v11 = 0;
                    } else {
                        v11 = 1;
                    }
                }
            }
            if (((uint8_t)v2 & 2) != 0) {
                *(uint64_u *)local_40 = 0;
                v16 = local_48;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                }
            }
            if (v11 != 0) {
                v17 = *(uint32_u *)(a3->f0xc8_64 + 116);
                v18 = (int32_t)a3->f0x98_32;
                v19 = *(uint32_u *)local_30;
                if (v19 >= 1) {
                    v20 = 0;
                    v21 = 0;
                    v22 = v9;
                    do {
                        v23 = v18 + (uint64_t)a2;
                        if (v20 >= *(int32_u *)(v23 + 8)) break;
                        v24 = v21 + *(uint64_u *)v23;
                        v25 = *(uint32_u *)(v24 + 8);
                        v26 = *(ptr_u *)v22;
                        v26->f0x0_64 = *(uint64_u *)v24;
                        v26->f0x8_32 = v25;
                        v27 = v20 + 1;
                        v20 = v27;
                        v21 = v21 + v17;
                        v22 = v22 + 8;
                    } while (v20 < v19);
                }
            }
        }
    } else {
        v28 = (int32_t)a3->f0x98_32 + (uint64_t)a2;
        v29 = *(uint64_u *)v28;
        v30 = *(uint32_u *)(v28 + 8);
        v31 = *(uint32_u *)local_30;
        if (v31 >= 1) {
            v32 = v9;
            v33 = (uint32_t)v31;
            do {
                v34 = *(ptr_u *)v32;
                v34->f0x0_64 = v29;
                v34->f0x8_32 = v30;
                v32 = v32 + 8;
                v33 = v33 - 1;
            } while (v33 != 0);
        }
    }
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
