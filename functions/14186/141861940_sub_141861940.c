/* sub_141861940 @ 0x141861940
 * 228 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186194e sub_1418f4c10
 *   0x14186195b (indirect)
 *   0x1418619b5 (indirect)
 *   0x1418619cf (indirect)
 *   0x1418619e9 (indirect)
 *   0x141861a03 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141861940(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141861940 sub_141861940 (228 bytes)
// likely: the result (heuristic)
uint64_t sub_141861940(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 21)(v1, a1) /* likely */;
    v3 = a2 - 2;
    if (v3 > 19) {
        return 0;
    }
    v4 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v3 << 2) + 5394274852) + 0x140000000;
    switch ((int64_t)(int32_t)v3) {
    case 0:
        return VCALL(v2, 7)(v2) /* likely */;
    case 1:
        return VCALL(v2, 9)(v2, v4) /* likely */;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16:
        break;
    case 15:
        return (uint8_t)VCALL(v2, 36)(v2, v4) /* likely */;
    case 17:
        return (uint8_t)VCALL(v2, 40)(v2, v4) /* likely */;
    case 18:
        return (uint8_t)VCALL(v2, 42)(v2, v4) /* likely */;
    case 19:
        return (uint8_t)VCALL(v2, 44)(v2, v4) /* likely */;
    default:
        __unreachable();
    }
    return 0;
}
