/* sub_1402f5130 @ 0x1402f5130
 * 230 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f5157 (indirect)
 *   0x1402f5171 sub_140396550
 *   0x1402f5182 sub_1402eb860
 *   0x1402f51ad sub_1403a26a0
 *   0x1402f51c4 sub_1402f3dd0
 *   0x1402f51e3 sub_140396550
 *   0x1402f51f9 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a69070 u"[FConfigFile] IO operations are currently disabled"
 *   0x141a690e0 u"[FConfigFile] File '%s' could not be found"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_1402f5130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_1402f3dd0_3; /* likely: accessed elsewhere (types.h) */

struct s_1402eb860_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f5130 sub_1402f5130 (230 bytes)
// likely: the result (heuristic)
int32_t sub_1402f5130(struct s_1402eb860_0 *a1, void *a2, struct s_1402f3dd0_3 *a3)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)&g_1423b0d78;
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 0) {
        sub_1402eb860(a1, 0);
        local_18 = 0;
        local_10 = 0;
        if ((uint32_t)sub_1403a26a0(&local_18, a2, *(uint64_u *)&g_1423b8e88, 0, 8) == 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"[FConfigFile] File '%s' could not be found", a2) /* likely */;
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_1402f3dd0(a1, a2, &local_18, a3);
        }
        local_10 = 0;
        v3 = local_18;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        v4 = v2;
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"[FConfigFile] IO operations are currently disabled") /* likely */;
        v4 = 0;
    }
    return v4;
}
