/* sub_140881890 @ 0x140881890
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408818a1 sub_1406ce540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cc8bc0 slot 1, class_141cc8f08 slot 1, class_141cc9250 slot 1, class_141cc9598 slot 1, class_141cc98e0 slot 1, class_141cc9c28 slot 1, class_141cc9f70 slot 1, class_141cca2b8 slot 1, … (18 in all)
 * vtable slots:
 *   slot 1 of 0x141cc8bc0 vtable_141cc8bc0 [code]
 *   slot 1 of 0x141cc8f08 vtable_141cc8f08 [code]
 *   slot 1 of 0x141cc9250 vtable_141cc9250 [code]
 *   slot 1 of 0x141cc9598 vtable_141cc9598 [code]
 *   slot 1 of 0x141cc98e0 vtable_141cc98e0 [code]
 *   slot 1 of 0x141cc9c28 vtable_141cc9c28 [code]
 *   slot 1 of 0x141cc9f70 vtable_141cc9f70 [code]
 *   slot 1 of 0x141cca2b8 vtable_141cca2b8 [code]
 *   slot 1 of 0x141cca600 vtable_141cca600 [code]
 *   slot 1 of 0x141cca948 vtable_141cca948 [code]
 *   slot 1 of 0x141ccac90 vtable_141ccac90 [code]
 *   slot 1 of 0x141ccafd8 vtable_141ccafd8 [code]
 *   slot 1 of 0x141ccb320 vtable_141ccb320 [code]
 *   slot 1 of 0x141ccb668 vtable_141ccb668 [code]
 *   slot 1 of 0x141ccb9b0 vtable_141ccb9b0 [code]
 *   slot 1 of 0x141ccbcf8 vtable_141ccbcf8 [code]
 * interface:
 *   signature: i8@rax sub_140881890(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140881890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140881890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881890_0) == 88, "");

struct s_140881890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140881890_32) == 136, "");

// 0x140881890 sub_140881890 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140881890(struct s_140881890_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406ce540();
    return v2;
}
