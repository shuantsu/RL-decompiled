/* class_141f24298::vf16 @ 0x1410a9620
 * name: class_141f24298::vf16 (vtable); C name class_141f24298__vf16
 * 492 bytes, 38 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a9789 sub_1410a58f0
 *   0x1410a9792 sub_1410ab520
 *   0x1410a97b3 sub_1410ab040
 *   0x1410a97e6 sub_1410acf50
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24298 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: void class_141f24298__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xb4_32, f0xb8_32, f0xc8_32, f0xf0_64, f0xf8_64, f0x108_64 */

struct s_1410a9620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a9620_32 * */
    uint64_t f0x8_64; /* struct s_1410a9620_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9620_32) == 24, "");

struct s_1410a9620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9620_33) == 28, "");

struct s_1410a9620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint8_t f0x418_8;
    uint8_t _pad_0x419[15];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9620_34) == 1072, "");

struct s_1410a9620_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a9620_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9620_35) == 8, "");

// 0x1410a9620 class_141f24298__vf16 (492 bytes)
// likely: that there is no result (heuristic)
void class_141f24298__vf16(struct class_141f24298 *this, uint64_t a2)
{
    struct s_1410a9620_32 *v1, *v2, *v3, *v7, *v11, *v12;
    struct s_1410a9620_33 *v4, *v15;
    uint64_t v5, v17, v18, v20, v22;
    uint32_t v6, v13, v14, v16, v19;
    struct s_1410a9620_34 *v8;
    uint8_t v9;
    void *v10;
    struct s_1410a9620_35 *v21, *v23;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1410a9620_32 *)this->f0xf8_64;
    v2 = NULL;
    v3 = NULL;
    while (v1 != NULL) {
        v4 = (struct s_1410a9620_33 *)v1->f0x8_64;
        v5 = v4->f0x0_64;
        if (v1->f0x10_32 + v5 == a2) {
            v6 = this->f0xb8_32;
            a2 = v4->f0x18_32 + v5;
            if (v6 != 0 && a2 >= v6) {
                a2 = this->f0xb4_32;
            }
            v2 = v1;
            v1 = (struct s_1410a9620_32 *)v1->f0x0_64;
        } else {
            v7 = (struct s_1410a9620_32 *)v1->f0x0_64;
            if ((uint64_t)v1 != this->f0xf8_64) {
                v2->f0x0_64 = (uint64_t)v7;
            } else {
                this->f0xf8_64 = (uint64_t)v7;
            }
            if ((uint64_t)v1 == this->f0xf0_64) {
                this->f0xf0_64 = (uint64_t)v2;
            }
            v1->f0x0_64 = v3 == NULL ? 0 : (uint64_t)v3;
            v3 = v1;
            v1 = v7;
        }
    }
    v8 = (struct s_1410a9620_34 *)this->f0x60_64;
    if (v8->f0x418_8 != 0 || this->f0xf8_64 != 0) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    shadow_0 = v9;
    if (v3 == NULL) {
        v10 = (void *)this + 264;
    } else {
        v11 = v3;
        do {
            v12 = (struct s_1410a9620_32 *)v3->f0x0_64;
            if (v3 != v11) {
                *(ptr_u *)0 = v12;
            } else {
                v11 = v12;
            }
            v13 = v3->f0x14_32;
            if (((uint8_t)v13 & 7) != 0) {
                sub_1410a58f0(this, v3, 0);
                sub_1410ab520(this->f0x60_64);
                v10 = (void *)this + 264;
            } else {
                v14 = v3->f0x10_32;
                v3->f0x14_32 = (v13 & 0xfffffffa) | 2;
                v15 = (struct s_1410a9620_33 *)v3->f0x8_64;
                v16 = this->f0xb8_32;
                v17 = v15->f0x0_64;
                v18 = v14 + v17;
                if (v18 >= v16 || v15->f0x18_32 + v17 <= v16) {
                    v19 = v15->f0x18_32 - v14;
                } else {
                    v19 = v16 - (uint32_t)v18;
                }
                this->f0xc8_32 = this->f0xc8_32 - v19;
                v3->f0x10_32 = *(uint32_u *)(v3->f0x8_64 + 24);
                v20 = this->f0x108_64;
                if (v20 != 0) {
                    v3->f0x0_64 = v20;
                    this->f0x108_64 = (uint64_t)v3;
                    v10 = (void *)this + 264;
                } else {
                    this->f0x108_64 = (uint64_t)v3;
                    v3->f0x0_64 = 0;
                    v10 = (void *)this + 264;
                }
            }
            v3 = v12;
        } while (v3 != NULL);
    }
    sub_1410ab040(this);
    v21 = *(ptr_u *)v10;
    v22 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    while (v21 != NULL) {
        v23 = (struct s_1410a9620_35 *)v21->f0x0_64;
        sub_1410acf50(v21, *(uint64_u *)(this->f0x60_64 + 1064), v22, &shadow_0);
        v21 = v23;
        v22 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(shadow_0 == 0);
    }
    return;
}
