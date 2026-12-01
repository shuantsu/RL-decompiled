/* sub_140a64600 @ 0x140a64600
 * 181 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6465e sub_140390380
 *   0x140a6469d memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: void sub_140a64600(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a64600 sub_140a64600 (181 bytes)
// likely: that there is no result (heuristic)
void sub_140a64600(void *a1, int32_t a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    int32_t v3;

    if (a3 < 1) {
        return;
    }
    v1 = *(uint64_u *)a1;
    v2 = (*(uint64_u *)&g_1424f6930 + 15) & 0xfffffffffffffff0;
    v3 = a3 * a4;
    v4 = v3 + v2;
    if (v4 > *(uint64_u *)&g_1424f6938) {
        sub_140390380(&g_1424f6920, (uint32_t)(v3 + 16));
        v2 = (*(uint64_u *)&g_1424f6930 + 15) & 0xfffffffffffffff0;
        v4 = v2 + v3;
    }
    *(uint64_u *)&g_1424f6930 = v4;
    *(uint64_u *)a1 = v2;
    if (v1 != 0) {
        if (a2 >= 1) {
            memcpy(v2, v1, (int64_t)(int32_t)((a3 <= a2 ? a3 : a2) * a4)) /* likely */;
        }
    }
    return;
}
