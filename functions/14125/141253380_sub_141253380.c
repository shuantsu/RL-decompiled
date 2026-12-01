/* sub_141253380 @ 0x141253380
 * 130 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141253395 __chkstk
 *   0x1412533a6 sub_140ce8a50
 *   0x1412533b0 sub_140279090
 *   0x1412533be sub_141296610
 *   0x1412533db sub_1412a2280
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d2b8 "priv_len"
 * interface:
 *   signature: i32@rax sub_141253380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce8a50_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce8a50_0; /* likely: accessed elsewhere (types.h) */

struct s_141296610_0; /* likely: accessed elsewhere (types.h) */

// 0x141253380 sub_141253380 (130 bytes)
// likely: the result (heuristic)
int32_t sub_141253380(struct s_140ce8a50_0 *a1, struct s_14121ba30_0 *a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_140ce8a50(a1);
    if ((uint32_t)sub_141296610(sub_140279090(a1), a2, a3) != 0) {
        if ((int32_t)v1 >= 1) {
            if ((uint32_t)sub_1412a2280(a2, a3, "priv_len", (uint32_t)v1) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
