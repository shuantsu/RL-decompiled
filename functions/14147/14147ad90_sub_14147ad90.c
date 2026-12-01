/* sub_14147ad90 @ 0x14147ad90
 * 148 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147adaa sub_1413797e0
 *   0x14147add2 (indirect)
 *   0x14147ade1 class_142016128::class_142016128
 *   0x14147adf9 sub_14135f700
 *   0x14147ae0f sub_1413791d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14147ad90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413791d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1414768f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14147ad90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ad90_0) == 48, "");

struct s_14147ad90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct class_3949 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ad90_32) == 160, "");

struct class_142016128; /* likely: a class, its layout is in types.h */

// 0x14147ad90 sub_14147ad90 (148 bytes)
// likely: that there is no result (heuristic)
void sub_14147ad90(struct s_14147ad90_0 *a1, struct s_1414768f0_1 *a2)
{
    struct s_14147ad90_32 *v1;
    void *v2;
    struct class_142016128 *v3;
    struct class_142016128 *v4, *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14147ad90_32 *)sub_1413797e0(a1, 1024);
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 74;
    v3 = (struct class_142016128 *)VCALL(v2, 14)(v2, a1, 192, &shadow_0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_142016128 *)class_142016128__ctor(v3, a2);
    }
    v5 = (struct class_142016128 *)v1->f0x98_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v1->f0x98_64 = (uint64_t)v4;
    if (a1->f0x28_64 == 0) {
        sub_1413791d0(a1);
    }
    return;
}
