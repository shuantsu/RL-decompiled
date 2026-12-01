/* class_1420296e8::vf50 @ 0x141577210
 * name: class_1420296e8::vf50 (vtable); C name class_1420296e8__vf50
 * 538 bytes, 34 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157726b sub_141640f40
 *   0x141577288 sub_141646ff0
 *   0x1415772a2 sub_1413c5580
 *   0x1415772ad (indirect)
 *   0x1415772e0 (indirect)
 *   0x141577340 sub_141658e80
 *   0x141577366 sub_141577d60
 *   0x14157739b sub_141543270
 *   0x1415773bb memmove (import)
 *   0x1415773e3 (indirect)
 *   0x14157741b sub_141543270
 * structure: 20 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 50, introduced)
 * vtable slots:
 *   slot 50 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141577210_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141577210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577210_1) == 24, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_64, f0x70_64, f0x78_64, f0x88_64, f0x90_64 */

struct s_141577210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577210_32) == 73, "");

struct s_141577210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141646ff0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577210_33) == 136, "");

struct s_141646ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_141577210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577210_34) == 28, "");

struct s_141577210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577210_35) == 64, "");

struct s_141577210_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577210_36) == 64, "");

struct s_141577210_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577210_37) == 64, "");

struct s_141577210_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577210_38) == 36, "");

// 0x141577210 class_1420296e8__vf50 (538 bytes)
// likely: the result (heuristic)
struct class_1420296e8 *class_1420296e8__vf50(struct class_1420296e8 *this, struct s_141577210_1 *a2)
{
    struct s_141577210_32 *v1, *v6, *v7;
    struct s_141646ff0_0 *v2;
    uint64_t v3, v4, v10, v13, v14, v16, v19, v20;
    struct s_141577210_34 *v5;
    uint32_t v8, v18, v22;
    struct s_141577210_35 *v9;
    void *v11, *v21;
    struct s_141577210_36 *v12;
    struct s_141577210_37 *v15;
    struct s_141577210_38 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((uint8_t)(a2->f0x0_32 & 0x1f) != 11) {
        v1 = (struct s_141577210_32 *)a2->f0x10_64;
        shadow_0 = (uint64_t)v1;
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v2 = *(ptr_u *)(this->f0x28_64 + 128);
        v3 = sub_141640f40();
        v4 = sub_141646ff0(v2, shadow_1, 3, &shadow_0, v3);
        v5 = (struct s_141577210_34 *)shadow_0;
        v6 = *(ptr_u *)v4;
        v7 = v6 != NULL ? v6 : NULL;
        v8 = v5->f0x18_32;
        v5->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v5);
        }
    } else {
        v7 = (struct s_141577210_32 *)a2->f0x10_64;
        if (v7 != NULL) {
            v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    v9 = (struct s_141577210_35 *)this->vt->vf31(this) /* likely */;
    if (v9->f0x38_64 != v7->f0x38_64 || ((v9->f0x28_8 ^ v7->f0x28_8) & 0xf) != 0) {
        if (this->f0x78_64 != 0) {
            v10 = 0;
            do {
                v11 = *(ptr_u *)(this->f0x70_64 + (v10 << 3));
                v12 = (struct s_141577210_36 *)VCALL(v11, 31)(v11) /* likely */;
                if (v12->f0x38_64 == v7->f0x38_64 && ((v12->f0x28_8 ^ v7->f0x28_8) & 0xf) == 0) goto L_b29;
                v10 = v10 + 1;
            } while (v10 < this->f0x78_64);
        }
        if (this->f0x60_64 != 0) {
            v13 = 0;
            for (;;) {
                v14 = v13 << 3;
                v15 = *(ptr_u *)(this->f0x58_64 + v14);
                if (v15->f0x38_64 != v7->f0x38_64) goto continue_b16;
                if ((v7->f0x48_8 & 0x1f) != 0) {
                    if ((uint8_t)sub_141658e80((void *)v7 + 72, (void *)v15 + 72) == 0) goto continue_b16;
                }
                if (this->f0x60_64 == 1) {
                    sub_141577d60((void *)this + 88, (void *)this + 88, 0);
                    break;
                }
                v16 = this->f0x58_64 + v14;
                v17 = *(ptr_u *)v16;
                if (v17 != NULL) {
                    if (((uint8_t)(uint64_t)v17 & 1) == 0) {
                        v18 = v17->f0x20_32;
                        if ((v18 & 0x3fffff) != 0) {
                            v17->f0x20_32 = v18 - 1;
                            sub_141543270(v17);
                        }
                    } else {
                        *(ptr_u *)v16 = (void *)v17 - 1;
                    }
                }
                v19 = this->f0x58_64 + v14;
                memmove(v19, v19 + 8, ((this->f0x60_64 - v13) << 3) - 8) /* likely */;
                this->f0x60_64 = this->f0x60_64 - 1;
                break;
            continue_b16:
                v13 = v13 + 1;
                if (v13 >= this->f0x60_64) break;
            }
        }
        if (this->f0x90_64 != 0) {
            v20 = 0;
            do {
                v21 = *(ptr_u *)(this->f0x88_64 + (v20 << 3));
                VCALL(v21, 50)(v21, a2) /* likely */;
                v20 = v20 + 1;
            } while (v20 < this->f0x90_64);
        }
    }
L_b29:
    if (((uint8_t)(uint64_t)v7 & 1) == 0) {
        v22 = v7->f0x20_32;
        if ((v22 & 0x3fffff) != 0) {
            v7->f0x20_32 = v22 - 1;
            sub_141543270(v7);
        }
    }
    return this;
}
