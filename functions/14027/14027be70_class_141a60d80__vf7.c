/* class_141a60d80::vf7 @ 0x14027be70
 * name: class_141a60d80::vf7 (vtable); C name class_141a60d80__vf7
 * 162 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027bea3 class_141a60f10::class_141a60f10
 *   0x14027bef3 (indirect)
 *   0x14027bf02 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141a60d80 (slot 7, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 7 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 7 of 0x141a62640 vtable_141a62640 [code]
 *   slot 7 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a60d80__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140270390_2; /* likely: accessed elsewhere (types.h) */

struct s_140270390_1; /* likely: accessed elsewhere (types.h) */

struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x14027be70 class_141a60d80__vf7 (162 bytes)
// likely: that there is no result (heuristic)
void class_141a60d80__vf7(struct class_141a60d80 *this, struct s_140270390_1 *a2, struct s_140270390_2 *a3, uint64_t a4)
{
    struct class_141a60a38 *v1;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[240];

    class_141a60f10__ctor((struct class_141a60f10 *)local_118, a2, a3, this, a4);
    v1 = (struct class_141a60a38 *)this->f0x58_64;
    v1->vt->vf5(v1, a2, a3, local_118, local_128, local_138, 0, 0, 0, 0) /* likely */;
    return;
}
