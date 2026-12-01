/* class_141c2eb30::vf13 @ 0x1406263b0
 * name: class_141c2eb30::vf13 (vtable); C name class_141c2eb30__vf13
 * 121 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406263c0 sub_1403b6a50
 *   0x1406263de (indirect)
 *   0x1406263eb sub_140609f20
 *   0x1406263fa sub_1404f8c20
 *   0x140626409 sub_14060a460
 *   0x14062641b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2eb30 (slot 13, overrides sub_1403b6a50; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 13 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 13 of 0x141c40228 vtable_141c40228 [code]
 *   slot 13 of 0x141c40540 vtable_141c40540 [code]
 *   slot 13 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c2eb30__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406263b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406263b0_1) == 32, "");

struct class_141c2eb30; /* likely: a class, its layout is in types.h */

// 0x1406263b0 class_141c2eb30__vf13 (121 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf13(struct class_141c2eb30 *this, struct s_1406263b0_1 *a2)
{
    sub_1403b6a50(this, a2);
    if (a2->f0x18_32 == 0 && a2->f0x1c_32 == 0) {
        VCALL(a2, 7)(a2, (void *)this + 168) /* likely */;
        sub_140609f20(a2, (void *)this + 208);
        sub_1404f8c20(a2, (void *)this + 240);
        sub_14060a460(a2, (void *)this + 320);
        VCALL(a2, 7)(a2, (void *)this + 528) /* likely */;
    }
    return;
}
