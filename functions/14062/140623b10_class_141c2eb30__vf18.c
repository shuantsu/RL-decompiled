/* class_141c2eb30::vf18 @ 0x140623b10
 * name: class_141c2eb30::vf18 (vtable); C name class_141c2eb30__vf18
 * 348 bytes, 19 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140623ba7 sub_140324c10
 *   0x140623bdb sub_140324c10
 *   0x140623c02 sub_1402dae00
 * tail calls:
 *   sub_1405fa040
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2eb30 (slot 18, overrides sub_1405fa040) [likely]
 * vtable slots:
 *   slot 18 of 0x141c2eb30 vtable_141c2eb30 [code]
 * interface:
 *   signature: void class_141c2eb30__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0xc0_32, f0xd0_64, f0xd8_32, f0xe0_64, f0xe8_32, f0xec_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x118_32, f0x11c_32, f0x120_64, f0x130_64, f0x138_32, f0x198_32 */

struct s_140623b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623b10_32) == 76, "");

// 0x140623b10 class_141c2eb30__vf18 (348 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf18(struct class_141c2eb30 *this)
{
    uint64_t v1, v5, v6, v10;
    int32_t v2, v4, v7, v8, v9, v11, v12;
    struct s_140623b10_32 *v3;

    if ((int8_t)this->f0xc0_8 <= -1) {
        if ((int32_t)this->f0xd8_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v1 + this->f0xd0_64);
                if (v3 != NULL) {
                    v3->f0x38_64 = 1;
                    v3->f0x48_32 = 1;
                }
                v4 = v2 + 1;
                v1 = v1 + 8;
                v2 = v4;
            } while (v2 < (int32_t)this->f0xd8_32);
        }
    }
    this->f0xc0_32 = this->f0xc0_32 & 0xfffffdff;
    this->f0x198_32 = 0;
    this->f0xe8_32 = 0;
    if (this->f0xec_32 != 0) {
        this->f0xec_32 = 0;
        v5 = this->f0xe0_64;
        if (v5 != 0) {
            this->f0xe0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0xf8_32 = 0;
    if (this->f0xfc_32 != 0) {
        this->f0xfc_32 = 0;
        v6 = this->f0xf0_64;
        if (v6 != 0) {
            this->f0xf0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->f0x120_64 = 0;
    this->f0x118_32 = 0;
    if (this->f0x11c_32 != 0) {
        this->f0x11c_32 = 0;
        sub_1402dae00((void *)this + 256, 0);
    }
    v7 = this->f0x138_32;
    if (v7 != 0) {
        if (v7 >= 1) {
            v8 = v7;
            v9 = 0;
            do {
                v10 = this->f0x130_64;
                v11 = v9 + 1;
                *(uint32_u *)(((v10 == 0 ? (uint64_t)this + 296 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2)) = 0xffffffff;
                v12 = this->f0x138_32;
                v8 = v12;
                v9 = v11;
            } while (v9 < v8);
        }
    }
    sub_1405fa040(this); return;
}
