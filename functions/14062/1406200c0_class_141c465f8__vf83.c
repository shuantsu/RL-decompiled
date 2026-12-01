/* class_141c465f8::vf83 @ 0x1406200c0
 * name: class_141c465f8::vf83 (vtable); C name class_141c465f8__vf83
 * 325 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062010a sub_140610340
 *   0x14062013d sub_14060e1e0
 * tail calls:
 *   class_141c45fe0::vf83
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c465f8 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c465f8 vtable_141c465f8 [code]
 * interface:
 *   signature: void class_141c465f8__vf83(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused))  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c465f8; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x78_32, f0x7c_32, f0x80_32, f0x84_8, f0x85_8, f0x88_32, f0x8c_32, f0x90_32, f0x94_32 */

struct s_1406200c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[376];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    uint8_t _pad_0x240[4];
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[4];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406200c0_32) == 596, "");

// 0x1406200c0 class_141c465f8__vf83 (325 bytes)
// likely: that there is no result (heuristic)
void class_141c465f8__vf83(struct class_141c465f8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1406200c0_32 *v1;
    uint128_t v2, v3;
    float v4, v5;

    v1 = (struct s_1406200c0_32 *)a5;
    if ((v1->f0xc0_32 & 0x100) == 0) {
        v1->f0x248_32 = 0;
    } else {
        v2 = sub_140610340(this->f0x85_8, v1);
        if ((this->f0x78_8 & 1) != 0) {
            v3 = sub_14060e1e0(this->f0x84_8, v2, this->f0x88_32, this->f0x8c_32, this->f0x7c_32);
            v1->f0x23c_f32 = as_f32((uint32_t)v3) * v1->f0x23c_f32;
        }
        if ((this->f0x78_8 & 4) != 0) {
            v4 = this->f0x94_f32;
            v5 = this->f0x90_f32;
            if (!(as_f32((uint32_t)v2) >= v4)) {
                if (!(as_f32((uint32_t)v2) > v5)) {
                    v1->f0x244_32 = 0x3f800000;
                } else {
                    v1->f0x244_f32 = 1.0f - (as_f32((uint32_t)v2) - v5) / (v4 - v5);
                }
            } else {
                v1->f0x244_32 = 0;
            }
        }
        v1->f0x248_32 = v1->f0x248_32 | ((this->f0x78_32 >> 1) & 1);
        v1->f0x250_32 = this->f0x80_32;
    }
    class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */; return;
}
