/* class_141d443f8::vf13 @ 0x140b04120
 * name: class_141d443f8::vf13 (vtable); C name class_141d443f8__vf13
 * 139 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b04130 sub_1403b6a50
 *   0x140b0416f (indirect)
 *   0x140b04192 (indirect)
 * tail calls:
 *   sub_140af2e20
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d443f8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d443f8 vtable_141d443f8 [code]
 * interface:
 *   signature: i64@rax class_141d443f8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b04120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b04120_1) == 84, "");

struct class_141d443f8; /* likely: a class, its layout is in types.h */

// 0x140b04120 class_141d443f8__vf13 (139 bytes)
// likely: the result (heuristic)
uint64_t class_141d443f8__vf13(struct class_141d443f8 *this, struct s_140b04120_1 *a2)
{
    void *v1;
    int32_t v2, v3;

    sub_1403b6a50(this, a2);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 96, 4) /* likely */;
    } else {
        v1 = (void *)this + 99;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    return sub_140af2e20(a2, (void *)this + 104);
}
