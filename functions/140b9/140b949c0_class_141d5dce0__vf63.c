/* class_141d5dce0::vf63 @ 0x140b949c0
 * name: class_141d5dce0::vf63 (vtable); C name class_141d5dce0__vf63
 * 838 bytes, 47 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b94a50 sub_1402d7bd0
 *   0x140b94a6f sub_140324c10
 *   0x140b94ae1 sub_140324c10
 *   0x140b94b02 memcpy (import)
 *   0x140b94b11 sub_1403c4d50
 *   0x140b94b40 sub_1402d7bd0
 *   0x140b94b5f sub_140324c10
 *   0x140b94b7f memcpy (import)
 *   0x140b94b96 sub_140324820
 *   0x140b94bce sub_1402d7bd0
 *   0x140b94bed sub_140324c10
 *   0x140b94c4c sub_1402d7bd0
 *   0x140b94c6b sub_140324c10
 *   0x140b94cd7 sub_140398300
 *   0x140b94ce5 sub_140324820
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d609e0 u"TerrainMaterialResource:%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d5dce0 (slot 63, overrides _purecall) [likely]
 * vtable slots:
 *   slot 63 of 0x141d5dce0 vtable_141d5dce0 [code]
 * interface:
 *   signature: i64@rax class_141d5dce0__vf63(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb88a0::vf1 at 0x1404fb5cc, through class_141bb88a0::vf63 (vf63__purecall)
 */
struct class_141d5dce0; /* likely: a class, its layout is in types.h; fields used here: f0x228_64, f0x230_32, f0x238_32 */

struct s_140b949c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b949c0_32) == 740, "");

struct s_140b949c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b949c0_33) == 60, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140b949c0 class_141d5dce0__vf63 (838 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d5dce0__vf63(struct class_141d5dce0 *this, uint64_t a2)
{
    void *v1, *v2, *v16, *v20;
    uint64_t v3, v7, v12, v15, v19, v21, v22, v26, v27;
    int64_t v4, v9;
    uint32_t v5;
    int32_t v6, v10, v11, v14, v18, v23, v25, v28;
    bool v8, v24;
    struct s_140b949c0_32 *v13;
    struct s_140b949c0_33 *v17;
    struct s_140398300_0 *v29;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    if ((int32_t)this->f0x238_32 < 1) {
        v1 = NULL;
        v2 = (void *)&g_141a682c0;
    } else {
        shadow_0 = 0;
        v3 = 1;
        v4 = 0;
        v5 = 0;
        v2 = NULL;
        v6 = 0;
        v7 = 0;
        do {
            if ((this->f0x230_32 & (uint32_t)v3) == 0) goto continue_b41;
            v8 = (uint32_t)v4 == 0;
            if (v8) {
                v9 = 0;
            } else {
                v10 = v4 - 1;
                if (v10 == 0) {
                    v9 = (uint32_t)v4;
                } else {
                    v11 = (uint32_t)v4 + ((int32_t)-(int32_t)((uint32_t)v4 != 0) + 2);
                    *(uint32_u *)local_48 = v11;
                    if (v11 > (int32_t)v5) {
                        v12 = sub_1402d7bd0((uint32_t)v11, v5, 2);
                        *(uint32_u *)&local_48[4] = v12;
                        if (v2 != NULL || (int32_t)v12 >= 1) {
                            v2 = (void *)sub_140324c10(v2, (uint32_t)(v12 << 1), 8) /* likely */;
                            local_50 = (uint64_t)v2;
                        }
                        v7 = shadow_0;
                        v5 = v12;
                    }
                    *(uint32_u *)(v2 + ((int64_t)(int32_t)(v8 ? (uint32_t)v4 : (uint32_t)v10) << 1)) = 43;
                    v4 = (uint32_t)v11;
                    v9 = (uint32_t)v11;
                }
            }
            v13 = (struct s_140b949c0_32 *)this->f0x228_64;
            if (v6 >= (int32_t)v13->f0x2e0_32) {
                v14 = (int32_t)-(int32_t)((uint32_t)v9 != 0) + 18 + (uint32_t)v9;
                *(uint32_u *)local_48 = v14;
                if (v14 > (int32_t)v5) {
                    v15 = sub_1402d7bd0((uint32_t)v14, v5, 2);
                    v5 = v15;
                    *(uint32_u *)&local_48[4] = v15;
                    if (v2 != NULL || (int32_t)v15 >= 1) {
                        v2 = (void *)sub_140324c10(v2, (uint32_t)(v15 << 1), 8) /* likely */;
                        local_50 = (uint64_t)v2;
                    }
                }
                v16 = v2 + ((int64_t)(int32_t)((uint32_t)v9 == 0 ? (uint32_t)v9 : (uint32_t)(v9 - 1)) << 1);
                *(uint64_u *)v16 = 0x42002a002a002a;
                *(uint64_u *)(v16 + 8) = 0x41004d00440041;
                *(uint64_u *)(v16 + 16) = 0x44004e00490054;
                *(uint64_u *)(v16 + 24) = 0x2a002a00580045;
                *(uint32_u *)(v16 + 32) = 42;
                v4 = (uint32_t)v14;
            } else {
                v17 = *(ptr_u *)(v13->f0x2d8_64 + v7 + 56);
                if (v17 == NULL) {
                    v18 = (uint32_t)v4 + ((int32_t)-(int32_t)((uint32_t)v4 != 0) + 14);
                    *(uint32_u *)local_48 = v18;
                    if (v18 > (int32_t)v5) {
                        v19 = sub_1402d7bd0((uint32_t)v18, v5, 2);
                        *(uint32_u *)&local_48[4] = v19;
                        if (v2 != NULL || (int32_t)v19 >= 1) {
                            v2 = (void *)sub_140324c10(v2, (uint32_t)(v19 << 1), 8) /* likely */;
                            local_50 = (uint64_t)v2;
                        }
                        v7 = shadow_0;
                        v5 = v19;
                    }
                    v20 = v2 + ((int64_t)(int32_t)((uint32_t)v4 == 0 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) << 1);
                    *(uint64_u *)v20 = 0x4e002a002a002a;
                    *(uint64_u *)(v20 + 8) = 0x4d004c004c0055;
                    *(uint64_u *)(v20 + 16) = 0x2a002a00540041;
                    *(uint32_u *)(v20 + 24) = 42;
                    v4 = (uint32_t)v18;
                    goto continue_b41;
                }
                if (v17->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v17 + 72, &local_60);
                    v21 = *(uint32_u *)local_58;
                } else {
                    local_60 = 0;
                    *(uint32_u *)local_58 = 16;
                    *(uint32_u *)&local_58[4] = 16;
                    v22 = sub_140324c10(0, 32, 8) /* likely */;
                    local_60 = v22;
                    v23 = *(uint32_u *)local_58;
                    if (v23 == 0) {
                        v21 = v23;
                    } else {
                        memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                        v21 = *(uint32_u *)local_58;
                    }
                }
                if ((uint32_t)v21 != 0) {
                    v24 = (uint32_t)v4 == 0;
                    v25 = (uint32_t)v4 + (v24 ? (uint32_t)v21 : (uint32_t)(v21 - 1));
                    *(uint32_u *)local_48 = v25;
                    if (v25 > (int32_t)v5) {
                        v26 = sub_1402d7bd0((uint32_t)v25, v5, 2);
                        *(uint32_u *)&local_48[4] = v26;
                        if (v2 != NULL || (int32_t)v26 >= 1) {
                            v2 = (void *)sub_140324c10(v2, (uint32_t)(v26 << 1), 8) /* likely */;
                            local_50 = (uint64_t)v2;
                        }
                        v21 = *(uint32_u *)local_58;
                        v5 = v26;
                    }
                    memcpy(v2 + ((int64_t)(int32_t)(v24 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) << 1), local_60, (int64_t)(int32_t)v21 << 1) /* likely */;
                    v4 = (uint32_t)v25;
                }
                *(uint64_u *)local_58 = 0;
                v27 = local_60;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_60 = 0;
                }
            }
            v7 = shadow_0;
        continue_b41:
            v28 = v6 + 1;
            v7 = v7 + 72;
            shadow_0 = v7;
            v3 = rol64(v3, 1);
            v6 = v28;
        } while (v6 < (int32_t)this->f0x238_32);
        if ((uint32_t)v4 != 0) {
            v1 = v2;
        } else {
            v1 = v2;
            v2 = (void *)&g_141a682c0;
        }
    }
    v29 = (struct s_140398300_0 *)shadow_1;
    sub_140398300(v29, u"TerrainMaterialResource:%s", v2) /* likely */;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v29;
}
