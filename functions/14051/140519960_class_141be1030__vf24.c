/* class_141be1030::vf24 @ 0x140519960
 * name: class_141be1030::vf24 (vtable); C name class_141be1030__vf24
 * 128 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140519979 sub_14038f5c0
 *   0x1405199c1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141be1898 g_141be1898 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141be1030 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: i64@rax class_141be1030__vf24(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d378; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x10_64 */

// 0x140519960 class_141be1030__vf24 (128 bytes)
// likely: the result (heuristic)
void *class_141be1030__vf24(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct class_141b5d378 *v1;
    bool v2;
    void *v3;

    *(uint32_u *)a7 = 1;
    v1 = (struct class_141b5d378 *)sub_14038f5c0(24) /* likely */;
    v2 = v1 == NULL;
    if (v2) {
        *(uint64_u *)a2 = 0;
    } else {
        *(ptr_u *)a2 = v1;
        *(uint128_u *)v1 = 0;
        v1->f0x10_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_141b5d378;
        v1->class_141ba3a68_base.vt = (void *)&g_141be1898;
        if (!v2) {
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 203)(v3, v1) /* likely */;
            return a2;
        }
    }
    return a2;
}
