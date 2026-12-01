/* sub_141704520 @ 0x141704520
 * 145 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170454b (indirect)
 *   0x14170457a memcpy (import)
 *   0x141704589 sub_1416e0810
 *   0x141704593 (indirect)
 * tail calls:
 *   sub_1416e0810
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_141704520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416e0810_0; /* likely: accessed elsewhere (types.h) */

// 0x141704520 sub_141704520 (145 bytes)
// likely: the result (heuristic)
int32_t sub_141704520(struct s_1416e0810_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a2 == 0 || a3 == 0) {
        return sub_1416e0810(a1, a2);
    }
    v1 = ((fn_t)*(uint64_u *)&g_1423a8750)(a3 + 1) /* likely */;
    if (v1 != 0) {
        memcpy(v1, a2, a3) /* likely */;
        *(uint8_t *)(v1 + a3) = 0;
        v2 = sub_1416e0810(a1, v1);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        v3 = v2;
    } else {
        v3 = v1 + 27;
    }
    return v3;
}
