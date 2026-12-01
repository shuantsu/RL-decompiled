/* class_14205a5d0::vf5 @ 0x1416bf5e0
 * name: class_14205a5d0::vf5 (vtable); C name class_14205a5d0__vf5
 * 133 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bf606 GetKeyboardLayoutNameA (import)
 *   0x1416bf629 sub_1416b3e00
 *   0x1416bf638 sub_141374040
 *   0x1416bf650 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14205a5d0 (slot 5, overrides sub_1413bcf30) [likely]
 * vtable slots:
 *   slot 5 of 0x14205a5d0 vtable_14205a5d0 [code]
 * interface:
 *   signature: i64@rax class_14205a5d0__vf5(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416bf5e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bf5e0_1) == 24, "");

// 0x1416bf5e0 class_14205a5d0__vf5 (133 bytes)
// likely: the result (heuristic)
struct s_1416bf5e0_1 *class_14205a5d0__vf5(uint64_t a1, struct s_1416bf5e0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];

    GetKeyboardLayoutNameA(local_28) /* likely */;
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(local_28 + v1) != 0);
    v2 = (int32_t)v1;
    v3 = (uint32_t)sub_1416b3e00(local_28, v2);
    sub_141374040(a2, local_28);
    a2->f0x8_64 = v3;
    a2->f0x10_64 = v2;
    return a2;
}
