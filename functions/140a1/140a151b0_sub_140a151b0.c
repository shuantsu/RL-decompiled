/* sub_140a151b0 @ 0x140a151b0
 * 227 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a151cc sub_14038f5c0
 *   0x140a151e8 class_141ba3ad8::class_141ba3ad8
 *   0x140a15239 sub_140a136e0
 *   0x140a15256 sub_1405674f0
 *   0x140a15273 sub_1405674f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2a340 u"PrevViewProjMatrix"
 *   0x141d230d8 u"HistoryConvergenceRates"
 * globals:
 *   0x141b92e10 g_141b92e10 stored
 *   0x141d22ff8 g_141d22ff8 stored
 * interface:
 *   signature: void sub_140a151b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a151b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a151b0_0) == 32, "");

struct class_141d22ff8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x120_64, f0x128_32, f0x12c_32, f0x132_16, f0x138_16, f0x13c_64, f0x144_32, f0x150_64, f0x158_32 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a151b0 sub_140a151b0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_140a151b0(struct s_140a151b0_0 *a1)
{
    struct class_141d22ff8 *v1;

    v1 = (struct class_141d22ff8 *)sub_14038f5c0(352) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d22ff8;
        v1->f0x28_64 = (uint64_t)&g_141b92e10;
        v1->f0x120_64 = 0;
        v1->f0x128_32 = 0;
        v1->f0x12c_32 = 0x3f800000;
        v1->f0x132_16 = 0;
        v1->f0x138_16 = 0;
        v1->f0x13c_64 = 0;
        v1->f0x144_32 = 0;
        v1->f0x150_64 = 0;
        v1->f0x158_32 = 0;
        sub_140a136e0((void *)v1 + 288, a1->f0x18_64);
        sub_1405674f0((void *)v1 + 336, a1->f0x18_64, u"PrevViewProjMatrix");
        sub_1405674f0((void *)v1 + 342, a1->f0x18_64, u"HistoryConvergenceRates");
    }
    return;
}
