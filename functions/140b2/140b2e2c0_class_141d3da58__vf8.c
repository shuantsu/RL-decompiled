/* class_141d3da58::vf8 @ 0x140b2e2c0
 * name: class_141d3da58::vf8 (vtable); C name class_141d3da58__vf8
 * 114 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2e2c9 sub_140b2db40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3da58 (slot 8, overrides sub_140b2db40; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141d3da58 vtable_141d3da58 [code]
 *   slot 8 of 0x141d3e178 vtable_141d3e178 [code]
 * interface:
 *   signature: i64@rax class_141d3da58__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3da58; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x86_8, f0x87_8 */

struct s_140b2e2c0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e2c0_16) == 508, "");

// 0x140b2e2c0 class_141d3da58__vf8 (114 bytes)
// likely: the result (heuristic)
struct s_140b2e2c0_16 *class_141d3da58__vf8(struct class_141d3da58 *this)
{
    struct s_140b2e2c0_16 *v1;
    uint8_t v2;

    sub_140b2db40(this);
    v1 = (struct s_140b2e2c0_16 *)this->f0x28_64;
    if (v1 == NULL || (int32_t)v1->f0x1f8_32 > 652) {
        return v1;
    }
    v2 = this->f0x86_8;
    if (v2 == 1) {
        this->f0x87_8 = 1;
    } else {
        if (v2 == 2) {
            this->f0x87_8 = 2;
            return v1;
        }
        if (v2 == 3) {
            this->f0x87_8 = 3;
            return v1;
        }
        if (v2 == 4) {
            this->f0x87_8 = 4;
            return v1;
        }
    }
    return v1;
}
