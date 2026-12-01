/* sub_1416d7880 @ 0x1416d7880
 * 158 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d78fc sub_1416e3730
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1425367a0 g_1425367a0 read|write 1
 *   0x1425367b0 g_1425367b0 write|addr 8
 *   0x1425367b1 g_1425367b1 read|write|addr|indexed 1
 *   0x1425367b2 g_1425367b2 addr
 *   0x1425367b8 g_1425367b8 write 4
 *   0x1425367bc g_1425367bc write 2
 *   0x1425367be g_1425367be write 1
 * interface:
 *   signature: i64@rax sub_1416d7880()  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d7880 sub_1416d7880 (158 bytes)
// likely: the result (heuristic)
uint64_t sub_1416d7880(void)
{
    uint64_t v1, v2;

    if (*(uint8_t *)&g_1425367a0 != 0) {
        return (uint64_t)&g_1425367b0;
    }
    *(uint32_u *)&g_1425367b8 = 0x37362e37;
    *(uint16_u *)&g_1425367bc = 0x302e;
    *(uint8_t *)&g_1425367be = 0;
    *(uint64_u *)&g_1425367b0 = 0x2f6c72756362696c;
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + (uint64_t)g_1425367b1;
        if (*(uint8_t *)v2 != 0) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    if (sub_1416e3730((void *)&g_1425367b2 + v1, 248 - v1) /* likely */ != 0) {
        *(uint8_t *)v2 = 32;
    }
    *(uint8_t *)&g_1425367a0 = 1;
    return (uint64_t)&g_1425367b0;
}
