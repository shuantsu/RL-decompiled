/* sub_141062e10 @ 0x141062e10
 * 114 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062e2d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141062e3f class_141f20f10::class_141f20f10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1fd50 g_141f1fd50 stored
 * interface:
 *   signature: i64@rax sub_141062e10(i16 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fd50; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x54_8, f0x55_8 */

// 0x141062e10 sub_141062e10 (114 bytes)
// likely: the result (heuristic)
struct class_141f1fd50 *sub_141062e10(uint16_t a1, uint8_t a2)
{
    struct class_141f1fd50 *v1;

    v1 = (struct class_141f1fd50 *)AK__MemoryMgr__Malloc(1, 88) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f20f10__ctor((struct class_141f20f10 *)v1, a1);
    v1->f0x54_8 = 2;
    v1->vt = (void *)&g_141f1fd50;
    v1->f0x48_64 = 0;
    v1->f0x50_32 = 0;
    v1->f0x55_8 = a2;
    return v1;
}
