/* sub_140c21030 @ 0x140c21030
 * 103 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c21064 sub_140324c10
 *   0x140c21084 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d85330 slot 85, class_141e45d90 slot 85
 * vtable slots:
 *   slot 85 of 0x141d85330 vtable_141d85330 [code]
 *   slot 85 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax sub_140c21030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c21030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21030_1) == 16, "");

struct s_140c21030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21030_0) == 148, "");

// 0x140c21030 sub_140c21030 (103 bytes)
// likely: the result (heuristic)
struct s_140c21030_1 *sub_140c21030(struct s_140c21030_0 *a1, struct s_140c21030_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x90_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a2->f0x0_64 = v2;
    }
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x88_64, (int64_t)v3 << 1) /* likely */;
    }
    return a2;
}
