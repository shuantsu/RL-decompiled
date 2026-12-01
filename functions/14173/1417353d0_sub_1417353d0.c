/* sub_1417353d0 @ 0x1417353d0
 * 193 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417353fa GetEnvironmentVariableA (import)
 *   0x141735419 sub_1417356c0
 *   0x141735451 GetLastError (import)
 *   0x14173547f sub_1417356c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab930 g_1423ab930 read|write 8
 *   0x142557455 g_142557455 addr
 *   0x142557456 g_142557456 addr
 * interface:
 *   signature: i64@rax sub_1417353d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417353d0 sub_1417353d0 (193 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1417353d0(uint64_t a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint64_u *)&g_1423ab930;
    v2 = (uint64_t)&g_142557456 - v1;
    v3 = (uint32_t)GetEnvironmentVariableA(a1, v1, (uint32_t)v2) /* likely */;
    if (v3 >= v2) {
        sub_1417356c0(5, a1, (uint64_t)v3 - 1, (void *)&g_142557455 - v1) /* likely */;
        return NULL;
    }
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1423ab930;
        *(ptr_u *)&g_1423ab930 = v4 + (v3 + 1);
        return v4;
    }
    v5 = (uint32_t)GetLastError(v3) /* likely */;
    if (v5 == 0) {
        return *(ptr_u *)&g_1423ab930;
    }
    if (v5 != 203) {
        sub_1417356c0(4, a1, v5) /* likely */;
    }
    return NULL;
}
