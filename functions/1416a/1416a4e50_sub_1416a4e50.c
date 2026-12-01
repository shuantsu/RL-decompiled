/* sub_1416a4e50 @ 0x1416a4e50
 * 258 bytes, 23 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a4e9c sub_1416a5a70
 *   0x1416a4ed7 sub_1416a4e50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416a4e50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a4e50 sub_1416a4e50 (258 bytes)
// likely: the result (heuristic)
int32_t sub_1416a4e50(void *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)a1;
    if ((uint8_t)(v1 - 127) < 2) {
        v2 = 5;
    } else if ((uint8_t)(v1 + 124) > 1) {
        v2 = 3;
    } else {
        v2 = 5;
    }
    if ((uint32_t)((uint64_t)*(uint8_t *)sub_1416a5a70(a1 + v2, 1) - 29) > 104) {
        return 0xffffffff;
    }
    __unreachable();
}
