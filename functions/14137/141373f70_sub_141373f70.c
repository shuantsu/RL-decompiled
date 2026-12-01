/* sub_141373f70 @ 0x141373f70
 * 208 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374003 sub_1413749c0
 *   0x14137401c memcpy (import)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141373f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413749c0_16; /* likely: accessed elsewhere (types.h) */

// 0x141373f70 sub_141373f70 (208 bytes)
// likely: the result (heuristic)
void *sub_141373f70(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    struct s_1413749c0_16 *v4;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a2 + v1) != 0);
    }
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = 0xffffffffffffffff;
        do {
            v2 = v2 + 1;
        } while (*(uint8_t *)(a3 + v2) != 0);
    }
    if (a4 == NULL) {
        v3 = 0;
    } else {
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(a4 + v3) != 0);
    }
    v4 = (struct s_1413749c0_16 *)sub_1413749c0(__noarg, *(uint64_u *)&g_14251f348, v3 + v2 + v1, 0, a2, v1, a3, v2);
    memcpy((void *)v4 + v2 + (v1 + 12), a4, v3) /* likely */;
    *(ptr_u *)a1 = v4;
    return a1;
}
