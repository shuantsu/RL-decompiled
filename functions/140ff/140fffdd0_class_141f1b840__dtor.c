/* class_141f1b840::~class_141f1b840 @ 0x140fffdd0
 * name: class_141f1b840::~class_141f1b840 (vtable); C name class_141f1b840__dtor
 * 806 bytes, 72 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fffe70 EnterCriticalSection (import)
 *   0x140fffe80 LeaveCriticalSection (import)
 *   0x140fffec0 SetEvent (import)
 *   0x140ffff21 EnterCriticalSection (import)
 *   0x140ffff32 LeaveCriticalSection (import)
 *   0x140ffff69 LeaveCriticalSection (import)
 *   0x140ffff89 (indirect)
 *   0x140ffffa2 (indirect)
 *   0x141000021 SetEvent (import)
 *   0x14100002e void AK::MemoryMgr::Free(int, void*)
 *   0x141000060 void AK::MemoryMgr::Free(int, void*)
 *   0x14100007d void AK::MemoryMgr::Free(int, void*)
 * structure: 39 ifs, 0 switches, 9 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17238 g_141f17238 addr|stored
 *   0x141f1b830 g_141f1b830 stored
 *   0x141f1b840 g_141f1b840 stored
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517fc0 g_142517fc0 read|write 4
 *   0x142517fc8 g_142517fc8 read|write 8
 *   0x142517fd0 g_142517fd0 read|write 8
 * destructor of class_141f1b840 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1b840__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b840; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32 */

struct s_140fffdd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fffdd0_32 * */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffdd0_32) == 13, "");

struct s_140fffdd0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140fffdd0_33) == 164, "");

struct s_140fffdd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fffdd0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffdd0_34) == 24, "");

struct s_140fffdd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffdd0_35) == 32, "");

struct s_140fffdd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fffdd0_36) == 24, "");

// 0x140fffdd0 class_141f1b840__dtor (806 bytes)
// likely: that there is no result (heuristic)
void class_141f1b840__dtor(struct class_141f1b840 *this)
{
    struct s_140fffdd0_32 *v1, *v31, *v33, *v35;
    struct s_140fffdd0_33 *v2;
    uint32_t v3, v6, v7, v11, v12, v18, v19, v22, v23, v30;
    int32_t v4, v9, v14, v16, v20, v25;
    void *v5, *v15, *v17, *v26, *v27, *v28, *v29;
    struct s_140fffdd0_34 *v8;
    uint64_t v10, v21, v32, v34, v38;
    bool v13, v24;
    struct s_140fffdd0_35 *v36;
    struct s_140fffdd0_36 *v37;

    this->vt = (void *)&g_141f1b840;
    v1 = (struct s_140fffdd0_32 *)this->f0x20_64;
    while (v1 != NULL) {
        v2 = *(ptr_u *)&g_142517bf8;
        v3 = v1->f0x8_32;
        if (v1->f0xc_8 != 0) {
            for (;;) {
                v4 = v2->f0x58_32;
                if (v4 < 0) {
                    v5 = (void *)v2 + 96;
                    EnterCriticalSection(v5) /* likely */;
                    if ((int32_t)v2->f0x58_32 < 0) break;
                    LeaveCriticalSection(v5) /* likely */;
                } else {
                    v6 = v2->f0x58_32;
                    v2->f0x58_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
                    if ((uint32_t)v4 == v6) break;
                }
            }
            v7 = v2->f0xa0_32;
            if (v7 == 0) {
                v8 = NULL;
            } else {
                v8 = *(ptr_u *)(v2->f0x98_64 + ((uint64_t)(v3 % v7) << 3));
                if (v8 != NULL) {
                    while (v8->f0x10_32 != v3) {
                        v8 = (struct s_140fffdd0_34 *)v8->f0x8_64;
                        if (v8 == NULL) break;
                    }
                }
                if (v8 != NULL) {
                    v8->f0x14_32 = v8->f0x14_32 + 1;
                }
            }
            v9 = v2->f0x58_32;
            if (v9 >= 0) {
                v10 = (uint32_t)v9;
                do {
                    v11 = v10 - 1;
                    v12 = v2->f0x58_32;
                    v13 = (uint32_t)v10 == v12;
                    v2->f0x58_32 = v13 ? v11 : v12;
                    if (!v13) goto continue_140ffff5e;
                    if (v11 != 0 || (int32_t)v2->f0x88_32 < 1) goto L_b41;
                    SetEvent(v2->f0x90_64) /* likely */;
                    goto L_b41;
                continue_140ffff5e:
                    v14 = v2->f0x58_32;
                    v10 = (uint32_t)v14;
                } while (v14 > -1);
            }
            v15 = (void *)v2 + 96;
            LeaveCriticalSection(v15) /* likely */;
        } else {
            for (;;) {
                v16 = v2->f0x0_32;
                if (v16 < 0) {
                    v17 = (void *)v2 + 8;
                    EnterCriticalSection(v17) /* likely */;
                    if ((int32_t)v2->f0x0_32 < 0) break;
                    LeaveCriticalSection(v17) /* likely */;
                } else {
                    v18 = v2->f0x0_32;
                    v2->f0x0_32 = (uint32_t)v16 == v18 ? (uint32_t)(v16 + 1) : v18;
                    if ((uint32_t)v16 == v18) break;
                }
            }
            v19 = v2->f0x48_32;
            if (v19 == 0) {
                v8 = NULL;
            } else {
                v8 = *(ptr_u *)(v2->f0x40_64 + ((uint64_t)(v3 % v19) << 3));
                if (v8 != NULL) {
                    while (v8->f0x10_32 != v3) {
                        v8 = (struct s_140fffdd0_34 *)v8->f0x8_64;
                        if (v8 == NULL) break;
                    }
                }
                if (v8 != NULL) {
                    v8->f0x14_32 = v8->f0x14_32 + 1;
                }
            }
            v20 = v2->f0x0_32;
            if (v20 >= 0) {
                v21 = (uint32_t)v20;
                do {
                    v22 = v21 - 1;
                    v23 = v2->f0x0_32;
                    v24 = (uint32_t)v21 == v23;
                    v2->f0x0_32 = v24 ? v22 : v23;
                    if (!v24) goto continue_140fffe9a;
                    if (v22 != 0 || (int32_t)v2->f0x30_32 < 1) goto L_b41;
                    SetEvent(v2->f0x38_64) /* likely */;
                    goto L_b41;
                continue_140fffe9a:
                    v25 = v2->f0x0_32;
                    v21 = (uint32_t)v25;
                } while (v25 > -1);
            }
            v26 = (void *)v2 + 8;
            LeaveCriticalSection(v26) /* likely */;
        }
    L_b41:
        v27 = (void *)(v8 == NULL ? 0 : (uint64_t)v8 - 16);
        if (v27 == NULL) goto continue_b44;
        VCALL(v27, 6)(v27, this->f0x8_64) /* likely */;
        v28 = v27 + 16;
        v29 = v27 + 36;
        v30 = *(uint32_u *)v29;
        *(uint32_u *)v29 = v30 - 1;
        if (v30 == 1) {
            VCALL(v28, 3)(v28) /* likely */;
        }
    continue_b44:
        v1 = (struct s_140fffdd0_32 *)v1->f0x0_64;
    }
    for (;;) {
        v31 = (struct s_140fffdd0_32 *)this->f0x20_64;
        if (v31 == NULL) break;
        this->f0x20_64 = v31->f0x0_64;
        if ((uint64_t)v31 == this->f0x28_64) {
            this->f0x28_64 = 0;
        }
        v32 = this->f0x38_64;
        if ((uint64_t)v31 < v32 || (uint64_t)v31 >= ((uint64_t)this->f0x40_32 << 4) + v32) {
            AK__MemoryMgr__Free(0) /* likely */;
            this->f0x44_32 = this->f0x44_32 - 1;
        } else {
            v31->f0x0_64 = this->f0x30_64;
            this->f0x44_32 = this->f0x44_32 - 1;
            this->f0x30_64 = (uint64_t)v31;
        }
    }
    v33 = (struct s_140fffdd0_32 *)this->f0x30_64;
    while (v33 != NULL) {
        v34 = this->f0x38_64;
        v35 = (struct s_140fffdd0_32 *)v33->f0x0_64;
        if ((uint64_t)v33 < v34 || (uint64_t)v33 >= ((uint64_t)this->f0x40_32 << 4) + v34) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v33 = v35;
    }
    if (this->f0x38_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x38_64 = 0;
    }
    this->f0x40_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    v36 = (struct s_140fffdd0_35 *)this->f0x10_64;
    this->vt = (void *)&g_141f1b830;
    if (v36 != NULL) {
        v36->f0x18_64 = this->f0x18_64;
    }
    v37 = (struct s_140fffdd0_36 *)this->f0x18_64;
    v38 = this->f0x10_64;
    if ((uint64_t)this != *(uint64_u *)&g_142517fd0) {
        v37->f0x10_64 = v38;
    } else {
        *(uint64_u *)&g_142517fd0 = v38;
    }
    if ((uint64_t)this == *(uint64_u *)&g_142517fc8) {
        *(ptr_u *)&g_142517fc8 = v37;
    }
    *(uint32_u *)&g_142517fc0 = *(uint32_u *)&g_142517fc0 - 1;
    this->vt = (void *)&g_141f17238;
    return;
}
