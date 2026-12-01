/* class_141be1030::vf170 @ 0x140516220
 * name: class_141be1030::vf170 (vtable); C name class_141be1030__vf170
 * 102 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051623a sub_140324960
 *   0x140516260 sub_140324960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424f6220 g_1424f6220 read|write 8
 * class: class_141be1030 (slot 170, overrides _purecall) [likely]
 * vtable slots:
 *   slot 170 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: void class_141be1030__vf170(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140516220 class_141be1030__vf170 (102 bytes)
// likely: that there is no result (heuristic)
void class_141be1030__vf170(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a10;
    v2 = (void *)a6;
    v3 = *(uint64_u *)&g_1424f6220;
    if (v3 == 0) {
        v3 = sub_140324960(0x400000, 8) /* likely */;
        *(uint64_u *)&g_1424f6220 = v3;
    }
    *(uint64_u *)v2 = v3;
    if (v3 != 0) {
        *(uint64_u *)v1 = v3;
        return;
    }
    v4 = sub_140324960(0x400000, 8) /* likely */;
    *(uint64_u *)&g_1424f6220 = v4;
    *(uint64_u *)v1 = v4;
    return;
}
