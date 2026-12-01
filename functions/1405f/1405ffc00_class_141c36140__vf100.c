/* class_141c36140::vf100 @ 0x1405ffc00
 * name: class_141c36140::vf100 (vtable); C name class_141c36140__vf100
 * 101 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ffc12 sub_1405ecee0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c36140 (slot 100, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 100 of 0x141c36140 vtable_141c36140 [code]
 *   slot 100 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 100 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 100 of 0x141e79150 vtable_141e79150 [code]
 *   slot 100 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: i32@rax class_141c36140__vf100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_8, f0x13c_8, f0x150_64 */

struct s_1405ffc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1260];
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffc00_32) == 1261, "");

struct s_1405ffc00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ffc00_33) == 160, "");

// 0x1405ffc00 class_141c36140__vf100 (101 bytes)
// likely: the result (heuristic)
int32_t class_141c36140__vf100(struct class_141c36140 *this)
{
    struct s_1405ffc00_33 *v1;

    if ((this->f0x13c_8 & 1) == 0) {
        return 1;
    }
    if (!(0.0001f >= as_f32((uint32_t)sub_1405ecee0(this))) && ((*(uint8_t *)(this->f0x88_64 + 1260) & 8) == 0 || (this->f0x90_8 & 4) != 0)) {
        v1 = (struct s_1405ffc00_33 *)this->f0x150_64;
        if (v1 == NULL || (int32_t)v1->f0x9c_32 >= 2) {
            return 0;
        }
    }
    return 1;
}
