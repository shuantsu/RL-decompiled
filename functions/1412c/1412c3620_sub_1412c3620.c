/* sub_1412c3620 @ 0x1412c3620
 * 132 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c362b __chkstk
 *   0x1412c3654 sub_141214820
 *   0x1412c3679 sub_141213d20
 *   0x1412c3681 sub_141214820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c3620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c3620 sub_1412c3620 (132 bytes)
// likely: the result (heuristic)
int32_t sub_1412c3620(void *a1, void *a2)
{
    struct s_141213d20_0 *v1;
    uint32_t v2, v3;

    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return (uint64_t)v1 - 1;
    }
    v2 = (uint32_t)sub_141214820(v1) & 7;
    if (a2 != NULL) {
        if (v2 == 0) {
            *(uint8_t *)a2 = v2;
            a2 = a2 + 1;
        }
        sub_141213d20(v1, a2);
    }
    v3 = (int32_t)((uint32_t)sub_141214820(v1) + 7) / 8 + (uint32_t)(v2 == 0);
    return v3;
}
