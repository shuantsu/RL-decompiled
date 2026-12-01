/* sub_14149e790 @ 0x14149e790
 * 180 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149e7d7 isxdigit (import)
 *   0x14149e7e6 sub_141373be0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14149e790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14149e790 sub_14149e790 (180 bytes)
// likely: the result (heuristic)
int8_t sub_14149e790(void *a1, void *a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v5;

    if (a3 == 0) {
        return 0;
    }
    if (a3 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return 1;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = isxdigit(*(uint16_u *)a2) /* likely */;
        if ((uint32_t)v3 == 0) break;
        v4 = v1 << 4;
        v5 = sub_141373be0(*(uint16_u *)a2);
        if ((uint16_t)(v5 - 48) > 9) {
            v6 = (uint32_t)v5 - 97;
            if ((uint16_t)v6 > 5) {
                v1 = v4;
                rax = v6;
                goto continue_b9;
            }
            rax = (((uint32_t)(uint16_t)v5 - 1) & 0xf) + 10;
        } else {
            rax = (uint32_t)(uint16_t)v5 & 0xf;
        }
        v1 = v4 | (uint32_t)rax;
    continue_b9:
        v2 = v2 + 1;
        if (v2 >= a3) {
            *(uint32_u *)a1 = v1;
            return 1;
        }
        a2 = a2 + 2;
    }
    return 0;
}
