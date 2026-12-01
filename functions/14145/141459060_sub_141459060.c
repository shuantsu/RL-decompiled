/* sub_141459060 @ 0x141459060
 * 165 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414590a3 (indirect)
 *   0x1414590bc class_1420153f0::class_1420153f0
 *   0x1414590d5 sub_14137a820
 *   0x1414590e2 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1bb8 g_1423a1bb8 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141459060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137a820_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14137a820_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200d668; /* likely: a class, its layout is in types.h */

struct class_1420153f0; /* likely: a class, its layout is in types.h */

// 0x141459060 sub_141459060 (165 bytes)
// likely: the result (heuristic)
struct s_14137a820_0 *sub_141459060(struct s_14137a820_0 *a1, struct class_14200d668 *a2, struct s_14135f680_0 *a3, struct s_14135f680_0 *a4, uint64_t a5)
{
    void *v1, *v2;
    struct class_1420153f0 *v3;
    struct class_1420153f0 *v4;

    v1 = (void *)a5;
    v2 = (void *)(v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14251f348);
    v3 = (struct class_1420153f0 *)VCALL(v2, 10)(v2, 48, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_1420153f0 *)class_1420153f0__ctor(v3, a2, a3, a4, v1);
    }
    sub_14137a820(a1, &g_1423a1bb8, v4);
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    return a1;
}
