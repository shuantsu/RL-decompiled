/* sub_140bbaf60 @ 0x140bbaf60
 * 76 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbaf9a sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d69388 slot 53, class_141d695f8 slot 53
 * vtable slots:
 *   slot 53 of 0x141d69388 vtable_141d69388 [code]
 *   slot 53 of 0x141d695f8 vtable_141d695f8 [code]
 * interface:
 *   signature: void sub_140bbaf60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbaf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbaf60_0) == 144, "");

// 0x140bbaf60 sub_140bbaf60 (76 bytes)
// likely: that there is no result (heuristic)
void sub_140bbaf60(struct s_140bbaf60_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((a2 & 0xfffc0001) != 0) {
        return;
    }
    a1->f0x88_32 = 0;
    if (a1->f0x8c_32 != 0) {
        a1->f0x8c_32 = 0;
        v1 = a1->f0x80_64;
        if (v1 != 0) {
            a1->f0x80_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    return;
}
