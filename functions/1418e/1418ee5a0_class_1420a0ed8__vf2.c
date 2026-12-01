/* class_1420a0ed8::vf2 @ 0x1418ee5a0
 * name: class_1420a0ed8::vf2 (vtable); C name class_1420a0ed8__vf2
 * 70 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ee5c2 sub_1418ede50
 * tail calls:
 *   sub_1418e9810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0ed8 (slot 2, overrides class_1420a2fe8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420a0ed8 vtable_1420a0ed8 [code]
 * interface:
 *   signature: i8@rax class_1420a0ed8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0ed8; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x50_64 */

struct s_1418ee5a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee5a0_1) == 63, "");

struct s_1418ede50_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ee5a0 class_1420a0ed8__vf2 (70 bytes)
// likely: the result (heuristic)
int8_t class_1420a0ed8__vf2(struct class_1420a0ed8 *this, struct s_1418ee5a0_1 *a2)
{
    struct s_1418ede50_0 *v1;

    v1 = (struct s_1418ede50_0 *)this->f0x50_64;
    if (v1 != NULL && a2->f0x3e_8 != 2) {
        sub_1418ede50(v1, a2, 0);
    }
    this->f0x2c_32 = this->f0x2c_32 + 1;
    return sub_1418e9810((void *)this + 8, a2, 0, 0) /* likely */;
}
