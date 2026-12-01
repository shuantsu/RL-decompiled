/* sub_14030ece0 @ 0x14030ece0
 * 141 bytes, 12 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030ed13 sub_140302190
 *   0x14030ed57 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6f0 g_1423db6f0 read|write 8
 *   0x1423db6f8 g_1423db6f8 read|write 4
 *   0x1423db6fc g_1423db6fc read|write 4
 * interface:
 *   signature: void sub_14030ece0()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140302190_0; /* likely: accessed elsewhere (types.h) */

// 0x14030ece0 sub_14030ece0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14030ece0(void)
{
    int32_t v1, v4;
    void *v2, *v3;

    v1 = *(uint32_u *)&g_1423db6f8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1423db6f0;
    v3 = v2 + ((int64_t)v1 << 3);
    if (v2 != v3) {
        do {
            sub_140302190(*(uint64_u *)v2);
            v2 = v2 + 8;
        } while (v2 != v3);
        v2 = *(ptr_u *)&g_1423db6f0;
    }
    v4 = *(uint32_u *)&g_1423db6fc;
    *(uint32_u *)&g_1423db6f8 = 0;
    if (v4 <= -1 && v4 != 0) {
        *(uint32_u *)&g_1423db6fc = 0;
        if (v2 != NULL) {
            *(uint64_u *)&g_1423db6f0 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    return;
}
