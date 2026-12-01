/* sub_140d66e40 @ 0x140d66e40
 * 137 bytes, 10 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140d647f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f190 g_14250f190 read 8
 *   0x14250f1c8 g_14250f1c8 addr
 *   0x14250f1d0 g_14250f1d0 read 8
 *   0x14250f1d8 g_14250f1d8 read 8
 * interface:
 *   signature: void sub_140d66e40(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d66e40 sub_140d66e40 (137 bytes)
// likely: that there is no result (heuristic)
void sub_140d66e40(uint64_t a1, int32_t a2, void *a3)
{
    int32_t v1, v5;
    uint64_t v2;
    uint32_t v3, v7;
    void *v4, *v6, *v8;

    v1 = *(uint64_u *)&g_14250f1d8;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14250f1d0;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)&g_14250f1c8 : 0) | v2) + ((((int64_t)v1 - 1) & a2) << 2));
    if (v3 == -1) {
        return;
    }
    v4 = *(ptr_u *)&g_14250f190;
    v5 = v3;
    for (;;) {
        v6 = v4 + (int64_t)v5 * 24;
        if (*(uint32_u *)v6 == (uint32_t)a2) break;
        v7 = *(uint32_u *)(v6 + 16);
        if (v7 == -1) {
            return;
        }
        v5 = v7;
    }
    if (v6 != NULL) {
        v8 = *(ptr_u *)(v6 + 8);
        if (v8 != NULL) {
            sub_140d647f0(v8 + 8, a3 + 48, a3); return;
        }
    }
    return;
}
