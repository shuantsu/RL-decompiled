/* sub_140d9ee10 @ 0x140d9ee10
 * 239 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9ee5b sub_140324c10
 *   0x140d9ee7e memcpy (import)
 *   0x140d9ee8e sub_1403c4d50
 *   0x140d9eeb2 sub_140398300
 *   0x140d9eec0 sub_1402d3fe0
 *   0x140d9eed5 sub_140324820
 *   0x140d9eeee sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e2f850 u"Play_%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d9ee10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35c58; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x70_32 */

// 0x140d9ee10 sub_140d9ee10 (239 bytes)
// likely: that there is no result (heuristic)
void sub_140d9ee10(struct class_141e35c58 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    int32_t v4;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x70_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        return;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v2 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v3;
        v4 = *(uint32_u *)local_20;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_20;
        }
    }
    sub_140398300(&local_18, u"Play_%s", v2 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1402d3fe0((void *)a1 + 104, &local_18);
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
