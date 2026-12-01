/* sub_1416ec310 @ 0x1416ec310
 * 83 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ec31d sub_1416ec370
 *   0x1416ec345 sub_1416e8fe0
 *   0x1416ec34d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061550 "Unrecognized content encoding type. libcurl understands %s c..."
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416ec310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ec310 sub_1416ec310 (83 bytes)
// likely: the result (heuristic)
int32_t sub_1416ec310(void *a1)
{
    uint64_t v1;

    v1 = sub_1416ec370();
    if (v1 != 0) {
        sub_1416e8fe0(*(uint64_u *)a1, "Unrecognized content encoding type. libcurl understands %s content encodings.", v1) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        return 61;
    }
    return v1 + 27;
}
