/* class_142008a10::vf2 @ 0x14136bd80
 * name: class_142008a10::vf2 (vtable); C name class_142008a10__vf2
 * 35 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008a10 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142008a10 vtable_142008a10 [code]
 * interface:
 *   signature: void class_142008a10__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14136bd80 class_142008a10__vf2 (35 bytes)
// likely: that there is no result (heuristic)
void class_142008a10__vf2(uint64_t a1, void *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)a2 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, v1) /* likely */; return;
}
