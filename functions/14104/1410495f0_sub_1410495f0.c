/* sub_1410495f0 @ 0x1410495f0
 * 130 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141049608 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141049650 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * tail calls:
 *   class_141f20b38::class_141f20b38
 *   sub_140fb8c60
 *   class_141f20d68::class_141f20d68
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410495f0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h */

struct class_141f20d68; /* likely: a class, its layout is in types.h */

// 0x1410495f0 sub_1410495f0 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_1410495f0(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    struct class_141f20d68 *v2;
    struct class_141f20b38 *v3;

    if (a1 != 2) {
        if (a1 == 0) {
            return 0;
        }
        v1 = a2 >> 16;
        if (v1 == 0) {
            return 0;
        }
        if (v1 != 2) {
            return sub_140fb8c60(a3, a1, a2);
        }
        v2 = (struct class_141f20d68 *)AK__MemoryMgr__Malloc(5, 160) /* likely */;
        if (v2 != NULL) {
            return class_141f20d68__ctor(v2, a3);
        }
    } else {
        v3 = (struct class_141f20b38 *)AK__MemoryMgr__Malloc(5, 272) /* likely */;
        if (v3 != NULL) {
            return class_141f20b38__ctor(v3, a3);
        }
    }
    return 0;
}
