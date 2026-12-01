/* sub_1409bd8b0 @ 0x1409bd8b0
 * 85 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bd8ca sub_140434480
 *   0x1409bd8fa sub_140438e40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cfefb8 slot 18, class_141d04058 slot 18
 * vtable slots:
 *   slot 18 of 0x141cfefb8 vtable_141cfefb8 [code]
 *   slot 18 of 0x141d04058 vtable_141d04058 [code]
 * interface:
 *   signature: void sub_1409bd8b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bd8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[12];
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[16];
    uint64_t f0x2f0_64; /* struct s_1409bd8b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd8b0_0) == 760, "");

struct s_1409bd8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd8b0_32) == 624, "");

// 0x1409bd8b0 sub_1409bd8b0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1409bd8b0(struct s_1409bd8b0_0 *a1)
{
    struct s_1409bd8b0_32 *v1;
    uint8_t local_28[32];

    v1 = (struct s_1409bd8b0_32 *)a1->f0x2f0_64;
    if (v1 != NULL) {
        sub_140434480(local_28, v1);
        *(uint32_u *)(a1->f0x2f0_64 + 620) = a1->f0x2cc_32;
        *(uint32_u *)(a1->f0x2f0_64 + 616) = a1->f0x2dc_32;
        sub_140438e40(local_28);
    }
    return;
}
