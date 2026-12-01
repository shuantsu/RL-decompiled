/* sub_1416a0380 @ 0x1416a0380
 * 126 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a03c0 strncmp (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420588d0 "alpha"
 * globals:
 *   0x142059488 g_142059488 addr
 * interface:
 *   signature: i32@rax sub_1416a0380(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a0380 sub_1416a0380 (126 bytes)
// likely: the result (heuristic)
int32_t sub_1416a0380(void *a1, int32_t a2)
{
    void *v1, *v5;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (void *)&g_142059488;
    v2 = (uint64_t)"alpha";
    v3 = 0;
    for (;;) {
        if ((uint32_t)a2 != *(uint8_t *)v1) goto continue_b3;
        if ((uint32_t)strncmp(a1, v2, (int64_t)a2) /* likely */ == 0) {
            v4 = v3;
            break;
        }
    continue_b3:
        v5 = v1 + 1;
        if (*(uint8_t *)v5 == 0) {
            v4 = 0xffffffff;
            break;
        }
        v2 = v2 + 1 + *(uint8_t *)v1;
        v3 = v3 + 1;
        v1 = v5;
    }
    return v4;
}
