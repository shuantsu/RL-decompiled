/* sub_14043cb70 @ 0x14043cb70
 * library candidates (likely; the code of each): ??_G?$call@_KV?$function@$$A6AXAEB_K@Z@std@@@Concurrency@@UEAAPEAXI@Z
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043cb7f class_141ba3ad8::~class_141ba3ad8
 *   0x14043cb91 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93858 slot 0, class_141b938d8 slot 0, class_141b93b08 slot 0, class_141b93b78 slot 0
 * vtable slots:
 *   slot 0 of 0x141b93858 vtable_141b93858 [code]
 *   slot 0 of 0x141b938d8 vtable_141b938d8 [code]
 *   slot 0 of 0x141b93b08 vtable_141b93b08 [code]
 *   slot 0 of 0x141b93b78 vtable_141b93b78 [code]
 * interface:
 *   signature: i64@rax sub_14043cb70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h */

// 0x14043cb70 sub_14043cb70 (52 bytes)
// likely: the result (heuristic)
struct class_141ba3ad8 *sub_14043cb70(struct class_141ba3ad8 *a1, uint8_t a2)
{
    class_141ba3ad8__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
