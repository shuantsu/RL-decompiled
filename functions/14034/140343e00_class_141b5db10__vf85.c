/* class_141b5db10::vf85 @ 0x140343e00
 * name: class_141b5db10::vf85 (vtable); C name class_141b5db10__vf85
 * 127 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140343e30 class_141a68380::class_141a68380
 *   0x140343e3d class_141a68380::class_141a68380
 *   0x140343e4e sub_1403eae40
 *   0x140343e5d class_141a68378::class_141a68378 (2)
 *   0x140343e67 class_141a68378::class_141a68378 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5f420 g_141b5f420 stored
 * class: class_141b5db10 (slot 85, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 85 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 85 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 85 of 0x141b5e098 vtable_141b5e098 [code]
 * interface:
 *   signature: i32@rax class_141b5db10__vf85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342b4e, through class_141b5db10::vf85
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342c7e, through class_141b5db10::vf85
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342d0e, through class_141b5db10::vf85
 * virtual caller (likely): class_141b5db10::vf13 at 0x140342ef0, through class_141b5db10::vf85
 */
struct s_1403eae40_2; /* likely: accessed elsewhere (types.h) */

struct class_141b5db10; /* likely: a class, its layout is in types.h */

// 0x140343e00 class_141b5db10__vf85 (127 bytes)
// likely: the result (heuristic)
int32_t class_141b5db10__vf85(struct class_141b5db10 *this, void *a2, struct s_1403eae40_2 *a3)
{
    uint64_t v1;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[104];
    uint8_t local_70[104];

    local_e8 = (uint64_t)&g_141b5f420;
    local_e0 = (uint64_t)this + 152;
    class_141a68380__ctor((struct class_141a68380 *)local_d8);
    class_141a68380__ctor((struct class_141a68380 *)local_70);
    v1 = sub_1403eae40(&local_e8, a2, a3);
    class_141a68378__ctor_2((struct class_141a68378 *)local_70);
    class_141a68378__ctor_2((struct class_141a68378 *)local_d8);
    return v1;
}
