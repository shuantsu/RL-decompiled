/* class_142027e90::vf12 @ 0x141561c30
 * name: class_142027e90::vf12 (vtable); C name class_142027e90__vf12
 * 96 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561c4f sub_14163b090
 *   0x141561c6b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027e90 (slot 12, overrides class_142025148::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142027e90 vtable_142027e90 [code]
 * interface:
 *   signature: i8@rax class_142027e90__vf12(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027e90; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

struct s_141561c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561c30_32) == 177, "");

// 0x141561c30 class_142027e90__vf12 (96 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t class_142027e90__vf12(struct class_142027e90 *this, uint64_t a2, uint64_t a3)
{
    struct class_1420251b0 *v1;

    v1 = (struct class_1420251b0 *)sub_14163b090(this->f0xc8_64);
    v1->vt->vf12__purecall(v1, a3, 1, a2, 0) /* likely */;
    return *(uint8_t *)(this->f0x80_64 + 176) == 0;
}
