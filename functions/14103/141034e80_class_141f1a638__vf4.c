/* class_141f1a638::vf4 @ 0x141034e80
 * name: class_141f1a638::vf4 (vtable); C name class_141f1a638__vf4
 * 108 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141034e9f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141034ec7 class_141f1c4b0::class_141f1c4b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a638 (slot 4, introduced; also inherited by 16 classes)
 * vtable slots:
 *   slot 4 of 0x141f17978 vtable_141f17978 [code]
 *   slot 4 of 0x141f17cb8 vtable_141f17cb8 [code]
 *   slot 4 of 0x141f1a638 vtable_141f1a638 [code]
 *   slot 4 of 0x141f1bc18 vtable_141f1bc18 [code]
 *   slot 4 of 0x141f1c868 vtable_141f1c868 [code]
 *   slot 4 of 0x141f1cbb0 vtable_141f1cbb0 [code]
 *   slot 4 of 0x141f1dfd0 vtable_141f1dfd0 [code]
 *   slot 4 of 0x141f1e900 vtable_141f1e900 [code]
 *   slot 4 of 0x141f1ec70 vtable_141f1ec70 [code]
 *   slot 4 of 0x141f1efd8 vtable_141f1efd8 [code]
 *   slot 4 of 0x141f1f810 vtable_141f1f810 [code]
 *   slot 4 of 0x141f204b8 vtable_141f204b8 [code]
 *   slot 4 of 0x141f22168 vtable_141f22168 [code]
 *   slot 4 of 0x141f22b50 vtable_141f22b50 [code]
 *   slot 4 of 0x141f22ef8 vtable_141f22ef8 [code]
 *   slot 4 of 0x141f23270 vtable_141f23270 [code]
 * interface:
 *   signature: void class_141f1a638__vf4(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

struct s_141026660_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1c4b0; /* likely: a class, its layout is in types.h */

// 0x141034e80 class_141f1a638__vf4 (108 bytes)
// likely: that there is no result (heuristic)
void class_141f1a638__vf4(uint64_t a1, struct s_14100cc20_2 *a2, uint64_t a3, struct s_141026660_1 *a4, uint64_t a5)
{
    uint64_t v1;
    struct class_141f1c4b0 *v2;

    v1 = a5;
    v2 = (struct class_141f1c4b0 *)AK__MemoryMgr__Malloc(0, 896) /* likely */;
    if (v2 == NULL) {
        return;
    }
    class_141f1c4b0__ctor(v2, a4, a2, a3, v1, 0);
    return;
}
