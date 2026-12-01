/* class_141f1f330::vf3 @ 0x141057ce0
 * name: class_141f1f330::vf3 (vtable); C name class_141f1f330__vf3
 * 851 bytes, 53 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141057d12 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141057d97 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141057dc2 (indirect)
 *   0x141057df1 memcpy (import)
 *   0x141057e20 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141057e3a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141057e9e memcpy (import)
 *   0x141057ec8 void AK::MemoryMgr::Free(int, void*)
 *   0x141057f2f void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141057f5c (indirect)
 *   0x141057f64 void AK::MemoryMgr::Free(int, void*)
 *   0x141057f6e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141057fbf memcpy (import)
 *   0x141057fe8 void AK::MemoryMgr::Free(int, void*)
 * structure: 27 ifs, 0 switches, 3 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f330 g_141f1f330 stored
 * class: class_141f1f330 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1f330 vtable_141f1f330 [code]
 * interface:
 *   signature: i64@rax class_141f1f330__vf3(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_16, f0x12_16, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_64, f0x30_64 */

struct s_141057ce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057ce0_32) == 16, "");

// 0x141057ce0 class_141f1f330__vf3 (851 bytes)
// likely: the result (heuristic)
uint64_t class_141f1f330__vf3(struct class_141f1f330 *this, uint16_t a2)
{
    struct class_141f1f330 *v1;
    uint32_t v2, v3, v6, v8, v18, v19, v21, v23, v32;
    uint64_t v4, v5, v7, v9, v12, v13, v14, v16, v22, v24, v27, v28, v29, v31, v33, v35;
    void *v10, *v11, *v15, *v17, *v25, *v26, *v30;
    uint16_t v20;
    struct s_141057ce0_32 *v34;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct class_141f1f330 *)AK__MemoryMgr__Malloc(0, 56) /* likely */;
    if (v1 != NULL) {
        v1->f0x10_16 = a2;
        v1->vt = (void *)&g_141f1f330;
        v1->f0x12_16 = a2;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v2 = (uint32_t)a2 * 0xc350;
        v1->f0x8_32 = v2;
        v1->f0xc_32 = v2;
        v1->f0x8_32 = this->f0x8_32;
        v1->f0xc_32 = this->f0xc_32;
        v1->f0x10_16 = this->f0x10_16;
        v1->f0x12_16 = this->f0x12_16;
        if (this->f0x28_64 != 0) {
            v3 = (uint32_t)((uint64_t)a2 + 7) >> 3;
            v4 = v3 << 1;
            v5 = AK__MemoryMgr__Malloc(0, v4) /* likely */;
            v1->f0x28_64 = v5;
            if (v5 == 0) goto L_b53;
            v1->f0x30_64 = v5 + v3;
            memcpy(v5, this->f0x28_64, v4) /* likely */;
        }
        v6 = this->f0x20_32;
        if (v6 > v1->f0x24_32) {
            v7 = v1->f0x18_64;
            v8 = v1->f0x20_32;
            v9 = (uint64_t)v6 << 1;
            if (v7 == 0) {
                v10 = (void *)AK__MemoryMgr__Malloc(0, v9) /* likely */;
                if (v10 == NULL) goto L_b27;
                v11 = (void *)v1->f0x18_64;
                if (v11 == NULL || v11 == v10) goto L_b26;
                if (v8 != 0) {
                    if (v8 < 8) {
                        v12 = 0;
                    } else {
                        v13 = (uint64_t)v8 << 1;
                        v14 = v13 - 2;
                        v15 = v10 + v14;
                        if (((uint64_t)v10 > v14 + (uint64_t)v11 || (uint64_t)v15 < (uint64_t)v11) && ((uint64_t)v10 > (uint64_t)&v1->f0x18_64 || (uint64_t)v15 < (uint64_t)&v1->f0x18_64)) {
                            memcpy(v10, v11, v13, v15) /* likely */;
                            goto L_b24;
                        }
                        v12 = 0;
                    }
                    do {
                        v16 = v12 << 1;
                        *(uint16_u *)(v10 + v16) = *(uint16_u *)(v1->f0x18_64 + v16);
                        v12 = v12 + 1;
                    } while (v12 < v8);
                }
            L_b24:
                AK__MemoryMgr__Free(0) /* likely */;
            } else {
                v10 = (void *)AK__MemoryMgr__Realloc(0, v7, v9) /* likely */;
                if (v10 == NULL) goto L_b27;
            }
        L_b26:
            v1->f0x18_64 = (uint64_t)v10;
            v1->f0x24_32 = v6;
        }
    L_b27:
        v17 = (void *)this->f0x18_64;
        if ((uint64_t)v17 == (uint64_t)v17 + ((uint64_t)this->f0x20_32 << 1)) {
            return (uint64_t)v1;
        }
        for (;;) {
            v18 = v1->f0x20_32;
            v19 = v1->f0x24_32;
            v20 = *(uint16_u *)v17;
            if (v18 < v19) {
                v21 = v19;
            } else {
                v22 = v1->f0x18_64;
                v23 = (v19 == 0 ? 1 : (v19 >> 1) + v19) + v19;
                v24 = (uint64_t)v23 << 1;
                if (v22 == 0) {
                    v25 = (void *)AK__MemoryMgr__Malloc(0, v24) /* likely */;
                    if (v25 == NULL) break;
                    v26 = (void *)v1->f0x18_64;
                    if (v26 != NULL && v26 != v25) {
                        if (v18 != 0) {
                            if (v18 < 8) {
                                v27 = 0;
                            } else {
                                v28 = (uint64_t)v18 << 1;
                                v29 = v28 - 2;
                                v30 = v25 + v29;
                                if (((uint64_t)v25 > v29 + (uint64_t)v26 || (uint64_t)v30 < (uint64_t)v26) && ((uint64_t)v25 > (uint64_t)&v1->f0x18_64 || (uint64_t)v30 < (uint64_t)&v1->f0x18_64)) {
                                    memcpy(v25, v26, v28, v30) /* likely */;
                                    goto L_b45;
                                }
                                v27 = 0;
                            }
                            do {
                                v31 = v27 << 1;
                                *(uint16_u *)(v25 + v31) = *(uint16_u *)(v1->f0x18_64 + v31);
                                v27 = v27 + 1;
                            } while (v27 < v18);
                        }
                    L_b45:
                        AK__MemoryMgr__Free(0) /* likely */;
                    }
                } else {
                    v25 = (void *)AK__MemoryMgr__Realloc(0, v22, v24) /* likely */;
                    if (v25 == NULL) break;
                }
                v1->f0x18_64 = (uint64_t)v25;
                v1->f0x24_32 = v23;
                v21 = v23;
            }
            if (v18 >= v21) break;
            v32 = v1->f0x20_32;
            v1->f0x20_32 = v32 + 1;
            v33 = v1->f0x18_64 + ((uint64_t)v32 << 1);
            if (v33 == 0) break;
            *(uint16_u *)v33 = v20;
            v17 = v17 + 2;
            if ((uint64_t)v17 == this->f0x18_64 + ((uint64_t)this->f0x20_32 << 1)) {
                return (uint64_t)v1;
            }
        }
    L_b53:
        v34 = (struct s_141057ce0_32 *)(uint64_t)v1->vt;
        v35 = v34->f0x8_64;
        if (v35 == (uint64_t)sub_141058310) {
            ((fn_t)v34->f0x0_64)(v1, 0, v34) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
            return 0;
        }
        ((fn_t)v35)(v1, v35, v34) /* likely */;
        return 0;
    }
    return 0;
}
