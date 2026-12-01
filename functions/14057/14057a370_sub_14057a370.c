/* sub_14057a370 @ 0x14057a370
 * 87 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057a394 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b85b40 slot 5, class_141b85bb8 slot 5, class_141b85c78 slot 5, class_141b85cf8 slot 5, class_141b85d78 slot 5, class_141b85df8 slot 5, class_141b85e78 slot 5, class_141b85ef8 slot 5, … (189 in all)
 * vtable slots:
 *   slot 5 of 0x141b85b40 vtable_141b85b40 [code]
 *   slot 5 of 0x141b85bb8 vtable_141b85bb8 [code]
 *   slot 5 of 0x141b85c78 vtable_141b85c78 [code]
 *   slot 5 of 0x141b85cf8 vtable_141b85cf8 [code]
 *   slot 5 of 0x141b85d78 vtable_141b85d78 [code]
 *   slot 5 of 0x141b85df8 vtable_141b85df8 [code]
 *   slot 5 of 0x141b85e78 vtable_141b85e78 [code]
 *   slot 5 of 0x141b85ef8 vtable_141b85ef8 [code]
 *   slot 5 of 0x141b85f78 vtable_141b85f78 [code]
 *   slot 5 of 0x141b85fe8 vtable_141b85fe8 [code]
 *   slot 5 of 0x141b86058 vtable_141b86058 [code]
 *   slot 5 of 0x141b87160 vtable_141b87160 [code]
 *   slot 5 of 0x141b8bc80 vtable_141b8bc80 [code]
 *   slot 5 of 0x141b90c80 vtable_141b90c80 [code]
 *   slot 5 of 0x141b90d30 vtable_141b90d30 [code]
 *   slot 5 of 0x141b90e50 vtable_141b90e50 [code]
 * interface:
 *   signature: void sub_14057a370(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057a370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a370_0) == 104, "");

// 0x14057a370 sub_14057a370 (87 bytes)
// likely: that there is no result (heuristic)
void sub_14057a370(struct s_14057a370_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0x58_64;
    a1->f0x58_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 236)(v2, v1) /* likely */;
    }
    v3 = a1->f0x60_64;
    a1->f0x60_64 = 0;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 233)(v4, v3) /* likely */; return;
}
