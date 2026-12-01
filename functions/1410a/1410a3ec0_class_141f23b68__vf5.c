/* class_141f23b68::vf5 @ 0x1410a3ec0
 * name: class_141f23b68::vf5 (vtable); C name class_141f23b68__vf5
 * 195 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3ef9 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410a3f06 class_141f24298::class_141f24298
 *   0x1410a3f1c sub_1410a6f80
 *   0x1410a3f3b (indirect)
 *   0x1410a3f52 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23b68 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: i32@rax class_141f23b68__vf5(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23b68::vf6 at 0x1410a4e6a, through class_141f23b68::vf5 (vf5__purecall)
 */
struct s_1410a6f80_2; /* likely: accessed elsewhere (types.h) */

struct s_1410a6f80_1; /* likely: accessed elsewhere (types.h) */

struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

// 0x1410a3ec0 class_141f23b68__vf5 (195 bytes)
// likely: the result (heuristic)
int32_t class_141f23b68__vf5(uint64_t a1, uint64_t a2, struct s_1410a6f80_1 *a3, struct s_1410a6f80_2 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    void *v2, *v6;
    struct class_141f24298 *v3;
    struct class_141f24298 *v4;
    uint64_t v5;

    v1 = a7;
    v2 = (void *)a5;
    *(uint64_u *)v2 = 0;
    v3 = (struct class_141f24298 *)AK__MemoryMgr__Malloc(7, 272) /* likely */;
    if (v3 == NULL) {
        return 52;
    }
    v4 = (struct class_141f24298 *)class_141f24298__ctor(v3);
    if (v4 == NULL) {
        return 52;
    }
    sub_1410a6f80(v4, a3, a4);
    if (v1 != 0) {
        v4->f0x78_32 = 2;
    }
    v5 = v4->vt->vf1(v4, a2, 0) /* likely */;
    v6 = (void *)v4 + 144;
    if ((uint32_t)v5 == 1) {
        *(ptr_u *)v2 = v6;
        return 1;
    }
    VCALL(v6, 1)(v6) /* likely */;
    return v5;
}
