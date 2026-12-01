/* class_141edd6a0::vf264 @ 0x140f1d920
 * name: class_141edd6a0::vf264 (vtable); C name class_141edd6a0__vf264
 * 79 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1d92c (indirect)
 *   0x140f1d93e sub_140eff150
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141edd6a0 (slot 264, introduced)
 * vtable slots:
 *   slot 264 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141edd6a0__vf264(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edd6a0; /* likely: a class, its layout is in types.h */

struct s_140f1d920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d920_32) == 12, "");

// 0x140f1d920 class_141edd6a0__vf264 (79 bytes)
// likely: the result (heuristic)
int32_t class_141edd6a0__vf264(struct class_141edd6a0 *this)
{
    uint8_t local_18[16];

    if ((uint32_t)this->vt->vf263(this) /* likely */ != 0) {
        if (0.9f > as_f32(*(uint32_u *)(sub_140eff150(this, local_18) + 8) & 0x7fffffff)) {
            return 1;
        }
    }
    return 0;
}
