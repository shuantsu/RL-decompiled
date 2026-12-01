/* class_141f23bc0::vf4 @ 0x1410a7010
 * name: class_141f23bc0::vf4 (vtable); C name class_141f23bc0__vf4
 * 168 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a707a sub_1410ac690
 * tail calls:
 *   sub_1410ab6f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23bc0 (slot 4, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 4 of 0x141f23bc0 vtable_141f23bc0 [code]
 *   slot 4 of 0x141f23f38 vtable_141f23f38 [code]
 * interface:
 *   signature: i32@rax class_141f23bc0__vf4(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23bc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x430_32, f0x434_32, f0x438_32, f0x43c_32 */

struct s_1410a7010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7010_1) == 52, "");

// 0x1410a7010 class_141f23bc0__vf4 (168 bytes)
// likely: the result (heuristic)
int32_t class_141f23bc0__vf4(struct class_141f23bc0 *this, struct s_1410a7010_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2->f0x14_32;
    if (v1 == 0) {
        return 31;
    }
    if (a2->f0x8_32 != 0) {
        if (0.0f > a2->f0x24_f32) {
            return 31;
        }
    }
    if (a2->f0x28_32 - 1 <= 1023) {
        this->f0x430_32 = v1;
        this->f0x434_32 = a2->f0x24_32;
        v2 = a2->f0x28_32;
        this->f0x438_32 = a3;
        this->f0x8_32 = v2;
        this->f0x43c_32 = a2->f0x30_32;
        v3 = sub_1410ac690((void *)this + 192, a2, this);
        if ((uint32_t)v3 != 1) {
            return v3;
        }
        return sub_1410ab6f0(this, (void *)a2 + 24, a4);
    }
    return 31;
}
