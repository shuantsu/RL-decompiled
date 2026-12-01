/* sub_140425b70 @ 0x140425b70
 * 113 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140425b8f sub_1403963c0
 *   0x140425ba1 sub_1403378d0
 *   0x140425bd6 sub_140425990
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b82e90 u"UArchetypePool::SpawnClass - InClass is NULL!"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140425b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041a210_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14041a210_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140425990_1; /* likely: accessed elsewhere (types.h) */

// 0x140425b70 sub_140425b70 (113 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_140425b70(struct s_14041a210_0 *a1, struct s_1403378d0_0 *a2, uint64_t a3)
{
    struct s_140425990_1 *v1;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    if (a2 != NULL) {
        v1 = (struct s_140425990_1 *)sub_1403378d0(a2, 0);
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        return sub_140425990(a1, v1, 0, &local_18, &local_28, 0);
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UArchetypePool::SpawnClass - InClass is NULL!", a3) /* likely */;
    return 0;
}
