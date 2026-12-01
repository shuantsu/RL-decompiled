/* class_141f24298::vf17 @ 0x1410a9dc0
 * name: class_141f24298::vf17 (vtable); C name class_141f24298__vf17
 * 736 bytes, 55 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a9e24 EnterCriticalSection (import)
 *   0x1410a9ee1 sub_1410ac820
 *   0x1410a9eee void AK::MemoryMgr::Free(int, void*)
 *   0x1410a9f05 LeaveCriticalSection (import)
 *   0x1410aa027 sub_1410a58f0
 *   0x1410aa030 sub_1410ab520
 *   0x1410aa086 sub_1410acf50
 * structure: 24 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24298 (slot 17, overrides _purecall) [likely]
 * vtable slots:
 *   slot 17 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: void class_141f24298__vf17(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xb8_32, f0xc8_32, f0xd0_32, f0xd8_64, f0xe0_64, f0xe8_8, f0xf0_64, f0xf8_64, f0x108_64 */

struct s_1410a9dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a9dc0_32 * */
    uint64_t f0x8_64; /* struct s_1410a9dc0_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9dc0_32) == 20, "");

struct s_1410a9dc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9dc0_33) == 28, "");

struct s_1410a9dc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint8_t f0x418_8;
    uint8_t _pad_0x419[15];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9dc0_34) == 1072, "");

struct s_1410a9dc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a9dc0_35 * */
    uint64_t f0x8_64; /* struct s_1410a9dc0_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9dc0_35) == 24, "");

struct s_1410a9dc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9dc0_36) == 28, "");

struct s_1410a9dc0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a9dc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9dc0_37) == 8, "");

// 0x1410a9dc0 class_141f24298__vf17 (736 bytes)
// likely: that there is no result (heuristic)
void class_141f24298__vf17(struct class_141f24298 *this, uint32_t a2)
{
    void *r8; // = r8 at entry
    uint8_t v1, v2;
    struct s_1410a9dc0_32 *v3, *v4, *v6, *v8;
    uint64_t v5, v7, v12, v13, v26, v27, v29, v31;
    struct s_1410a9dc0_33 *v9, *v15;
    uint32_t v10, v11, v14, v22, v23, v25, v28;
    struct s_1410a9dc0_34 *v16;
    struct s_1410a9dc0_35 *v17, *v18, *v19, *v21;
    void *v20;
    struct s_1410a9dc0_36 *v24;
    struct s_1410a9dc0_37 *v30, *v32;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xe8_8;
    v2 = 0;
    if (this->f0xd0_32 > v1) {
        v3 = (struct s_1410a9dc0_32 *)this->f0xe0_64;
        if (v1 == 0) {
            v4 = NULL;
        } else {
            v5 = v1;
            for (;;) {
                v6 = (struct s_1410a9dc0_32 *)v3->f0x0_64;
                if (v5 != 1) {
                    v3 = v6;
                    v5 = v5 - 1;
                } else {
                    v4 = v3;
                    v3 = v6;
                    break;
                }
            }
        }
        v7 = this->f0x60_64 + 24;
        EnterCriticalSection(v7) /* likely */;
        while (v3 != NULL) {
            if (v2 != 0 || *(uint32_u *)(v3->f0x8_64 + 24) - v3->f0x10_32 < a2) {
                v8 = (struct s_1410a9dc0_32 *)v3->f0x0_64;
                if ((uint64_t)v3 != this->f0xe0_64) {
                    v4->f0x0_64 = (uint64_t)v8;
                } else {
                    this->f0xe0_64 = (uint64_t)v8;
                }
                if ((uint64_t)v3 == this->f0xd8_64) {
                    this->f0xd8_64 = (uint64_t)v4;
                }
                this->f0xd0_32 = this->f0xd0_32 - 1;
                v9 = (struct s_1410a9dc0_33 *)v3->f0x8_64;
                v10 = v3->f0x10_32;
                v11 = this->f0xb8_32;
                v12 = v9->f0x0_64;
                v13 = v10 + v12;
                if (v13 >= v11 || v9->f0x18_32 + v12 <= v11) {
                    v14 = v9->f0x18_32 - v10;
                } else {
                    v14 = v11 - (uint32_t)v13;
                }
                this->f0xc8_32 = this->f0xc8_32 - v14;
                v15 = (struct s_1410a9dc0_33 *)v3->f0x8_64;
                v16 = (struct s_1410a9dc0_34 *)this->f0x60_64;
                v3->f0x8_64 = 0;
                if (v15 != NULL) {
                    sub_1410ac820((void *)v16 + 192, v15);
                }
                AK__MemoryMgr__Free(7) /* likely */;
                v3 = v8;
                v2 = 1;
            } else {
                v4 = v3;
                v3 = (struct s_1410a9dc0_32 *)v3->f0x0_64;
            }
        }
        LeaveCriticalSection(v7) /* likely */;
        if (v2 != 0 && *(uint8_t *)(this->f0x60_64 + 1048) == 0) {
            v17 = (struct s_1410a9dc0_35 *)this->f0xf8_64;
            shadow_0 = 1;
            v18 = NULL;
            r8 = (void *)__clobbered_r8;
            goto L_b30;
        }
        r8 = (void *)__clobbered_r8;
    }
    v17 = (struct s_1410a9dc0_35 *)this->f0xf8_64;
    shadow_0 = 0;
    if (v2 != 0) {
        v18 = NULL;
    } else if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = NULL;
        for (;;) {
            if (*(uint32_u *)(v17->f0x8_64 + 24) - v17->f0x10_32 < a2) goto L_b32;
            v19 = (struct s_1410a9dc0_35 *)v17->f0x0_64;
            if (v19 != NULL) {
                v18 = v17;
                v17 = v19;
            } else {
                v18 = v17;
                v17 = v19;
                break;
            }
        }
    }
L_b30:
    if (v17 == NULL) {
        v20 = (void *)this + 264;
        goto L_b49;
    }
    do {
    L_b32:
        v21 = (struct s_1410a9dc0_35 *)v17->f0x0_64;
        if ((uint64_t)v17 != this->f0xf8_64) {
            v18->f0x0_64 = (uint64_t)v21;
        } else {
            this->f0xf8_64 = (uint64_t)v21;
        }
        if ((uint64_t)v17 == this->f0xf0_64) {
            this->f0xf0_64 = (uint64_t)v18;
        }
        v22 = v17->f0x14_32;
        if (((uint8_t)v22 & 7) != 0) {
            sub_1410a58f0(this, v17, 0);
            sub_1410ab520(this->f0x60_64);
            r8 = (void *)__clobbered_r8;
            v20 = (void *)this + 264;
        } else {
            v23 = v17->f0x10_32;
            v17->f0x14_32 = (v22 & 0xfffffffa) | 2;
            v24 = (struct s_1410a9dc0_36 *)v17->f0x8_64;
            v25 = this->f0xb8_32;
            v26 = v24->f0x0_64;
            v27 = v23 + v26;
            if (v27 >= v25 || v24->f0x18_32 + v26 <= v25) {
                v28 = v24->f0x18_32 - v23;
            } else {
                v28 = v25 - (uint32_t)v27;
            }
            this->f0xc8_32 = this->f0xc8_32 - v28;
            v17->f0x10_32 = *(uint32_u *)(v17->f0x8_64 + 24);
            v29 = this->f0x108_64;
            if (v29 != 0) {
                v17->f0x0_64 = v29;
                this->f0x108_64 = (uint64_t)v17;
                r8 = (void *)v24 + 24;
                v20 = (void *)this + 264;
            } else {
                this->f0x108_64 = (uint64_t)v17;
                v17->f0x0_64 = 0;
                r8 = (void *)v24 + 24;
                v20 = (void *)this + 264;
            }
        }
        v17 = v21;
    } while (v17 != NULL);
L_b49:
    v30 = *(ptr_u *)v20;
    v31 = ((uint64_t)r8 & 0xffffffffffffff00) | 1;
    while (v30 != NULL) {
        v32 = (struct s_1410a9dc0_37 *)v30->f0x0_64;
        sub_1410acf50(v30, *(uint64_u *)(this->f0x60_64 + 1064), v31, &shadow_0);
        v30 = v32;
        v31 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(shadow_0 == 0);
    }
    return;
}
