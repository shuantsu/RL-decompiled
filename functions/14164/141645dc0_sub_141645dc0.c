/* sub_141645dc0 @ 0x141645dc0
 * 76 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645dd0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142053610 slot 21, class_142053880 slot 21
 * vtable slots:
 *   slot 21 of 0x1420536e0 vtable_1420536e0 [code]
 *   slot 21 of 0x142053d80 vtable_142053d80 [code]
 * interface:
 *   signature: i64@rax sub_141645dc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint32_t f0xb8_32;
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645dc0_32) == 190, "");

// 0x141645dc0 sub_141645dc0 (76 bytes)
// likely: the result (heuristic)
uint64_t sub_141645dc0(void *a1)
{
    void *v1;
    struct s_141645dc0_32 *v2, *v4;
    uint64_t v3;
    uint32_t v5;

    v1 = a1 - 32;
    v2 = *(ptr_u *)v1;
    v3 = VCALL(v2, 59)(v2) /* likely */;
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = *(ptr_u *)v1;
    v5 = v4->f0xb8_32 & 0x60;
    if (v5 == 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((int16_t)v4->f0xbc_16 > 0);
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 96);
}
