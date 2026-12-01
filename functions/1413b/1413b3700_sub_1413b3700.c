/* sub_1413b3700 @ 0x1413b3700
 * 196 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b3729 sub_14135f720
 *   0x1413b3743 (indirect)
 *   0x1413b3756 class_14200f868::class_14200f868
 *   0x1413b3770 (indirect)
 *   0x1413b377e class_142015120::class_142015120
 *   0x1413b3797 sub_14144fc80
 *   0x1413b37a4 sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413b3700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413b3700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_3916 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3700_0) == 64, "");

struct class_142015120; /* likely: a class, its layout is in types.h */

struct class_14200f868; /* likely: a class, its layout is in types.h */

// 0x1413b3700 sub_1413b3700 (196 bytes)
// likely: that there is no result (heuristic)
void sub_1413b3700(struct s_1413b3700_0 *a1, struct class_142015120 *a2)
{
    struct class_142015120 *v1, *v6;
    void *v2;
    struct class_14200f868 *v3;
    struct class_14200f868 *v4;
    struct class_142015120 *v5;

    v1 = (struct class_142015120 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (struct class_14200f868 *)VCALL(v2, 10)(v2, 136, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_14200f868 *)class_14200f868__ctor(v3, v2, 1);
    }
    v5 = (struct class_142015120 *)VCALL(v2, 10)(v2, 72, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_142015120 *)class_142015120__ctor(v5, v4);
    }
    a1->f0x38_64 = (uint64_t)v6;
    sub_14144fc80(a2, v6, 0, 0xffffffffffffffff);
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    return;
}
