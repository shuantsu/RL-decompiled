/* sub_1418f51a0 @ 0x1418f51a0
 * 104 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01090
 * calls:
 *   0x1418f51d5 (indirect)
 *   0x1418f51ee class_1420a3c28::class_1420a3c28
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418f51a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f4ca0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418f4ca0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420a3c28; /* likely: a class, its layout is in types.h */

// 0x1418f51a0 sub_1418f51a0 (104 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1418f51a0(struct s_1418f4ca0_1 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    struct class_1420a3c28 *v2;
    struct class_1420a3c28 *v3;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_1420a3c28 *)VCALL(v1, 2)(v1, 72, 3, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_1420a3c28 *)class_1420a3c28__ctor(v2, a1, a2, a3);
    }
    return (uint64_t)v3;
}
