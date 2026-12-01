/* class_141f20f10::vf7 @ 0x141084f20
 * name: class_141f20f10::vf7 (vtable); C name class_141f20f10__vf7
 * 1268 bytes, 115 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141084f81 sub_1410220c0
 *   0x141084f9f (indirect)
 *   0x141084fc6 sub_1410220c0
 *   0x141084fe0 (indirect)
 *   0x141084ff9 (indirect)
 *   0x14108503a sub_1410220c0
 *   0x141085058 (indirect)
 *   0x141085143 sub_1410220c0
 *   0x141085169 (indirect)
 *   0x141085186 (indirect)
 *   0x141085260 EnterCriticalSection (import)
 *   0x141085270 LeaveCriticalSection (import)
 *   0x1410852b0 SetEvent (import)
 *   0x141085311 EnterCriticalSection (import)
 *   0x141085322 LeaveCriticalSection (import)
 *   0x141085349 LeaveCriticalSection (import)
 *   0x14108536c (indirect)
 *   0x141085383 (indirect)
 *   0x1410853cc SetEvent (import)
 *   0x1410853de sub_141085420
 *   0x1410853fa sub_141085420
 * structure: 82 ifs, 0 switches, 8 loops, 36 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517fd0 g_142517fd0 read 8
 * class: class_141f20f10 (slot 7, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1fcd0 vtable_141f1fcd0 [code]
 *   slot 7 of 0x141f1fd50 vtable_141f1fd50 [code]
 *   slot 7 of 0x141f1fe70 vtable_141f1fe70 [code]
 *   slot 7 of 0x141f20f10 vtable_141f20f10 [code]
 * interface:
 *   signature: i32@rax class_141f20f10__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20f10; /* likely: a class, its layout is in types.h; fields used here: f0x34_16 */

struct s_141084f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141084f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084f20_1) == 72, "");

struct s_141084f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084f20_32) == 40, "");

struct s_141084f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141084f20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084f20_33) == 48, "");

struct s_141084f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141084f20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084f20_34) == 40, "");

struct s_141084f20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141084f20_35 * */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084f20_35) == 13, "");

struct s_141084f20_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084f20_36) == 164, "");

struct s_141084f20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141084f20_37 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084f20_37) == 24, "");

struct s_141084f20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141084f20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084f20_38) == 24, "");

// 0x141084f20 class_141f20f10__vf7 (1268 bytes)
// likely: the result (heuristic)
int32_t class_141f20f10__vf7(struct class_141f20f10 *this, struct s_141084f20_1 *a2)
{
    uint16_t v1;
    struct s_141084f20_32 *v2;
    uint64_t v3, v4, v16, v27;
    uint32_t v5, v9, v12, v13, v17, v18, v24, v25, v28, v29, v36;
    struct s_141084f20_34 *v6;
    struct s_141084f20_35 *v7;
    struct s_141084f20_36 *v8;
    int32_t v10, v15, v20, v22, v26, v31;
    void *v11, *v21, *v23, *v32, *v33, *v34, *v35;
    struct s_141084f20_37 *v14;
    bool v19, v30;
    struct s_141084f20_38 *v37;

    v1 = this->f0x34_16;
    if (v1 > 3075) {
        if (v1 > 4866) {
            if (v1 > 8195) {
                if (v1 == 0x3002) goto L_141084fc6;
                if (v1 == 0x3003) goto L_141084f81;
                if (v1 == 0x3004) goto L_1410853d7;
                if (v1 == 0x3005) goto L_1410851c0;
                return 1;
            }
            if (v1 == 8195) goto L_14108503a;
            if (v1 == 4867) {
                this->vt->vf10_DumpTempAllocsToFile(this, 0, a2->f0x40_64) /* likely */;
                return 1;
            }
            if (v1 == 5122 || v1 == 5123) {
                this->vt->vf12__purecall(this, 0, a2->f0x40_64) /* likely */;
                return 1;
            }
            if (v1 != 8194) {
                return 1;
            }
        } else {
            if (v1 == 4866) {
                this->vt->vf10_DumpTempAllocsToFile(this, 0, a2->f0x40_64) /* likely */;
                return 1;
            }
            if (v1 > 3587) {
                if (v1 == 3842) goto L_141084fc6;
                if (v1 == 3843) goto L_141084f81;
                if (v1 == 3844) goto L_1410853d7;
                if (v1 == 3845) goto L_1410851c0;
                return 1;
            }
            if (v1 == 3587) goto L_14108503a;
            if (v1 == 3330) goto L_141084fc6;
            if (v1 == 3331) goto L_141084f81;
            if (v1 == 3332) goto L_1410853d7;
            if (v1 != 3586) {
                return 1;
            }
        }
    } else {
        if (v1 == 3075) goto L_14108503a;
        if (v1 > 2307) {
            if (v1 > 2818) {
                if (v1 == 2819) goto L_141084f81;
                if (v1 == 2820) goto L_1410853d7;
                if (v1 == 2821) goto L_1410851c0;
                if (v1 != 3074) {
                    return 1;
                }
            } else {
                if (v1 == 2818) goto L_141084fc6;
                if (v1 == 2308) goto L_1410853d7;
                if (v1 == 2309) goto L_1410851c0;
                if (v1 != 2562) {
                    if (v1 == 2563) goto L_14108503a;
                    return 1;
                }
            }
        } else {
            if (v1 == 2307) goto L_141084f81;
            if (v1 > 1796) {
                if (v1 == 1797) goto L_1410851c0;
                if (v1 != 2050) {
                    if (v1 == 2051) goto L_14108503a;
                    if (v1 == 2306) goto L_141084fc6;
                    return 1;
                }
            } else {
                if (v1 == 1796) goto L_1410853d7;
                if (v1 != 1538) {
                    if (v1 == 1539) goto L_14108503a;
                    if (v1 == 1794) goto L_141084fc6;
                    if (v1 == 1795) goto L_141084f81;
                    return 1;
                }
            }
        }
    }
    v2 = (struct s_141084f20_32 *)sub_1410220c0(this);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (uint64_t)this->vt->vf11__purecall;
    ((fn_t)v3)(this, v2) /* likely */;
    goto L_b19;
L_14108503a:
    v2 = (struct s_141084f20_32 *)sub_1410220c0(this);
    if (v2 == NULL) {
        return 1;
    }
    this->vt->vf10_DumpTempAllocsToFile(this, v2, a2->f0x40_64) /* likely */;
    goto L_b19;
L_141084f81:
    v2 = (struct s_141084f20_32 *)sub_1410220c0(this);
    if (v2 == NULL) {
        return 1;
    }
    this->vt->vf12__purecall(this, v2, a2->f0x40_64) /* likely */;
    goto L_b19;
L_141084fc6:
    v2 = (struct s_141084f20_32 *)sub_1410220c0(this);
    if (v2 == NULL) {
        return 1;
    }
    v4 = (uint64_t)this->vt->vf13__purecall;
    ((fn_t)v4)(this, v2) /* likely */;
L_b19:
    v5 = v2->f0x24_32;
    v2->f0x24_32 = v5 - 1;
    if (v5 != 1) {
        return 1;
    }
    VCALL(&v2->f0x10_64, 3)((void *)v2 + 16) /* likely */;
    return 1;
L_1410851c0:
    v6 = *(ptr_u *)(a2->f0x40_64 + 40);
    if (v6 == NULL) {
        return 1;
    }
    v7 = (struct s_141084f20_35 *)v6->f0x20_64;
    if (v7 == NULL) {
        return 1;
    }
    do {
        v8 = *(ptr_u *)&g_142517bf8;
        v9 = v7->f0x8_32;
        if (v7->f0xc_8 != 0) {
            for (;;) {
                v10 = v8->f0x58_32;
                if (v10 < 0) {
                    v11 = (void *)v8 + 96;
                    EnterCriticalSection(v11) /* likely */;
                    if ((int32_t)v8->f0x58_32 < 0) break;
                    LeaveCriticalSection(v11) /* likely */;
                } else {
                    v12 = v8->f0x58_32;
                    v8->f0x58_32 = (uint32_t)v10 == v12 ? (uint32_t)(v10 + 1) : v12;
                    if ((uint32_t)v10 == v12) break;
                }
            }
            v13 = v8->f0xa0_32;
            if (v13 == 0) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)(v8->f0x98_64 + ((uint64_t)(v9 % v13) << 3));
                if (v14 != NULL) {
                    while (v14->f0x10_32 != v9) {
                        v14 = (struct s_141084f20_37 *)v14->f0x8_64;
                        if (v14 == NULL) break;
                    }
                }
                if (v14 != NULL) {
                    v14->f0x14_32 = v14->f0x14_32 + 1;
                }
            }
            v15 = v8->f0x58_32;
            if (v15 >= 0) {
                v16 = (uint32_t)v15;
                do {
                    v17 = v16 - 1;
                    v18 = v8->f0x58_32;
                    v19 = (uint32_t)v16 == v18;
                    v8->f0x58_32 = v19 ? v17 : v18;
                    if (!v19) goto continue_14108533e;
                    if (v17 != 0 || (int32_t)v8->f0x88_32 < 1) goto L_b104;
                    SetEvent(v8->f0x90_64) /* likely */;
                    goto L_b104;
                continue_14108533e:
                    v20 = v8->f0x58_32;
                    v16 = (uint32_t)v20;
                } while (v20 > -1);
            }
            v21 = (void *)v8 + 96;
            LeaveCriticalSection(v21) /* likely */;
        } else {
            for (;;) {
                v22 = v8->f0x0_32;
                if (v22 < 0) {
                    v23 = (void *)v8 + 8;
                    EnterCriticalSection(v23) /* likely */;
                    if ((int32_t)v8->f0x0_32 < 0) break;
                    LeaveCriticalSection(v23) /* likely */;
                } else {
                    v24 = v8->f0x0_32;
                    v8->f0x0_32 = (uint32_t)v22 == v24 ? (uint32_t)(v22 + 1) : v24;
                    if ((uint32_t)v22 == v24) break;
                }
            }
            v25 = v8->f0x48_32;
            if (v25 == 0) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)(v8->f0x40_64 + ((uint64_t)(v9 % v25) << 3));
                if (v14 != NULL) {
                    while (v14->f0x10_32 != v9) {
                        v14 = (struct s_141084f20_37 *)v14->f0x8_64;
                        if (v14 == NULL) break;
                    }
                }
                if (v14 != NULL) {
                    v14->f0x14_32 = v14->f0x14_32 + 1;
                }
            }
            v26 = v8->f0x0_32;
            if (v26 >= 0) {
                v27 = (uint32_t)v26;
                do {
                    v28 = v27 - 1;
                    v29 = v8->f0x0_32;
                    v30 = (uint32_t)v27 == v29;
                    v8->f0x0_32 = v30 ? v28 : v29;
                    if (!v30) goto continue_14108528a;
                    if (v28 != 0 || (int32_t)v8->f0x30_32 < 1) goto L_b104;
                    SetEvent(v8->f0x38_64) /* likely */;
                    goto L_b104;
                continue_14108528a:
                    v31 = v8->f0x0_32;
                    v27 = (uint32_t)v31;
                } while (v31 > -1);
            }
            v32 = (void *)v8 + 8;
            LeaveCriticalSection(v32) /* likely */;
        }
    L_b104:
        v33 = (void *)(v14 == NULL ? 0 : (uint64_t)v14 - 16);
        if (v33 == NULL) goto continue_b107;
        this->vt->vf14__purecall(this, v33, a2->f0x40_64) /* likely */;
        v34 = v33 + 16;
        v35 = v33 + 36;
        v36 = *(uint32_u *)v35;
        *(uint32_u *)v35 = v36 - 1;
        if (v36 == 1) {
            VCALL(v34, 3)(v34) /* likely */;
        }
    continue_b107:
        v7 = (struct s_141084f20_35 *)v7->f0x0_64;
    } while (v7 != NULL);
    return 1;
L_1410853d7:
    sub_141085420(this, *(uint64_u *)&g_pRegistryMgr);
    v37 = *(ptr_u *)&g_142517fd0;
    if (v37 == NULL) {
        return 1;
    }
    do {
        sub_141085420(this, (void *)v37 + 32);
        v37 = (struct s_141084f20_38 *)v37->f0x10_64;
    } while (v37 != NULL);
    return 1;
}
