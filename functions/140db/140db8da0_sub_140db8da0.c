/* sub_140db8da0 @ 0x140db8da0
 * 105 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db8dfd sub_1403963c0
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e3ece8 u"Unknown primitive type: %u"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i32@rax sub_140db8da0(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140db8da0 sub_140db8da0 (105 bytes)
// likely: the result (heuristic)
int32_t sub_140db8da0(uint64_t a1, uint64_t a2)
{
    if ((uint32_t)a2 > 37) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown primitive type: %u", (uint32_t)a2) /* likely */;
        return 0;
    }
    switch ((uint64_t)(uint32_t)a2) {
    case 0:
        return a1 * 3;
    case 1:
        return a1 + 2;
    case 2:
        return a1 << 1;
    case 3: case 4: case 5:
        break;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37:
        return (uint32_t)(a2 - 5) * (uint32_t)a1;
    default:
        __unreachable();
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown primitive type: %u", (uint32_t)a2) /* likely */;
    return 0;
}
