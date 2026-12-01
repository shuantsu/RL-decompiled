/* class_142070668::vf5 @ 0x14173ccf0
 * name: class_142070668::vf5 (vtable); C name class_142070668__vf5
 * 597 bytes, 55 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173cd1f (indirect)
 *   0x14173cd40 sub_14109abd0
 *   0x14173cd6e sub_141096670
 *   0x14173cdf8 EnterCriticalSection (import)
 *   0x14173ce09 LeaveCriticalSection (import)
 *   0x14173ce57 SetEvent (import)
 *   0x14173ceb0 EnterCriticalSection (import)
 *   0x14173cec0 LeaveCriticalSection (import)
 *   0x14173cee4 LeaveCriticalSection (import)
 *   0x14173cf26 SetEvent (import)
 * structure: 32 ifs, 0 switches, 7 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_142070668 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142070668 vtable_142070668 [code]
 * interface:
 *   signature: i8@rax class_142070668__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1f8d8::vf1 at 0x14105ab57, through class_141f1f8d8::vf5 (vf5__purecall)
 */
struct class_142070668; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64, f0x48_8, f0xe0_64 */

struct s_14173ccf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ccf0_32) == 40, "");

struct s_14173ccf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14173ccf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ccf0_33) == 120, "");

struct s_14173ccf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14173ccf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ccf0_34) == 120, "");

struct s_14173ccf0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14173ccf0_35) == 164, "");

struct s_14173ccf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14173ccf0_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ccf0_36) == 24, "");

// 0x14173ccf0 class_142070668__vf5 (597 bytes)
// likely: the result (heuristic)
int8_t class_142070668__vf5(struct class_142070668 *this)
{
    struct s_14173ccf0_32 *v1, *v31;
    uint32_t v2, v4, v10, v11, v15, v16, v22, v23, v26, v27;
    struct s_14173ccf0_34 *v3;
    uint8_t v5;
    bool v6, v17, v28, v32;
    struct s_14173ccf0_35 *v7;
    int32_t v8, v13, v18, v20, v24, v29;
    void *v9, *v19, *v21, *v30;
    struct s_14173ccf0_36 *v12;
    uint64_t v14, v25;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14173ccf0_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x24_32;
        v1->f0x24_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */;
        }
        this->f0x40_64 = 0;
        this->f0x38_32 = 0;
    }
    sub_14109abd0(this->f0xe0_64, &shadow_0, &shadow_2, &shadow_1);
    v3 = *(ptr_u *)(this->f0xe0_64 + 112);
    if (v3 != NULL) {
        while (shadow_0 == 0) {
            sub_141096670(v3, &shadow_0, &shadow_2, &shadow_1);
            v3 = (struct s_14173ccf0_34 *)v3->f0x70_64;
            if (v3 == NULL) break;
        }
    }
    v4 = shadow_2;
    v5 = shadow_1;
    this->f0x48_8 = v5;
    this->f0x38_32 = v4;
    if (v4 == 0) {
        this->f0x40_64 = 0;
        v6 = 1;
    } else {
        v7 = *(ptr_u *)&g_142517bf8;
        if (v5 == 0) {
            for (;;) {
                v8 = v7->f0x0_32;
                if (v8 < 0) {
                    v9 = (void *)v7 + 8;
                    EnterCriticalSection(v9) /* likely */;
                    if ((int32_t)v7->f0x0_32 < 0) break;
                    LeaveCriticalSection(v9) /* likely */;
                } else {
                    v10 = v7->f0x0_32;
                    v7->f0x0_32 = (uint32_t)v8 == v10 ? (uint32_t)(v8 + 1) : v10;
                    if ((uint32_t)v8 == v10) break;
                }
            }
            v11 = v7->f0x48_32;
            if (v11 == 0) {
                v12 = NULL;
            } else {
                v12 = *(ptr_u *)(v7->f0x40_64 + ((uint64_t)(v4 % v11) << 3));
                if (v12 != NULL) {
                    while (v12->f0x10_32 != v4) {
                        v12 = (struct s_14173ccf0_36 *)v12->f0x8_64;
                        if (v12 == NULL) break;
                    }
                }
                if (v12 != NULL) {
                    v12->f0x14_32 = v12->f0x14_32 + 1;
                }
            }
            v13 = v7->f0x0_32;
            if (v13 >= 0) {
                v14 = (uint32_t)v13;
                do {
                    v15 = v14 - 1;
                    v16 = v7->f0x0_32;
                    v17 = (uint32_t)v14 == v16;
                    v7->f0x0_32 = v17 ? v15 : v16;
                    if (!v17) goto continue_14173ceda;
                    if (v15 != 0 || (int32_t)v7->f0x30_32 < 1) goto L_b47;
                    SetEvent(v7->f0x38_64) /* likely */;
                    goto L_b47;
                continue_14173ceda:
                    v18 = v7->f0x0_32;
                    v14 = (uint32_t)v18;
                } while (v18 > -1);
            }
            v19 = (void *)v7 + 8;
            LeaveCriticalSection(v19) /* likely */;
        } else {
            for (;;) {
                v20 = v7->f0x58_32;
                if (v20 < 0) {
                    v21 = (void *)v7 + 96;
                    EnterCriticalSection(v21) /* likely */;
                    if ((int32_t)v7->f0x58_32 < 0) break;
                    LeaveCriticalSection(v21) /* likely */;
                } else {
                    v22 = v7->f0x58_32;
                    v7->f0x58_32 = (uint32_t)v20 == v22 ? (uint32_t)(v20 + 1) : v22;
                    if ((uint32_t)v20 == v22) break;
                }
            }
            v23 = v7->f0xa0_32;
            if (v23 == 0) {
                v12 = NULL;
            } else {
                v12 = *(ptr_u *)(v7->f0x98_64 + ((uint64_t)(v4 % v23) << 3));
                if (v12 != NULL) {
                    while (v12->f0x10_32 != v4) {
                        v12 = (struct s_14173ccf0_36 *)v12->f0x8_64;
                        if (v12 == NULL) break;
                    }
                }
                if (v12 != NULL) {
                    v12->f0x14_32 = v12->f0x14_32 + 1;
                }
            }
            v24 = v7->f0x58_32;
            if (v24 >= 0) {
                v25 = (uint32_t)v24;
                do {
                    v26 = v25 - 1;
                    v27 = v7->f0x58_32;
                    v28 = (uint32_t)v25 == v27;
                    v7->f0x58_32 = v28 ? v26 : v27;
                    if (!v28) goto continue_14173ce2a;
                    if (v26 != 0 || (int32_t)v7->f0x88_32 < 1) goto L_b47;
                    SetEvent(v7->f0x90_64) /* likely */;
                    goto L_b47;
                continue_14173ce2a:
                    v29 = v7->f0x58_32;
                    v25 = (uint32_t)v29;
                } while (v29 > -1);
            }
            v30 = (void *)v7 + 96;
            LeaveCriticalSection(v30) /* likely */;
        }
    L_b47:
        v31 = (struct s_14173ccf0_32 *)(v12 == NULL ? 0 : (uint64_t)v12 - 16);
        this->f0x40_64 = (uint64_t)v31;
        v32 = v31 != NULL;
        if (!v32) {
            this->f0x38_32 = 0;
            return v32;
        }
        v6 = v31 == NULL;
    }
    return !v6;
}
