/* class_141cd2048::vf89 @ 0x14089f5d0
 * name: class_141cd2048::vf89 (vtable); C name class_141cd2048__vf89
 * 597 bytes, 49 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089f664 sub_1406ce6c0
 *   0x14089f6d4 sub_1402d7bd0
 *   0x14089f6f8 sub_140324c10
 *   0x14089f770 sub_140324820
 *   0x14089f799 sub_1406ce1c0
 *   0x14089f7a3 sub_1406ce1c0
 *   0x14089f7e0 (indirect)
 *   0x14089f802 sub_140324820
 * structure: 30 ifs, 0 switches, 5 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd2048 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 89 of 0x141cd2048 vtable_141cd2048 [code]
 * interface:
 *   signature: void class_141cd2048__vf89(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd2048; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xe0_64, f0xe8_64, f0xf0_32 */

struct s_14089f5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14089f5d0_32 * */
    uint8_t _pad_0x70[216];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f5d0_32) == 340, "");

struct s_14089f5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089f5d0_34 * */
    uint8_t _pad_0x58[128];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f5d0_33) == 224, "");

struct s_14089f5d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089f5d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f5d0_34) == 136, "");

struct s_14089f5d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14089f5d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f5d0_35) == 144, "");

struct s_14089f5d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f5d0_36) == 252, "");

struct s_14089f5d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089f5d0_38 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f5d0_37) == 232, "");

struct s_14089f5d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089f5d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089f5d0_38) == 136, "");

// 0x14089f5d0 class_141cd2048__vf89 (597 bytes)
// likely: that there is no result (heuristic)
void class_141cd2048__vf89(struct class_141cd2048 *this)
{
    struct s_14089f5d0_32 *v1, *v22, *v24;
    uint64_t v2, v4, v8, v16, v19, v20;
    void *v3, *v11;
    int32_t v5, v6, v10, v12, v13, v14, v15, v17;
    struct s_14089f5d0_33 *v7;
    struct s_14089f5d0_34 *v9;
    struct s_14089f5d0_37 *v18;
    struct s_14089f5d0_38 *v21;
    struct s_14089f5d0_36 *v23;
    uint64_t local_38;
    uint8_t local_30[8];

    this->f0xf0_32 = this->f0xf0_32 & 0xfffffffe;
    if (this->f0xe8_64 == 0) {
        return;
    }
    v1 = (struct s_14089f5d0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    do {
        local_38 = 0;
        *(uint32_u *)local_30 = 0;
        *(uint32_u *)&local_30[4] = 0;
        v2 = this->f0xe8_64;
        if (v2 == 0) {
            v3 = NULL;
        } else if ((int32_t)v1->f0x150_32 < 1) {
            v3 = NULL;
        } else {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v3 = NULL;
            do {
                v7 = *(ptr_u *)(v4 + v1->f0x148_64);
                if (v7 == NULL) goto continue_b24;
                v8 = sub_1406ce6c0();
                if (v8 != 0) {
                    v9 = (struct s_14089f5d0_34 *)v7->f0x50_64;
                    if (v9 == NULL) goto L_b23;
                    while ((uint64_t)v9 != v8) {
                        v9 = (struct s_14089f5d0_34 *)v9->f0x80_64;
                        if (v9 == NULL) goto L_b23;
                    }
                }
                if (v7->f0xd8_64 == v2) {
                    v10 = *(uint32_u *)local_30;
                    if (v10 >= 1) {
                        v11 = v3;
                        v12 = 0;
                        do {
                            if (*(uint64_u *)v11 == (uint64_t)v7) {
                                v6 = v10;
                                goto continue_b24;
                            }
                            v13 = v12 + 1;
                            v11 = v11 + 8;
                            v12 = v13;
                        } while (v12 < v10);
                    }
                    v14 = v10 + 1;
                    *(uint32_u *)local_30 = v14;
                    v15 = *(uint32_u *)&local_30[4];
                    if (v14 > v15) {
                        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
                        *(uint32_u *)&local_30[4] = v16;
                        if (v3 != NULL || (int32_t)v16 >= 1) {
                            v3 = (void *)sub_140324c10(v3, (uint32_t)(v16 << 3), 8) /* likely */;
                            local_38 = (uint64_t)v3;
                        }
                    }
                    *(ptr_u *)(v3 + ((int64_t)v10 << 3)) = v7;
                }
            L_b23:
                v6 = *(uint32_u *)local_30;
            continue_b24:
                v17 = v5 + 1;
                v4 = v4 + 8;
                v5 = v17;
            } while (v5 < (int32_t)v1->f0x150_32);
            if (v6 > 0) {
                v18 = *(ptr_u *)v3;
                if (v18 != NULL) {
                    v19 = v18->f0x50_64;
                    if (v19 == sub_1406ce1c0()) {
                        v20 = sub_1406ce1c0();
                        if (v20 != 0) {
                            v21 = (struct s_14089f5d0_38 *)v18->f0x50_64;
                            while (v21 != NULL) {
                                if ((uint64_t)v21 == v20) goto L_b43;
                                v21 = (struct s_14089f5d0_38 *)v21->f0x80_64;
                            }
                            v18 = NULL;
                        }
                    L_b43:
                        v19 = v18->f0xe0_64;
                    }
                    this->f0xe0_64 = v19;
                    if ((uint32_t)this->vt->vf102(this) /* likely */ != 0) {
                        this->f0xf0_32 = this->f0xf0_32 | 1;
                    }
                }
                *(uint64_u *)local_30 = 0;
                if (v3 == NULL) {
                    return;
                }
                sub_140324820(v3) /* likely */;
                return;
            }
        }
        v22 = (struct s_14089f5d0_32 *)v1->f0x68_64;
        if (v22 != NULL) {
            v1 = v22;
        } else {
            v23 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 136);
            if ((int32_t)v23->f0xf8_32 >= 1) {
                v24 = *(ptr_u *)v23->f0xf0_64;
                if (v1 != v24) {
                    v1 = v24;
                    goto L_b32;
                }
            }
            v1 = NULL;
        }
    L_b32:
        *(uint64_u *)local_30 = 0;
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
    } while (v1 != NULL);
    return;
}
