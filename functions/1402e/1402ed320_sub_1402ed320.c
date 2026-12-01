/* sub_1402ed320 @ 0x1402ed320
 * 304 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ed355 sub_1402ef3f0
 *   0x1402ed384 _wcsicmp (import)
 *   0x1402ed3a8 _wcsicmp (import)
 *   0x1402ed3c3 _wcsicmp (import)
 *   0x1402ed3de _wcsicmp (import)
 *   0x1402ed3f9 _wcsicmp (import)
 *   0x1402ed414 _wcsicmp (import)
 *   0x1402ed42f sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a6b33c u"On"
 *   0x141a6b348 u"True"
 *   0x141a6b358 u"Yes"
 *   0x1422b1190 u"True"
 *   0x1422b1290 u"Yes"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a6b360 g_141a6b360 arg
 * interface:
 *   signature: i32@rax sub_1402ed320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402ed320 sub_1402ed320 (304 bytes)
// likely: the result (heuristic)
int32_t sub_1402ed320(struct s_1402ec580_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v6;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = sub_1402ef3f0(a1, a2, a3, &local_28, a5);
    v2 = local_28;
    if ((uint32_t)v1 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)local_20 != 0 ? v2 : (uint64_t)&g_141a682c0;
        if ((uint32_t)_wcsicmp(v4, u"On") /* likely */ == 0) {
            v5 = 1;
            *(uint32_u *)a4 = v5;
            v3 = 1;
        } else {
            if ((uint32_t)_wcsicmp(v4, u"True") /* likely */ == 0) {
                v6 = 1;
            } else if ((uint32_t)_wcsicmp(v4, u"Yes") /* likely */ == 0) {
                v6 = 1;
            } else if ((uint32_t)_wcsicmp(v4, &g_1422b1290) /* likely */ == 0) {
                v6 = 1;
            } else if ((uint32_t)_wcsicmp(v4, &g_1422b1190) /* likely */ == 0) {
                v6 = 1;
            } else if ((uint32_t)_wcsicmp(v4, &g_141a6b360) /* likely */ != 0) {
                v6 = 0;
            } else {
                v6 = 1;
            }
            *(uint32_u *)a4 = v6;
            v3 = 1;
        }
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return v3;
}
