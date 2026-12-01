/* sub_1417769f0 @ 0x1417769f0
 * 163 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776a18 (indirect)
 *   0x141776a33 (indirect)
 *   0x141776a4e (indirect)
 *   0x141776a69 (indirect)
 *   0x141776a85 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417769f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417769f0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417769f0_0) == 21, "");

// 0x1417769f0 sub_1417769f0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_1417769f0(struct s_1417769f0_0 *a1, void *a2)
{
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    *(uint8_t *)shadow_0 = a1->f0x0_8;
    VCALL(a2, 3)(a2, shadow_0, 1) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x4_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x8_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x10_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    *(uint8_t *)shadow_0 = a1->f0x14_8;
    VCALL(a2, 3)(a2, shadow_0, 1) /* likely */;
    return;
}
