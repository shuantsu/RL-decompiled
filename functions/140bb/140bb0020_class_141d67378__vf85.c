/* class_141d67378::vf85 @ 0x140bb0020
 * name: class_141d67378::vf85 (vtable); C name class_141d67378__vf85
 * 129 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb006d sub_140396550
 *   0x140bb0080 (indirect)
 *   0x140bb0091 sub_140ba8160
 * tail calls:
 *   class_141d67090::vf85
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d63d20 u"Control channel send bunch overflowed"
 *   0x141d63d70 u"Control channel send bunch overflowed"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d67378 (slot 85, overrides class_141d67090::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141d67378 vtable_141d67378 [code]
 * interface:
 *   signature: i32@rax class_141d67378__vf85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf80 at 0x140b9fdb0, through class_141d67090::vf85
 */
struct class_141d67378; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x80_32, f0xb0_32 */

struct class_141d66210; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0xd0_8 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb0020 class_141d67378__vf85 (129 bytes)
// likely: the result (heuristic)
int32_t class_141d67378__vf85(struct class_141d67378 *this, struct class_141d66210 *a2, uint64_t a3)
{
    void *v1;

    if ((int32_t)this->f0xb0_32 > 0 || (int32_t)this->f0x80_32 >= (int32_t)((((uint32_t)a2->f0xd0_8 >> 2) & 1) + 127)) {
        sub_140ba8160(this, a2);
        return 0xffffffff;
    }
    if (a2->f0x3c_32 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Control channel send bunch overflowed") /* likely */;
        v1 = (void *)this->f0x60_64;
        VCALL(v1, 93)(v1, u"Control channel send bunch overflowed") /* likely */;
        return 0xffffffff;
    }
    return class_141d67090__vf85((struct class_141d67090 *)this, a2, a3);
}
