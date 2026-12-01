/* sub_141086820 @ 0x141086820
 * 121 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086832 sub_141085b50
 *   0x14108684c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141086820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32 */

struct s_141086820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086820_32) == 767, "");

// 0x141086820 sub_141086820 (121 bytes)
// likely: the result (heuristic)
int32_t sub_141086820(struct class_141f21100 *this)
{
    uint32_t v1, v3;
    struct s_141086820_32 *v2;

    v1 = (uint32_t)sub_141085b50(this);
    if ((uint32_t)this->vt->vf39(this, v1, (void *)this + 44) /* likely */ == 1) {
        v2 = (struct s_141086820_32 *)this->f0x18_64;
        v3 = v1 - this->f0x2c_32;
        v2->f0x2fd_8 = v2->f0x2fd_8 & 0x3f;
        v2->f0x2fe_8 = v2->f0x2fe_8 & 0xfe;
        v2->f0x2f4_32 = v3;
        return 1;
    }
    return 2;
}
