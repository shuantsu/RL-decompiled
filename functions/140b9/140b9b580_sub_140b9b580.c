/* sub_140b9b580 @ 0x140b9b580
 * 61 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9b5aa (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d612e0 slot 3, class_141d61338 slot 3
 * vtable slots:
 *   slot 3 of 0x141d612e0 vtable_141d612e0 [code]
 *   slot 3 of 0x141d61338 vtable_141d61338 [code]
 * interface:
 *   signature: void sub_140b9b580(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9b580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b580_0) == 100, "");

// 0x140b9b580 sub_140b9b580 (61 bytes)
// likely: that there is no result (heuristic)
void sub_140b9b580(struct s_140b9b580_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x60_32 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            a1->f0x28_64 = 0;
            v2 = *(ptr_u *)&g_1424f43b0;
            VCALL(v2, 229)(v2, v1) /* likely */;
            a1->f0x50_32 = 1;
        }
    }
    return;
}
