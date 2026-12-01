/* class_141cd3a38::vf99 @ 0x140890c40
 * name: class_141cd3a38::vf99 (vtable); C name class_141cd3a38__vf99
 * 817 bytes, 47 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140890ca6 sub_1408542a0
 *   0x140890cb5 sub_140853fe0
 *   0x140890d03 sub_140324c10
 *   0x140890d24 memcpy (import)
 *   0x140890d33 sub_1403c4d50
 *   0x140890d51 _wcsicmp (import)
 *   0x140890d79 sub_140324820
 *   0x140890e61 sub_140324c10
 *   0x140890e82 memcpy (import)
 *   0x140890e91 sub_1403c4d50
 *   0x140890ead _wcsicmp (import)
 *   0x140890ed2 sub_140324820
 *   0x140890efd sub_14036f880
 *   0x140890f0a sub_14036d780
 *   0x140890f4d sub_140324820
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb07a0 u"Vector"
 *   0x141cb07b0 u"Vector"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd3a38 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cd3a38 vtable_141cd3a38 [code]
 * interface:
 *   signature: void class_141cd3a38__vf99(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140853fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140890c40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140890c40_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140890c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890c40_2) == 208, "");

struct s_140890c40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890c40_3) == 36, "");

struct s_140890c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890c40_32) == 492, "");

struct s_140890c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140890c40_35 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_140890c40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890c40_33) == 208, "");

struct s_140890c40_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890c40_34) == 12, "");

struct s_140890c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890c40_35) == 492, "");

struct s_140890c40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890c40_36) == 60, "");

// 0x140890c40 class_141cd3a38__vf99 (817 bytes)
// likely: that there is no result (heuristic)
void class_141cd3a38__vf99(uint64_t a1, struct s_140853fe0_0 *a2, struct s_140890c40_2 *a3, struct s_140890c40_3 *a4)
{
    uint64_t v1, v6, v8, v14, v16, v21, v25, v32, v34;
    uint32_t v2, v5, v13, v24;
    uint8_t v3, v11;
    struct s_140890c40_33 *v4, *v10;
    int32_t v7, v15, v17, v19, v26;
    void *v9, *v18, *v20, *v30;
    struct s_140890c40_36 *v12;
    int64_t v22;
    struct s_140890c40_34 *v23, *v33;
    float v27, v28, v29, v31;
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
        v4 = (struct s_140890c40_33 *)a3->f0xc8_64;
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
            v10 = (struct s_140890c40_33 *)a3->f0xc8_64;
            if (v10 == NULL) {
                v11 = 0;
            } else if ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x100000) == 0) {
                v11 = 0;
            } else {
                v12 = (struct s_140890c40_36 *)v10->f0xc8_64;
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
                v18 = (void *)a2 + (int32_t)a3->f0x98_32;
                v19 = *(uint32_u *)local_30;
                sub_14036f880(v18, (uint32_t)v19, (uint32_t)v17) /* likely */;
                sub_14036d780(v18, (uint32_t)v19, (uint32_t)v17);
                if (v19 >= 1) {
                    v20 = v9;
                    v21 = 0;
                    v22 = (uint32_t)v19;
                    do {
                        v23 = *(ptr_u *)v20;
                        v24 = v23->f0x8_32;
                        v25 = v21 + *(uint64_u *)v18;
                        *(uint64_u *)v25 = v23->f0x0_64;
                        *(uint32_u *)(v25 + 8) = v24;
                        v20 = v20 + 8;
                        v21 = v21 + v17;
                        v22 = v22 - 1;
                    } while (v22 != 0);
                }
            }
        }
    } else {
        v26 = *(uint32_u *)local_30;
        if (v26 < 1) {
            v27 = 0.0f;
            v28 = 0.0f;
            v29 = 0.0f;
        } else {
            v30 = v9;
            v31 = 0.0f;
            v28 = 0.0f;
            v29 = 0.0f;
            v32 = (uint32_t)v26;
            do {
                v33 = *(ptr_u *)v30;
                v27 = v31 + v33->f0x0_f32;
                v28 = v28 + v33->f0x4_f32;
                v29 = v29 + v33->f0x8_f32;
                v30 = v30 + 8;
                v31 = v27;
                v32 = v32 - 1;
            } while (v32 != 0);
        }
        v34 = (int32_t)a3->f0x98_32 + (uint64_t)a2;
        *(float_u *)v34 = v27;
        *(float_u *)(v34 + 4) = v28;
        *(float_u *)(v34 + 8) = v29;
    }
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
