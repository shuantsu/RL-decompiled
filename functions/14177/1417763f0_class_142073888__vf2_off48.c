/* class_142073888::vf2_off48 @ 0x1417763f0
 * name: class_142073888::vf2_off48 (vtable); C name class_142073888__vf2_off48
 * 127 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776405 (indirect)
 *   0x141776443 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073888 (slot 2 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x1420738c0 vtable_1420738c0 [code]
 * interface:
 *   signature: i64@rax class_142073888__vf2_off48(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417763f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417763f0_0) == 56, "");

// 0x1417763f0 class_142073888__vf2_off48 (127 bytes)
// likely: the result (heuristic)
uint64_t class_142073888__vf2_off48(struct s_1417763f0_0 *a1)
{
    void *v1;
    uint64_t v2, v5;
    int32_t v3, v6;
    bool v4;

    v1 = (void *)a1 - 48;
    v2 = VCALL(v1, 3)(v1) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = a1->f0x34_32;
    if (v3 < 1) {
        v4 = -v3 == 0;
        v5 = 1;
        a1->f0x34_32 = 0;
        return (v5 & 0xffffffffffffff00) | (uint8_t)v4;
    }
    v5 = 1;
    v6 = 0;
    while ((int32_t)v5 >= 1) {
        v5 = VCALL(v1, 4)(v1, (void *)a1 + 56 + v6, a1->f0x34_32 - v6) /* likely */;
        if ((int32_t)v5 >= 1) {
            v6 = v6 + (uint32_t)v5;
        }
        if (v6 >= (int32_t)a1->f0x34_32) break;
    }
    v4 = (uint32_t)v6 == a1->f0x34_32;
    a1->f0x34_32 = 0;
    return (v5 & 0xffffffffffffff00) | (uint8_t)v4;
}
