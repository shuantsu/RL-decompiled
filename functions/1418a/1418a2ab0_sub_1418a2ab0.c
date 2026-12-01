/* sub_1418a2ab0 @ 0x1418a2ab0
 * 223 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a2ac5 (indirect)
 *   0x1418a2b55 sub_141893b60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418a2ab0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099598; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64, f0x170_32, f0x170_64, f0x174_32, f0x178_32, f0x17c_32 */

struct s_1418a2ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a2ab0_32) == 312, "");

// 0x1418a2ab0 sub_1418a2ab0 (223 bytes)
// likely: that there is no result (heuristic)
void sub_1418a2ab0(struct class_142099598 *a1)
{
    struct s_1418a2ab0_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    a1->vt->vf119(a1) /* likely */;
    v1 = (struct s_1418a2ab0_32 *)a1->f0x160_64;
    if (v1 == NULL) {
        a1->f0x17c_32 = 0x3f800000;
        a1->f0x170_64 = 0;
        a1->f0x178_32 = 0;
    } else {
        a1->f0x170_32 = v1->f0x128_32;
        a1->f0x174_32 = v1->f0x12c_32;
        a1->f0x178_32 = v1->f0x130_32;
        a1->f0x17c_32 = v1->f0x134_32;
    }
    v2 = a1->f0x178_32;
    a1->f0x170_32 = a1->f0x170_32 ^ 0x80000000;
    v3 = a1->f0x174_32;
    a1->f0x178_32 = v2 ^ 0x80000000;
    a1->f0x174_32 = v3 ^ 0x80000000;
    v4 = (void *)a1->f0x168_64;
    if (v4 != NULL) {
        sub_141893b60((void *)a1 + 368, v4 + 296);
    }
    v5 = a1->f0x174_32;
    a1->f0x170_32 = a1->f0x170_32 ^ 0x80000000;
    v6 = (uint128_t)a1->f0x178_32 ^ 0x80000000;
    a1->f0x174_32 = v5 ^ 0x80000000;
    a1->f0x178_32 = v6;
    return;
}
