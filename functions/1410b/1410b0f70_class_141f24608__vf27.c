/* class_141f24608::vf27 @ 0x1410b0f70
 * name: class_141f24608::vf27 (vtable); C name class_141f24608__vf27
 * 134 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b0f7d sub_1410b12f0
 *   0x1410b0fdd sub_1410b2ec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24608 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f24608__vf27(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf6 at 0x141049790, through class_141f1d9b0::vf27 (vf27__purecall)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32, f0x54_16, f0x60_32 */

struct s_1410b0f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b0f70_32) == 767, "");

// 0x1410b0f70 class_141f24608__vf27 (134 bytes)
// likely: the result (heuristic)
int32_t class_141f24608__vf27(struct class_141f24608 *this)
{
    uint64_t v1;
    struct s_1410b0f70_32 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = sub_1410b12f0(this);
    v2 = (struct s_1410b0f70_32 *)this->f0x18_64;
    v3 = v2->f0x2fd_8;
    if ((v3 & 0x40) != 0) {
        v4 = 0;
    } else {
        v4 = v2->f0x2f4_32;
    }
    v2->f0x2fe_8 = v2->f0x2fe_8 & 0xfe;
    v2->f0x2fd_8 = v3 & 0x3f;
    v2->f0x2f4_32 = 0;
    this->f0x2c_32 = this->f0x2c_32 + v4;
    sub_1410b2ec0((void *)this + 104, (uint16_t)v4, *(uint16_u *)((void *)this + (this->f0x54_16 == 1 ? (uint32_t)222 : 210)));
    this->f0x60_32 = 3;
    return v1;
}
