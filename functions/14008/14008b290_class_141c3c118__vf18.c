/* class_141c3c118::vf18 @ 0x14008b290
 * name: class_141c3c118::vf18 (vtable); C name class_141c3c118__vf18
 * 176 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008b2a3 (indirect)
 *   0x14008b2b4 (indirect)
 *   0x14008b32d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * class: class_141c3c118 (slot 18, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 18 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 18 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: i64@rax class_141c3c118__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf19 at 0x14008b28b, through class_141c3c118::vf18
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x14008b290 class_141c3c118__vf18 (176 bytes)
// likely: the result (heuristic)
uint64_t class_141c3c118__vf18(struct class_141c3c118 *this, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t local_50;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if (this->vt->vf42(this) /* likely */ == 0) {
        local_48 = u128(0x141ffee60, 0x141ffef10);
        local_30 = a2;
        local_28 = a3;
        local_20 = 0;
        local_50 = a3;
        this->vt->vf32(this, &local_48, &local_50, &g_14251bc60, 1) /* likely */;
        return local_50;
    }
    v1 = (void *)this->vt->vf42(this) /* likely */;
    return VCALL(v1, 18)(v1, a2, a3) /* likely */;
}
