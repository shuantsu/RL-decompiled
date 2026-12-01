/* class_142008a50::vf48 @ 0x14136c8a0
 * name: class_142008a50::vf48 (vtable); C name class_142008a50__vf48
 * 81 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136c8af (indirect)
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 48, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 48 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 48 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i32@rax class_142008a50__vf48(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14136c8a0 class_142008a50__vf48 (81 bytes)
// likely: the result (heuristic)
int32_t class_142008a50__vf48(uint64_t a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (uint32_t)VCALL(a2, 1)(a2) /* likely */;
    if (v1 > 25) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0: case 1: case 2:
        return 10;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 17: case 19: case 24:
        return 6;
    case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
        break;
    case 25:
        return 2;
    default:
        __unreachable();
    }
    return 0;
}
