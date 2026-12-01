/* class_141f41fa8::vf7 @ 0x141119220
 * name: class_141f41fa8::vf7 (vtable); C name class_141f41fa8__vf7
 * 211 bytes, 17 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411192d3 sub_14111bd60
 *   0x1411192e6 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41fa8 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f41fa8 vtable_141f41fa8 [code]
 * interface:
 *   signature: void class_141f41fa8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141119220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119220_1) == 20, "");

struct class_141f41fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32, f0x24_32, f0x48_64 */

struct s_141119220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119220_32) == 97, "");

// 0x141119220 class_141f41fa8__vf7 (211 bytes)
// likely: that there is no result (heuristic)
void class_141f41fa8__vf7(struct class_141f41fa8 *this, struct s_141119220_1 *a2)
{
    struct s_141119220_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v4;

    if (a2->f0x12_16 == 0) {
        return;
    }
    v1 = (struct s_141119220_32 *)this->f0x8_64;
    if (v1->f0x60_8 == 0) {
        ((fn_t)this->f0x10_64)(this, a2, this->f0x24_32) /* likely */;
        return;
    }
    if (this->f0x1c_32 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)v2 << 6;
            v4 = this->f0x48_64 + v3;
            v5 = *(uint32_u *)(v4 + 4);
            if (v5 == 1) {
                *(uint32_u *)(v4 + 8) = v1->f0x8_32;
                v6 = v1->f0x18_32;
            } else if (v5 == 2) {
                *(uint32_u *)(v4 + 8) = v1->f0x1c_32;
                v6 = v1->f0x2c_32;
            } else if (v5 == 3) {
                *(uint32_u *)(v4 + 8) = v1->f0x30_32;
                v6 = v1->f0x40_32;
            } else {
                if (v5 != 4) goto continue_1411192c6;
                *(uint32_u *)(v4 + 8) = v1->f0x44_32;
                v6 = v1->f0x54_32;
            }
            *(uint32_u *)(this->f0x48_64 + v3 + 16) = v6;
        continue_1411192c6:
            v7 = v2 + 1;
            v2 = v7;
        } while (v2 < this->f0x1c_32);
    }
    sub_14111bd60(this->f0x8_64);
    ((fn_t)this->f0x10_64)(this, a2, this->f0x24_32) /* likely */;
    return;
}
