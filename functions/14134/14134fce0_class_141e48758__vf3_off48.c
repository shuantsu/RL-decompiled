/* class_141e48758::vf3_off48 @ 0x14134fce0
 * name: class_141e48758::vf3_off48 (vtable); C name class_141e48758__vf3_off48
 * 116 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134fd04 sub_1419b6040
 *   0x14134fd2b memcpy (import)
 * tail calls:
 *   memcpy
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e48758 (slot 3 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x141e487d8 vtable_141e487d8 [code]
 * interface:
 *   signature: void class_141e48758__vf3_off48(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134fce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134fce0_0) == 40, "");

// 0x14134fce0 class_141e48758__vf3_off48 (116 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141e48758__vf3_off48(struct s_14134fce0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1 - 48;
    v2 = a3;
    VCALL(v1, 15)(v1) /* likely */;
    v3 = a1->f0x18_64;
    if (v3 == 0) {
        v3 = a1->f0x10_64;
        a1->f0x10_64 = 0xffffffffffffffff;
        a1->f0x18_64 = v3;
    }
    memcpy(v3, a2, v2) /* likely */;
    memcpy((a1->f0x24_32 << 1) + a1->f0x8_64, a2, v2) /* likely */; return;
}
