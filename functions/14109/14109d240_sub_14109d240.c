/* sub_14109d240 @ 0x14109d240
 * 92 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d27e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109d28b class_141f1f360::class_141f1f360
 * tail calls:
 *   sub_14109d2a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109d240(i32 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f360; /* likely: a class, its layout is in types.h */

// 0x14109d240 sub_14109d240 (92 bytes)
// likely: the result (heuristic)
void *sub_14109d240(uint32_t a1, uint16_t a2, uint16_t a3)
{
    struct class_141f1f360 *v1;
    struct class_141f1f360 *v2;

    if (a1 == 0 || a1 == 1) {
        if (a2 == 0) {
            v1 = NULL;
        } else {
            v2 = (struct class_141f1f360 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
            if (v2 == NULL) {
                v1 = NULL;
            } else {
                v1 = (struct class_141f1f360 *)class_141f1f360__ctor(v2);
            }
        }
    } else {
        if (a1 == 2 || a1 == 3) {
            return sub_14109d2a0(a2, a3);
        }
        v1 = NULL;
    }
    return (void *)v1;
}
