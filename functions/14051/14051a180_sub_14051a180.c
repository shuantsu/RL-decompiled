/* sub_14051a180 @ 0x14051a180
 * 117 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051a18e sub_14038f5c0
 *   0x14051a1d6 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141be1898 g_141be1898 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141be1030 (slot 60, overrides _purecall) [likely]
 * class: class_141be1030 (slot 62, overrides _purecall) [likely]
 * class: class_141be1030 (slot 78, overrides _purecall) [likely]
 * class: class_141be1030 (slot 79, overrides _purecall) [likely]
 * class: (1 more roles)
 * vtable slots:
 *   slot 60 of 0x141be1030 vtable_141be1030 [code]
 *   slot 62 of 0x141be1030 vtable_141be1030 [code]
 *   slot 78 of 0x141be1030 vtable_141be1030 [code]
 *   slot 79 of 0x141be1030 vtable_141be1030 [code]
 *   slot 80 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: i64@rax sub_14051a180(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d378; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x10_64 */

// 0x14051a180 sub_14051a180 (117 bytes)
// likely: the result (heuristic)
void *sub_14051a180(uint64_t a1, void *a2)
{
    struct class_141b5d378 *v1;
    bool v2;
    void *v3;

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
            VCALL(v3, 201)(v3, v1) /* likely */;
            return a2;
        }
    }
    return a2;
}
