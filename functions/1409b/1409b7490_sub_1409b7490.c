/* sub_1409b7490 @ 0x1409b7490
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b74a1 sub_1406c02a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cfe900 slot 1, class_141cff670 slot 1, class_141cffd28 slot 1, class_141d003e0 slot 1, class_141d00a98 slot 1, class_141d01ec0 slot 1, class_141d02c30 slot 1, class_141d039a0 slot 1
 * vtable slots:
 *   slot 1 of 0x141cfe900 vtable_141cfe900 [code]
 *   slot 1 of 0x141cff670 vtable_141cff670 [code]
 *   slot 1 of 0x141cffd28 vtable_141cffd28 [code]
 *   slot 1 of 0x141d003e0 vtable_141d003e0 [code]
 *   slot 1 of 0x141d00a98 vtable_141d00a98 [code]
 *   slot 1 of 0x141d01ec0 vtable_141d01ec0 [code]
 *   slot 1 of 0x141d02c30 vtable_141d02c30 [code]
 *   slot 1 of 0x141d039a0 vtable_141d039a0 [code]
 * interface:
 *   signature: i8@rax sub_1409b7490(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b7490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409b7490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7490_0) == 88, "");

struct s_1409b7490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b7490_32) == 136, "");

// 0x1409b7490 sub_1409b7490 (38 bytes)
// likely: the result (heuristic)
int8_t sub_1409b7490(struct s_1409b7490_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406c02a0();
    return v2;
}
