/* sub_141265c10 @ 0x141265c10
 * 192 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265c2b __chkstk
 *   0x141265c47 sub_14124d9b0
 *   0x141265c57 sub_14124d790
 *   0x141265c74 sub_14120d220
 *   0x141265cac sub_141282040
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f91028 g_141f91028 arg
 * interface:
 *   signature: i32@rax sub_141265c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141281fd0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141282040_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d790_0; /* likely: accessed elsewhere (types.h) */

// 0x141265c10 sub_141265c10 (192 bytes)
// likely: the result (heuristic)
int32_t sub_141265c10(struct s_141282040_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_14124d790_0 *v3;
    uint64_t v4, v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    __chkstk();
    v3 = (struct s_14124d790_0 *)sub_14124d9b0(*(uint64_u *)v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_14124d790(v3, a4);
    if ((uint32_t)v4 != 0) {
        if (a1 == NULL) {
            a1 = (struct s_141282040_0 *)sub_14120d220(*(uint64_u *)v2, (uint32_t)((uint64_t)a1 + 15), &g_141f91028);
            if (a1 == NULL) {
                return 0;
            }
        }
        v5 = sub_141282040(a1, a3, (uint32_t)v4, v1, a2, sub_141265cd0, sub_1412655d0);
        return v5;
    }
    return 0;
}
