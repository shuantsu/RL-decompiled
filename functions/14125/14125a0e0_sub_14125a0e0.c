/* sub_14125a0e0 @ 0x14125a0e0
 * 116 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a0e7 __chkstk
 *   0x14125a122 sub_141235c20
 *   0x14125a138 sub_141242bb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125a0e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141242bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125a0e0 sub_14125a0e0 (116 bytes)
// likely: the result (heuristic)
int32_t sub_14125a0e0(struct s_141242bb0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;

    __chkstk();
    local_24 = 24;
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    local_20 = (uint64_t)a2;
    local_28 = v1;
    local_18 = 0;
    if ((uint32_t)sub_141235c20(0, &local_28) != 0) {
        if (a1 != NULL) {
            if ((uint32_t)sub_141242bb0(a1, &local_28) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
