/* sub_14018fd80 @ 0x14018fd80
 * 342 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba0d0, unwind sub_1419ba0e0, unwind sub_1419ba0f0, unwind sub_1419ba100, unwind sub_1419ba110, unwind sub_1419ba120, unwind sub_1419ba130
 * calls:
 *   0x14018fd91 sub_140324c10
 *   0x14018fdb8 memcpy (import)
 *   0x14018fde7 sub_140324c10
 *   0x14018fe0e memcpy (import)
 *   0x14018fe40 sub_140324c10
 *   0x14018fe67 memcpy (import)
 *   0x14018fe99 sub_140324c10
 *   0x14018fec0 memcpy (import)
 * tail calls:
 *   atexit
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b68ca0 u"Unknown"
 *   0x141b68cb0 u"OOM"
 *   0x141b68cb8 u"Passed"
 *   0x141b68cc8 u"Crashed"
 * globals:
 *   0x1422b4c50 g_1422b4c50 write 8
 *   0x1422b4c58 g_1422b4c58 read 4
 *   0x1422b4c60 g_1422b4c60 write 8
 *   0x1422b4c68 g_1422b4c68 read|write 4
 *   0x1422b4c6c g_1422b4c6c write 4
 *   0x1422b4c70 g_1422b4c70 write 8
 *   0x1422b4c78 g_1422b4c78 read|write 4
 *   0x1422b4c7c g_1422b4c7c write 4
 *   0x1422b4c80 g_1422b4c80 write 8
 *   0x1422b4c88 g_1422b4c88 read|write 4
 *   0x1422b4c8c g_1422b4c8c write 4
 * interface:
 *   signature: void sub_14018fd80()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14018fd80 sub_14018fd80 (342 bytes)
// likely: that there is no result (heuristic)
void sub_14018fd80(void)
{
    uint64_t v1, v3, v5, v7;
    int32_t v2, v4, v6, v8;

    v1 = sub_140324c10(0, 16, 8) /* likely */;
    *(uint64_u *)&g_1422b4c50 = v1;
    v2 = *(uint32_u *)&g_1422b4c58;
    if (v2 != 0) {
        memcpy(v1, u"Unknown", (int64_t)v2 << 1) /* likely */;
    }
    *(uint64_u *)&g_1422b4c60 = 0;
    *(uint32_u *)&g_1422b4c68 = 4;
    *(uint32_u *)&g_1422b4c6c = 4;
    v3 = sub_140324c10(0, 8, 8) /* likely */;
    *(uint64_u *)&g_1422b4c60 = v3;
    v4 = *(uint32_u *)&g_1422b4c68;
    if (v4 != 0) {
        memcpy(v3, u"OOM", (int64_t)v4 << 1) /* likely */;
    }
    *(uint64_u *)&g_1422b4c70 = 0;
    *(uint32_u *)&g_1422b4c78 = 7;
    *(uint32_u *)&g_1422b4c7c = 7;
    v5 = sub_140324c10(0, 14, 8) /* likely */;
    *(uint64_u *)&g_1422b4c70 = v5;
    v6 = *(uint32_u *)&g_1422b4c78;
    if (v6 != 0) {
        memcpy(v5, u"Passed", (int64_t)v6 << 1) /* likely */;
    }
    *(uint64_u *)&g_1422b4c80 = 0;
    *(uint32_u *)&g_1422b4c88 = 8;
    *(uint32_u *)&g_1422b4c8c = 8;
    v7 = sub_140324c10(0, 16, 8) /* likely */;
    *(uint64_u *)&g_1422b4c80 = v7;
    v8 = *(uint32_u *)&g_1422b4c88;
    if (v8 != 0) {
        memcpy(v7, u"Crashed", (int64_t)v8 << 1) /* likely */;
    }
    atexit(sub_141a02f50); return;
}
