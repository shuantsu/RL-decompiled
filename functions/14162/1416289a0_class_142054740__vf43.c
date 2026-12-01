/* class_142054740::vf43 @ 0x1416289a0
 * name: class_142054740::vf43 (vtable); C name class_142054740__vf43
 * 33 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416289b7 sub_1416289d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_142054740 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: void class_142054740__vf43(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416289d0_3; /* likely: accessed elsewhere (types.h) */

struct s_1416289d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416289a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416289a0_32) == 32, "");

// 0x1416289a0 class_142054740__vf43 (33 bytes)
// likely: that there is no result (heuristic)
void class_142054740__vf43(struct class_142054740 *this, struct s_1416289d0_1 *a2, struct s_1416289d0_3 *a3, uint8_t a4)
{
    struct s_1416289a0_32 *v1;
    uint8_t local_18;

    v1 = (struct s_1416289a0_32 *)this->f0x8_64;
    local_18 = a4;
    sub_1416289d0(v1->f0x18_64, a2, this, a3);
    return;
}
