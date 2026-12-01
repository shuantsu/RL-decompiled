/* class_141b852b0::vf18 @ 0x140923210
 * name: class_141b852b0::vf18 (vtable); C name class_141b852b0__vf18
 * 1228 bytes, 70 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0860, unwind sub_1419d0890, unwind sub_1419d08c0
 * calls:
 *   0x140923298 sub_140324c10
 *   0x1409232b9 memcpy (import)
 *   0x1409232c8 sub_1403c4d50
 *   0x1409232f0 sub_1403a4e40
 *   0x14092334b sub_140324c10
 *   0x14092336c memcpy (import)
 *   0x14092337b sub_1403c4d50
 *   0x14092339c sub_1403a4e40
 *   0x1409233e1 sub_140324820
 *   0x140923405 sub_140324820
 *   0x140923416 (indirect)
 *   0x140923444 sub_140324c10
 *   0x140923465 memcpy (import)
 *   0x14092347a sub_1403c4d50
 *   0x1409234a2 sub_1403a4e40
 *   0x1409234f4 sub_140324c10
 *   0x140923513 memcpy (import)
 *   0x140923522 sub_1403c4d50
 *   0x14092354b sub_1403a4e40
 *   0x14092358c sub_140324820
 *   0x1409235ab sub_140324820
 *   0x1409235b6 sub_14073f090
 *   0x1409235fc sub_14044fac0
 *   0x140923608 sub_1404535b0
 * tail calls:
 *   class_141b842f8::vf18
 * structure: 33 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ce59a0 u"OverriddenLightMapRes"
 *   0x141ce59d0 u"bOverrideLightMapRes"
 *   0x141ce5a00 u"bIgnoreInstanceForTextureStreaming"
 *   0x141ce5a48 u"StreamingDistanceMultiplier"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f3a78 g_1424f3a78 read|write 8
 * class: class_141b852b0 (slot 18, overrides class_141b842f8::vf18; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 18 of 0x141b86860 vtable_141b86860 [code]
 *   slot 18 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 18 of 0x141bace08 vtable_141bace08 [code]
 *   slot 18 of 0x141c01358 vtable_141c01358 [code]
 *   slot 18 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 18 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 18 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 18 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 18 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_32, f0x294_8, f0x29c_32, f0x2a8_32, f0x2f0_32, f0x2f4_32, f0x2f8_32 */

struct s_140923210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923210_32) == 60, "");

struct s_140923210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140923210_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923210_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140923210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140923210_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140923210_34) == 136, "");

// 0x140923210 class_141b852b0__vf18 (1228 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf18(struct class_141b852b0 *this, void *a2)
{
    int32_t v1, v3, v7, v11, v21, v26, v36, v40, v41;
    uint32_t v2, v5, v9, v14, v16, v18, v19, v22, v24, v27, v30, v32, v42;
    struct s_140923210_32 *v4;
    uint64_t v6, v8, v10, v12, v13, v17, v20, v23, v25, v28, v29, v33, v34, v37;
    uint8_t v15, v31;
    void *v35;
    struct s_140923210_33 *v38;
    struct s_140923210_34 *v39;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = this->f0x29c_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (uint32_t)(v1 + 3) & 0xfffffffc;
        v2 = v3 > 3 ? v3 : 4;
    }
    this->f0x29c_32 = v2;
    v4 = *(ptr_u *)a2;
    if (v4 != NULL) {
        if (v4->f0x38_32 != -1) {
            sub_1403c4d50((void *)v4 + 72, &local_38);
            v5 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v6;
            v7 = *(uint32_u *)local_30;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_30;
            }
        }
        shadow_0 = 49;
        v8 = sub_1403a4e40(v5 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"OverriddenLightMapRes");
        if (v8 == 0 || (uint32_t)((v8 - (*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0)) >> 1) == -1 || (this->f0x294_8 & 4) == 0) {
            if (v4->f0x38_32 != -1) {
                sub_1403c4d50((void *)v4 + 72, &local_48);
                v9 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v10;
                v11 = *(uint32_u *)local_40;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_40;
                }
            }
            shadow_0 = 819;
            v12 = sub_1403a4e40(v9 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"bOverrideLightMapRes");
            v13 = local_48;
            if (v12 == 0 || (uint32_t)((v12 - (*(uint32_u *)local_40 != 0 ? v13 : (uint64_t)&g_141a682c0)) >> 1) == -1) {
                v14 = 819;
                v15 = 0;
            } else {
                v14 = 819;
                v15 = 1;
            }
        } else {
            v14 = 49;
            v13 = local_48;
            v15 = 1;
        }
        if (((uint8_t)v14 & 2) != 0) {
            v16 = v14 & 0xfffffffd;
            shadow_0 = v16;
            *(uint64_u *)local_40 = 0;
            if (v13 == 0) {
                v14 = v16;
            } else {
                sub_140324820(v13) /* likely */;
                local_48 = 0;
                v14 = v16;
            }
        }
        if (((uint8_t)v14 & 1) != 0) {
            v14 = v14 & 0xfffffffe;
            *(uint64_u *)local_30 = 0;
            v17 = local_38;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
        }
        if (v15 != 0) {
            this->vt->vf87_DumpTempAllocsToFile(this) /* likely */;
        }
        if (v4->f0x38_32 != -1) {
            sub_1403c4d50((void *)v4 + 72, &local_38);
            v18 = v14 | 0x80;
            v19 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v20 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v20;
            v21 = *(uint32_u *)local_30;
            if (v21 == 0) {
                v19 = v21;
            } else {
                memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                v19 = *(uint32_u *)local_30;
            }
            v18 = v14 | 0x80;
        }
        v22 = v18 | 0x44;
        shadow_0 = v22;
        v23 = sub_1403a4e40(v19 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"bIgnoreInstanceForTextureStreaming");
        if (v23 == 0 || (uint32_t)((v23 - (*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0)) >> 1) == -1) {
            if (v4->f0x38_32 != -1) {
                sub_1403c4d50((void *)v4 + 72, &local_48);
                v24 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v25 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v25;
                v26 = *(uint32_u *)local_40;
                if (v26 == 0) {
                    v24 = v26;
                } else {
                    memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                    v24 = *(uint32_u *)local_40;
                }
            }
            v27 = v18 | 0xc4c;
            shadow_0 = v27;
            v28 = sub_1403a4e40(v24 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"StreamingDistanceMultiplier");
            v29 = local_48;
            if (v28 == 0 || (uint32_t)((v28 - (*(uint32_u *)local_40 != 0 ? v29 : (uint64_t)&g_141a682c0)) >> 1) == -1) {
                v30 = v27;
                v31 = 0;
            } else {
                v30 = v27;
                v31 = 1;
            }
        } else {
            v30 = v22;
            v29 = local_48;
            v31 = 1;
        }
        if (((uint8_t)v30 & 8) != 0) {
            v32 = v30 & 0xfffffff7;
            shadow_0 = v32;
            *(uint64_u *)local_40 = 0;
            if (v29 == 0) {
                v30 = v32;
            } else {
                sub_140324820(v29) /* likely */;
                local_48 = 0;
                v30 = v32;
            }
        }
        if (((uint8_t)v30 & 4) != 0) {
            *(uint64_u *)local_30 = 0;
            v33 = local_38;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
        }
        if (v31 != 0) {
            sub_14073f090();
        }
    }
    if ((int32_t)this->f0x268_32 >= 1) {
        v34 = 0;
        v35 = *(ptr_u *)&g_1424f3a78;
        v36 = 0;
        do {
            v37 = this->f0x260_64 + v34;
            v38 = *(ptr_u *)v37;
            if (v38 == NULL) goto continue_b65;
            if (v35 == NULL) {
                *(uint64_u *)&g_1424f3a78 = sub_14044fac0(u"Engine");
                sub_1404535b0();
                v35 = *(ptr_u *)&g_1424f3a78;
                if (v35 == NULL) {
                    *(uint64_u *)v37 = 0;
                    v35 = *(ptr_u *)&g_1424f3a78;
                    goto continue_b65;
                }
            }
            v39 = (struct s_140923210_34 *)v38->f0x50_64;
            if (v39 == NULL) goto continue_b65;
            while (v39 != v35) {
                v39 = (struct s_140923210_34 *)v39->f0x80_64;
                if (v39 == NULL) goto continue_b65;
            }
            *(uint64_u *)v37 = 0;
            v35 = *(ptr_u *)&g_1424f3a78;
        continue_b65:
            v40 = v36 + 1;
            v34 = v34 + 8;
            v36 = v40;
        } while (v36 < (int32_t)this->f0x268_32);
    }
    this->f0x2f0_f32 = f32_max_x86(this->f0x2f0_f32, 0.0f);
    this->f0x2f4_f32 = f32_max_x86(this->f0x2f4_f32, 0.0f);
    this->f0x2f8_f32 = f32_max_x86(this->f0x2f8_f32, 0.0f);
    v41 = this->f0x2a8_32;
    if (v41 > 0) {
        v42 = v41 < 128 ? v41 : 128;
    } else {
        v42 = 1;
    }
    this->f0x2a8_32 = v42;
    class_141b842f8__vf18((struct class_141b842f8 *)this, a2); return;
}
