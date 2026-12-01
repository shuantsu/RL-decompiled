/* sub_1413bb1e0 @ 0x1413bb1e0
 * 120 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb209 (indirect)
 *   0x1413bb21a class_142010268::class_142010268
 *   0x1413bb233 sub_14137a820
 *   0x1413bb240 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1998 g_1423a1998 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413bb1e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137a820_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14137a820_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142010268; /* likely: a class, its layout is in types.h */

// 0x1413bb1e0 sub_1413bb1e0 (120 bytes)
// likely: the result (heuristic)
struct s_14137a820_0 *sub_1413bb1e0(struct s_14137a820_0 *a1, struct s_14135f680_0 *a2, struct s_14135f680_0 *a3)
{
    void *v1;
    struct class_142010268 *v2;
    struct class_142010268 *v3;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142010268 *)VCALL(v1, 10)(v1, 32, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142010268 *)class_142010268__ctor(v2, a2, a3);
    }
    sub_14137a820(a1, &g_1423a1998, v3);
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    return a1;
}
