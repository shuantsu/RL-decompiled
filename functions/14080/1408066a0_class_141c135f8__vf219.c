/* class_141c135f8::vf219 @ 0x1408066a0
 * name: class_141c135f8::vf219 (vtable); C name class_141c135f8__vf219
 * 337 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140806745 sub_140324820
 *   0x140806783 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c135f8 (slot 219, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 219 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 219 of 0x141c16648 vtable_141c16648 [code]
 *   slot 219 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 219 of 0x141c17450 vtable_141c17450 [code]
 *   slot 219 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 219 of 0x141c18250 vtable_141c18250 [code]
 *   slot 219 of 0x141c18950 vtable_141c18950 [code]
 *   slot 219 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 219 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 219 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf219(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x2f0_32, f0x300_64, f0x308_64, f0x310_64, f0x318_32, f0x31c_32, f0x320_32, f0x324_32, f0x328_64, f0x330_32, f0x334_32, f0x378_64 */

struct s_1408066a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[423];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408066a0_32) == 680, "");

// 0x1408066a0 class_141c135f8__vf219 (337 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__vf219(struct class_141c135f8 *this)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v7;
    struct s_1408066a0_32 *v8;

    this->f0x2f0_32 = 0x989680;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    v1 = this->f0x268_32;
    this->f0x268_32 = (((v1 >> 1) & 1) ^ (v1 & 0xfffffffe)) & 0xfffffffd;
    this->f0x318_32 = this->f0x324_32 + this->f0x31c_32 + this->f0x320_32;
    v2 = this->f0x330_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = this->f0x328_64 + v3;
            *(uint64_u *)(v5 + 8) = 0;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v3 = v3 + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    this->f0x330_32 = 0;
    if (this->f0x334_32 != 0) {
        this->f0x334_32 = 0;
        v7 = this->f0x328_64;
        if (v7 != 0) {
            this->f0x328_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    this->f0x320_32 = 0;
    this->f0x268_32 = this->f0x268_32 & 0xffefffff;
    v8 = (struct s_1408066a0_32 *)this->f0x378_64;
    if (v8 != NULL && (v8->f0xf8_8 & 0x10) == 0 && (v8->f0x10_64 & 0x2000000000000000) == 0 && v8->f0x2a0_64 == 0) {
        this->f0x378_64 = 0;
    }
    return;
}
