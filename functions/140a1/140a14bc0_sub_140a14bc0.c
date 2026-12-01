/* sub_140a14bc0 @ 0x140a14bc0
 * 242 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7070
 * calls:
 *   0x140a14bdc sub_14038f5c0
 *   0x140a14bf8 class_141ba3ad8::class_141ba3ad8
 *   0x140a14c65 sub_140a8bda0
 *   0x140a14c82 sub_1405674f0
 *   0x140a14c92 sub_140a13760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d22140 u"CameraWorldPosition"
 * globals:
 *   0x141d24098 g_141d24098 stored
 *   0x141d24100 g_141d24100 stored
 * interface:
 *   signature: void sub_140a14bc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a14bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a14bc0_0) == 32, "");

struct class_141d24098; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x148_32, f0x14c_16, f0x14e_64, f0x156_64, f0x15e_64 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a14bc0 sub_140a14bc0 (242 bytes)
// likely: that there is no result (heuristic)
void sub_140a14bc0(struct s_140a14bc0_0 *a1)
{
    struct class_141d24098 *v1;

    v1 = (struct class_141d24098 *)sub_14038f5c0(360) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141d24098;
        v1->f0x28_64 = (uint64_t)&g_141d24100;
        v1->f0x11a_16 = 0;
        v1->f0x120_16 = 0;
        v1->f0x126_16 = 0;
        v1->f0x12a_64 = 0;
        v1->f0x132_64 = 0;
        v1->f0x13a_16 = 0;
        v1->f0x13e_16 = 0;
        v1->f0x142_32 = 0;
        v1->f0x146_16 = 0;
        v1->f0x148_32 = 0;
        v1->f0x14c_16 = 0;
        v1->f0x14e_64 = 0;
        v1->f0x156_64 = 0;
        v1->f0x15e_64 = 0;
        sub_140a8bda0((void *)v1 + 280, a1->f0x18_64);
        sub_1405674f0((void *)v1 + 328, a1->f0x18_64, u"CameraWorldPosition");
        sub_140a13760((void *)v1 + 334, a1->f0x18_64);
    }
    return;
}
