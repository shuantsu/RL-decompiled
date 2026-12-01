/* sub_14133cea0 @ 0x14133cea0
 * 220 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ceb6 __chkstk
 *   0x14133ced0 sub_1412141c0
 *   0x14133ceeb sub_141214b40
 *   0x14133cefd sub_1412f2560
 *   0x14133cf0b sub_1412f25c0
 *   0x14133cf1e sub_141247480
 *   0x14133cf31 sub_1412f2560
 *   0x14133cf3f sub_1412f25c0
 *   0x14133cf53 sub_1412f2560
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14133cea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133cea0 sub_14133cea0 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_14133cea0(struct s_1412141c0_1 *a1, struct s_1404e7ad0_0 *a2, struct s_14126efa0_0 *a3, struct s_1412f2560_0 *a4)
{
    struct s_1412141c0_0 *v1;
    uint64_t v2, v8;
    uint32_t v3, v5, v6, v7;
    bool v4;

    __chkstk();
    v1 = (struct s_1412141c0_0 *)sub_1412141c0(a2, a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_141214b40(a2, 4);
    sub_1412f2560(a4, 0, 1) /* likely */;
    v2 = sub_1412f25c0(a2, a3, a4);
    if ((int32_t)v2 > 0) {
        v3 = 1;
    } else {
        v4 = (v2 >> 31) & 1;
        v5 = 1;
        do {
            if (v4) {
                v6 = 0;
                return v6;
            }
            if ((uint32_t)sub_141247480(a2, 2) == 0) {
                v6 = 0;
                return v6;
            }
            v7 = v5 + 1;
            sub_1412f2560(a4, 0, v7) /* likely */;
            v8 = sub_1412f25c0(a2, a3, a4);
            v4 = (v8 >> 31) & 1;
            v5 = v7;
        } while ((int32_t)v8 < 1);
        v3 = v7;
    }
    sub_1412f2560(a4, 2, v3) /* likely */;
    v6 = 1;
    return v6;
}
