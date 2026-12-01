/* sub_140aa6ba0 @ 0x140aa6ba0
 * 209 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa6bba sub_14038f5c0
 *   0x140aa6bd6 class_141ba3ad8::class_141ba3ad8
 *   0x140aa6bf8 sub_140437a00
 *   0x140aa6c19 sub_1409ae9a0
 *   0x140aa6c36 sub_1405674f0
 *   0x140aa6c53 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d24b10 u"PrevViewProjectionMatrix"
 *   0x141d2ef60 u"IndividualVelocityScale"
 * globals:
 *   0x141d2ec70 g_141d2ec70 stored
 *   0x141d2eef8 g_141d2eef8 stored
 * interface:
 *   signature: void sub_140aa6ba0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140aa6ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6ba0_0) == 32, "");

struct class_141d2eef8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x390_64, f0x398_32 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140aa6ba0 sub_140aa6ba0 (209 bytes)
// likely: that there is no result (heuristic)
void sub_140aa6ba0(struct s_140aa6ba0_0 *a1)
{
    struct class_141d2eef8 *v1;
    void *v2;

    v1 = (struct class_141d2eef8 *)sub_14038f5c0(928) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d2eef8;
        v1->f0x28_64 = (uint64_t)&g_141d2ec70;
        v2 = (void *)v1 + 280;
        sub_140437a00(v2);
        v1->f0x390_64 = 0;
        v1->f0x398_32 = 0;
        sub_1409ae9a0(v2, a1->f0x18_64);
        sub_1405674f0((void *)v1 + 912, a1->f0x18_64, u"IndividualVelocityScale");
        sub_1405674f0((void *)v1 + 918, a1->f0x18_64, u"PrevViewProjectionMatrix");
    }
    return;
}
