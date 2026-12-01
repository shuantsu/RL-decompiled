/* sub_141057360 @ 0x141057360
 * 984 bytes, 66 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141057376 (indirect)
 *   0x141057384 (indirect)
 *   0x14105739b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410573c7 sub_141007f00
 *   0x14105740f sub_140fbc2d0
 *   0x14105744f (indirect)
 *   0x141057519 EnterCriticalSection (import)
 *   0x141057530 LeaveCriticalSection (import)
 *   0x141057566 LeaveCriticalSection (import)
 *   0x14105758b sub_140f92930
 *   0x141057594 sub_141082400
 *   0x1410575b3 sub_140f9bc90
 *   0x1410575d6 (indirect)
 *   0x1410575f3 LeaveCriticalSection (import)
 *   0x141057608 sub_141083870
 *   0x14105761d sub_1410836e0
 *   0x141057641 (indirect)
 *   0x141057666 SetEvent (import)
 *   0x141057677 sub_141083870
 *   0x1410576a0 sub_140fa5080
 *   0x1410576e0 (indirect)
 * structure: 37 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1ed40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141057360(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0xf4_32, f0x108_64, f0x110_32, f0x114_32, f0x128_8 */

struct s_141057360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[44];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057360_32) == 428, "");

struct s_141057360_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141057360_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057360_33) == 24, "");

struct s_141057360_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057360_34) == 8, "");

// 0x141057360 sub_141057360 (984 bytes)
// likely: the result (heuristic)
int32_t sub_141057360(struct class_141f1ed40 *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v9, v11, v12, v13, v15, v16, v20, v21, v25, v26, v30, v32, v33, v34, v35,
        v36, v37, v39, v40;
    void *v2, *v4, *v10, *v14, *v19, *v29;
    bool v5, v27;
    uint8_t v8;
    struct s_141057360_32 *v17;
    int32_t v18, v23, v28;
    struct s_141057360_33 *v22;
    uint64_t v24, v38;
    struct s_141057360_34 *v31;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)this->vt->vf15__purecall(this) /* likely */ != 5) {
        this->vt->vf15__purecall(this) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    shadow_1 = shadow_1 + 4;
    v1 = (uint32_t)sub_141007f00(this, &shadow_1, &shadow_2, 0);
    if (v1 != 1) {
        return v1;
    }
    v2 = (void *)shadow_1;
    v3 = *(uint32_u *)v2;
    v4 = v2 + 4;
    shadow_1 = (uint64_t)v4;
    v5 = v3 == 0;
    if (v5) {
        v6 = v1;
    } else {
        v7 = this->f0xf4_32;
        if (v3 <= v7) {
            v6 = v1;
        } else {
            v8 = (uint8_t)sub_140fbc2d0((void *)this + 224, v3 - v7);
            v6 = v8 != 0 ? v1 : 52;
            if (v8 == 0) {
                return v6;
            }
            v4 = (void *)shadow_1;
        }
        if (!v5) {
            v9 = 0;
            for (;;) {
                *(uint32_u *)shadow_0 = *(uint32_u *)v4;
                v10 = (void *)(uint64_t)this->vt;
                shadow_1 = (uint64_t)v4 + 4;
                *(uint8_t *)&shadow_0[4] = 0;
                v11 = (uint32_t)((struct class_141f1ed40_vtbl *)v10)->vf8(this, *(uint64_u *)shadow_0) /* likely */;
                if (v11 != 1 && v11 != 15) break;
                v12 = v9 + 1;
                if (v12 >= v3) break;
                v4 = (void *)shadow_1;
                v9 = v12;
            }
            v6 = v11;
            v4 = (void *)shadow_1;
        }
    }
    if (v6 == 1) {
        v13 = *(uint32_u *)v4;
        v14 = v4 + 4;
        shadow_1 = (uint64_t)v14;
        if (v13 == 0) {
            this->f0x128_8 = *(uint8_t *)v14 != 0;
            return v6;
        }
        v15 = 0;
        for (;;) {
            v16 = *(uint32_u *)v14;
            v17 = *(ptr_u *)&g_142517bf8;
            for (;;) {
                v18 = v17->f0x160_32;
                if (v18 < 0) {
                    v19 = (void *)v17 + 360;
                    EnterCriticalSection(v19) /* likely */;
                    if ((int32_t)v17->f0x160_32 < 0) break;
                    LeaveCriticalSection(v19) /* likely */;
                } else {
                    v20 = v17->f0x160_32;
                    v17->f0x160_32 = (uint32_t)v18 == v20 ? (uint32_t)(v18 + 1) : v20;
                    if ((uint32_t)v18 == v20) break;
                }
            }
            v21 = v17->f0x1a8_32;
            if (v21 == 0) {
                v22 = NULL;
            } else {
                v22 = *(ptr_u *)(v17->f0x1a0_64 + ((uint64_t)(v16 % v21) << 3));
                if (v22 != NULL) {
                    while (v22->f0x10_32 != v16) {
                        v22 = (struct s_141057360_33 *)v22->f0x8_64;
                        if (v22 == NULL) break;
                    }
                }
                if (v22 != NULL) {
                    v22->f0x14_32 = v22->f0x14_32 + 1;
                }
            }
            v23 = v17->f0x160_32;
            if (v23 < 0) {
                LeaveCriticalSection((void *)v17 + 360) /* likely */;
            } else {
                v24 = (uint32_t)v23;
                for (;;) {
                    v25 = v24 - 1;
                    v26 = v17->f0x160_32;
                    v27 = (uint32_t)v24 == v26;
                    v17->f0x160_32 = v27 ? v25 : v26;
                    if (v27) break;
                    v28 = v17->f0x160_32;
                    if (v28 <= -1) {
                        LeaveCriticalSection((void *)v17 + 360) /* likely */;
                        goto L_b34;
                    }
                    v24 = (uint32_t)v28;
                }
                if (v25 == 0 && (int32_t)v17->f0x190_32 >= 1) {
                    SetEvent(v17->f0x198_64) /* likely */;
                }
            }
        L_b34:
            if (v22 != NULL) {
                sub_141083870(v22, this);
            } else {
                v29 = *(ptr_u *)&g_142517bf8;
                sub_140f92930(&shadow_3, v29 + 352);
                if (v16 == 0) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_141057360_33 *)sub_141082400();
                    if (v22 != NULL) {
                        v22->f0x10_32 = v16;
                        if ((uint8_t)sub_140f9bc90(v29 + 416, v22, shadow_0) == 0) {
                            v22->f0x10_32 = 0;
                            v30 = v22->f0x14_32;
                            v22->f0x14_32 = v30 - 1;
                            if (v30 != 1) {
                                v22 = NULL;
                            } else {
                                VCALL(v22, 3)(v22) /* likely */;
                                v22 = NULL;
                            }
                        }
                    }
                }
                v31 = (struct s_141057360_34 *)shadow_3;
                v32 = v31->f0x0_32;
                v31->f0x0_32 = v32 + 1;
                if (v32 == -1) {
                    v31->f0x4_32 = 0;
                }
                LeaveCriticalSection((void *)v31 + 8) /* likely */;
                if (v22 == NULL) {
                    v6 = 52;
                    break;
                }
                sub_141083870(v22, this);
                v33 = (uint32_t)sub_1410836e0(v22, &shadow_1, &shadow_2);
                if (v33 != 1) {
                    v34 = v22->f0x14_32;
                    v22->f0x14_32 = v34 - 1;
                    if (v34 != 1) {
                        v6 = v33;
                        break;
                    }
                    VCALL(v22, 3)(v22) /* likely */;
                    v6 = v33;
                    break;
                }
                v6 = v33;
            }
            v35 = this->f0x110_32;
            v36 = this->f0x114_32;
            if (v35 >= v36) {
                if ((uint8_t)sub_140fa5080((void *)this + 264, v36 == 0 ? 1 : (v36 >> 1) + v36) == 0) goto L_b56;
            }
            if (v35 < this->f0x114_32) {
                v37 = this->f0x110_32;
                this->f0x110_32 = v37 + 1;
                v38 = this->f0x108_64 + ((uint64_t)v37 << 3);
                if (v38 != 0) {
                    *(ptr_u *)v38 = v22;
                    goto L_b58;
                }
            }
        L_b56:
            v39 = v22->f0x14_32;
            v22->f0x14_32 = v39 - 1;
            if (v39 != 1) {
                v6 = 2;
            } else {
                VCALL(v22, 3)(v22) /* likely */;
                v6 = 2;
            }
        L_b58:
            v40 = v15 + 1;
            if (v40 >= v13) break;
            v14 = (void *)shadow_1;
            v15 = v40;
        }
        v14 = (void *)shadow_1;
        this->f0x128_8 = *(uint8_t *)v14 != 0;
    }
    return v6;
}
