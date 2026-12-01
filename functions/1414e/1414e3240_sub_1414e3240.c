/* sub_1414e3240 @ 0x1414e3240
 * 54 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e325e (indirect)
 * tail calls:
 *   sub_1414e00d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201abf8 slot 14, class_14201abf8 slot 15, class_14201b370 slot 15, class_14201c340 slot 14, class_14201c340 slot 15, class_14201c9c8 slot 14, class_14201c9c8 slot 15
 * vtable slots:
 *   slot 14 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 15 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 15 of 0x14201b370 vtable_14201b370 [code]
 *   slot 14 of 0x14201c340 vtable_14201c340 [code]
 *   slot 15 of 0x14201c340 vtable_14201c340 [code]
 *   slot 14 of 0x14201c9c8 vtable_14201c9c8 [code]
 *   slot 15 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: void sub_1414e3240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e3240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3240_1) == 110, "");

// 0x1414e3240 sub_1414e3240 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1414e3240(void *a1, struct s_1414e3240_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        v2 = VCALL(v1, 1)(v1) /* likely */;
    } else {
        v2 = 0;
    }
    v3 = a1 + 40;
    sub_1414e00d0(v3, v3, v2 + 40); return;
}
