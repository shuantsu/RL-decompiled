/* sub_141a03000 @ 0x141a03000
 * 245 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a03037 (indirect)
 *   0x141a03062 memmove (import)
 *   0x141a03081 sub_1402d7bd0
 *   0x141a030b6 sub_140324c10
 *   0x141a030d5 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1ff0 g_1424f1ff0 read|write 8
 *   0x1424f1ff8 g_1424f1ff8 read|write 4,8
 *   0x1424f1ffc g_1424f1ffc read|write 4
 * interface:
 *   signature: void sub_141a03000()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a03000 sub_141a03000 (245 bytes)
// likely: that there is no result (heuristic)
void sub_141a03000(void)
{
    int32_t v1, v7;
    void *v2, *v5;
    uint32_t v3, v6;
    int64_t v4;
    uint64_t v8;

    v1 = *(uint32_u *)&g_1424f1ff8;
    v2 = *(ptr_u *)&g_1424f1ff0;
    if (v1 < 1) {
        v3 = v1;
    } else {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + (v4 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1) /* likely */;
                v2 = *(ptr_u *)&g_1424f1ff0;
            }
            v4 = v4 + 1;
        } while (v4 < v1);
        v3 = *(uint32_u *)&g_1424f1ff8;
    }
    if (v3 != (uint32_t)v1) {
        memmove(v2, v2 + ((int64_t)v1 << 3), (int64_t)(int32_t)(v3 - v1) << 3) /* likely */;
        v3 = *(uint32_u *)&g_1424f1ff8;
    }
    v6 = v3 - v1;
    *(uint32_u *)&g_1424f1ff8 = v6;
    v7 = (uint32_t)sub_1402d7bd0(v6, *(uint32_u *)&g_1424f1ffc, 8);
    v8 = *(uint64_u *)&g_1424f1ff0;
    if ((uint32_t)v7 != *(uint32_u *)&g_1424f1ffc) {
        *(uint32_u *)&g_1424f1ffc = v7;
        if (v8 != 0 || v7 >= 1) {
            v8 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            *(uint64_u *)&g_1424f1ff0 = v8;
        }
    }
    *(uint64_u *)&g_1424f1ff8 = 0;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        *(uint64_u *)&g_1424f1ff0 = 0;
    }
    return;
}
