/* class_141be1030::vf40 @ 0x140515dd0
 * name: class_141be1030::vf40 (vtable); C name class_141be1030__vf40
 * 125 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140515de6 sub_14038f5c0
 *   0x140515e2e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141be1898 g_141be1898 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141be1030 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: i64@rax class_141be1030__vf40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d378; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x10_64 */

// 0x140515dd0 class_141be1030__vf40 (125 bytes)
// likely: the result (heuristic)
void *class_141be1030__vf40(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4;
    struct class_141b5d378 *v2;
    bool v3;

    v1 = (void *)a7;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    v2 = (struct class_141b5d378 *)sub_14038f5c0(24) /* likely */;
    v3 = v2 == NULL;
    if (v3) {
        *(uint64_u *)a2 = 0;
    } else {
        *(ptr_u *)a2 = v2;
        *(uint128_u *)v2 = 0;
        v2->f0x10_64 = 0;
        v2->f0x10_32 = 0;
        v2->vt = (void *)&g_141b5d378;
        v2->class_141ba3a68_base.vt = (void *)&g_141be1898;
        if (!v3) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 199)(v4, v2) /* likely */;
            return a2;
        }
    }
    return a2;
}
