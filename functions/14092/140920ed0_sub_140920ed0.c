/* sub_140920ed0 @ 0x140920ed0
 * 209 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140920ee9 (indirect)
 *   0x140920ef5 (indirect)
 *   0x140920f0a (indirect)
 *   0x140920f30 (indirect)
 *   0x140920f4f (indirect)
 *   0x140920f70 (indirect)
 *   0x140920f8a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce7ae0 slot 4, class_141ce7c58 slot 4
 * vtable slots:
 *   slot 4 of 0x141ce7ae0 vtable_141ce7ae0 [code]
 *   slot 4 of 0x141ce7c58 vtable_141ce7c58 [code]
 * interface:
 *   signature: void sub_140920ed0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140920ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920ed0_0) == 56, "");

// 0x140920ed0 sub_140920ed0 (209 bytes)
// likely: that there is no result (heuristic)
void sub_140920ed0(struct s_140920ed0_0 *a1)
{
    void *v1, *v2, *v4, *v8, *v9, *v10;
    uint64_t v3, v5, v6, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x30_64;
    v2 = (void *)VCALL(v1, 4)(v1) /* likely */;
    if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ == 0) {
        return;
    }
    v3 = VCALL(v2, 1)(v2) /* likely */;
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 28)(v4, &shadow_0, (uint32_t)v3, v2, 1) /* likely */;
    v5 = shadow_0;
    v6 = a1->f0x28_64;
    if (v5 == 0) {
        v7 = v5;
    } else {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 202)(v8, v5) /* likely */;
        v7 = shadow_0;
    }
    a1->f0x28_64 = v5;
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 228)(v9, v6) /* likely */;
        v7 = shadow_0;
    }
    if (v7 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 228)(v10, v7) /* likely */;
    }
    return;
}
