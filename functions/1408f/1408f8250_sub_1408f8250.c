/* sub_1408f8250 @ 0x1408f8250
 * 124 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f826e (indirect)
 *   0x1408f827b sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd7370 g_141cd7370 stored
 *   0x141ce3ed8 g_141ce3ed8 stored
 * interface:
 *   signature: void sub_1408f8250(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408f8250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1643 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f8250_0) == 56, "");

struct class_141ce3ed8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32 */

// 0x1408f8250 sub_1408f8250 (124 bytes)
// likely: that there is no result (heuristic)
void sub_1408f8250(struct s_1408f8250_0 *a1)
{
    struct class_141ce3ed8 *v1, *v2;

    v1 = (struct class_141ce3ed8 *)a1->f0x30_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    }
    a1->f0x30_64 = 0;
    v2 = (struct class_141ce3ed8 *)sub_14038f5c0(40) /* likely */;
    if (v2 == NULL) {
        a1->f0x30_64 = 0;
        return;
    }
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 0;
    v2->f0x20_32 = 1;
    v2->vt = (void *)&g_141ce3ed8;
    v2->f0x8_64 = (uint64_t)&g_141cd7370;
    a1->f0x30_64 = (uint64_t)v2;
    return;
}
