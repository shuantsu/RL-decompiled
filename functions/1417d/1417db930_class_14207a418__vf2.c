/* class_14207a418::vf2 @ 0x1417db930
 * name: class_14207a418::vf2 (vtable); C name class_14207a418__vf2
 * 50 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417db955 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a418 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x14207a418 vtable_14207a418 [code]
 * interface:
 *   signature: i32@rax class_14207a418__vf2(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a418; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x14_32, f0x18_64 */

// 0x1417db930 class_14207a418__vf2 (50 bytes)
// likely: the result (heuristic)
uint32_t class_14207a418__vf2(struct class_14207a418 *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = this->f0x14_32 * this->f0xc_32 * this->f0x8_32;
    v2 = v1 > a3 ? a3 : v1;
    memcpy(a2, this->f0x18_64, v2) /* likely */;
    return v2;
}
