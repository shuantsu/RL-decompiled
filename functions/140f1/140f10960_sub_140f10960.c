/* sub_140f10960 @ 0x140f10960
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f10971 sub_140f50470
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ed2898 slot 1, class_141ed2b20 slot 1, class_141ed2da8 slot 1, class_141ed3030 slot 1, class_141ed32d0 slot 1, class_141ed3558 slot 1, class_141ed37e0 slot 1, class_141ed3a68 slot 1, … (20 in all)
 * vtable slots:
 *   slot 1 of 0x141ed2898 vtable_141ed2898 [code]
 *   slot 1 of 0x141ed2b20 vtable_141ed2b20 [code]
 *   slot 1 of 0x141ed2da8 vtable_141ed2da8 [code]
 *   slot 1 of 0x141ed3030 vtable_141ed3030 [code]
 *   slot 1 of 0x141ed32d0 vtable_141ed32d0 [code]
 *   slot 1 of 0x141ed3558 vtable_141ed3558 [code]
 *   slot 1 of 0x141ed37e0 vtable_141ed37e0 [code]
 *   slot 1 of 0x141ed3a68 vtable_141ed3a68 [code]
 *   slot 1 of 0x141ed3cf0 vtable_141ed3cf0 [code]
 *   slot 1 of 0x141ed3f78 vtable_141ed3f78 [code]
 *   slot 1 of 0x141ed4200 vtable_141ed4200 [code]
 *   slot 1 of 0x141ed4488 vtable_141ed4488 [code]
 *   slot 1 of 0x141ed4710 vtable_141ed4710 [code]
 *   slot 1 of 0x141ed4998 vtable_141ed4998 [code]
 *   slot 1 of 0x141ed4c20 vtable_141ed4c20 [code]
 *   slot 1 of 0x141ed4ea8 vtable_141ed4ea8 [code]
 * interface:
 *   signature: i8@rax sub_140f10960(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f10960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f10960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10960_0) == 88, "");

struct s_140f10960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10960_32) == 136, "");

// 0x140f10960 sub_140f10960 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140f10960(struct s_140f10960_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_140f50470();
    return v2;
}
