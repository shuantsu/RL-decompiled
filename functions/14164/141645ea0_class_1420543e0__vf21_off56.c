/* class_1420543e0::vf21_off56 @ 0x141645ea0
 * name: class_1420543e0::vf21_off56 (vtable); C name class_1420543e0__vf21_off56
 * 93 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645eb0 (indirect)
 *   0x141645eed sub_14146b710
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420543e0 (slot 21 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 21 of 0x1420544b0 vtable_1420544b0 [code]
 * interface:
 *   signature: i64@rax class_1420543e0__vf21_off56(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645ea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint32_t f0xb8_32;
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645ea0_32) == 190, "");

// 0x141645ea0 class_1420543e0__vf21_off56 (93 bytes)
// likely: the result (heuristic)
uint64_t class_1420543e0__vf21_off56(void *a1)
{
    void *v1;
    struct s_141645ea0_32 *v2, *v4;
    uint64_t v3, v6;
    uint32_t v5;

    v1 = a1 - 32;
    v2 = *(ptr_u *)v1;
    v3 = VCALL(v2, 59)(v2) /* likely */;
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = *(ptr_u *)v1;
    v5 = v4->f0xb8_32 & 0x60;
    if (v5 != 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 96);
    }
    if ((int16_t)v4->f0xbc_16 < 1) {
        v6 = sub_14146b710(v4);
        return (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 == 0);
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
}
