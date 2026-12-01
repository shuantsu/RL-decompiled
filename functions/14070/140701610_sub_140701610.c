/* sub_140701610 @ 0x140701610
 * 113 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070163e sub_140565840
 *   0x140701665 sub_14036d810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c84fc8 slot 82, class_141c85320 slot 82, class_141c85678 slot 82, class_141c85d28 slot 82, class_141c868b0 slot 82, class_141c86c08 slot 82, class_141ec3990 slot 82
 * vtable slots:
 *   slot 82 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 82 of 0x141c85320 vtable_141c85320 [code]
 *   slot 82 of 0x141c85678 vtable_141c85678 [code]
 *   slot 82 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 82 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 82 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 82 of 0x141ec3990 vtable_141ec3990 [code]
 * interface:
 *   signature: i32@rax sub_140701610(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140701610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[16];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701610_0) == 228, "");

// 0x140701610 sub_140701610 (113 bytes)
// likely: the result (heuristic)
int32_t sub_140701610(struct s_140701610_0 *a1, uint128_t a2, uint64_t a3, uint8_t a4)
{
    int64_t v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = sub_140565840((void *)a1 + 200, a2, &shadow_3);
    *(uint8_t *)((int64_t)(int32_t)v1 * 28 + a1->f0xc8_64 + 24) = a4;
    sub_14036d810((void *)a1 + 200, a1->f0xe0_32);
    return v1;
}
