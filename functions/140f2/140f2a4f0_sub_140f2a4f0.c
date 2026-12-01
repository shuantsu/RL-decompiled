/* sub_140f2a4f0 @ 0x140f2a4f0
 * 130 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2a513 sub_140f2a580
 *   0x140f2a52f sub_140f6c3e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eda310 slot 6, class_141edaba8 slot 6, class_141edb440 slot 6, class_141edc570 slot 6, class_141edce08 slot 6
 * vtable slots:
 *   slot 6 of 0x141edab68 vtable_141edab68 [code]
 *   slot 6 of 0x141edb400 vtable_141edb400 [code]
 *   slot 6 of 0x141edbc98 vtable_141edbc98 [code]
 *   slot 6 of 0x141edcdc8 vtable_141edcdc8 [code]
 *   slot 6 of 0x141edd660 vtable_141edd660 [code]
 * interface:
 *   signature: void sub_140f2a4f0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3, xmm7, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2a4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[900];
    union { uint32_t f0x4c0_32; float f0x4c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2a4f0_0) == 1220, "");

// 0x140f2a4f0 sub_140f2a4f0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140f2a4f0(struct s_140f2a4f0_0 *a1, float a2)
{
    uint32_t v1;

    v1 = a1->f0x138_32 & 1;
    sub_140f2a580(a1);
    if (*(uint8_t *)((void *)a1 - 1181) == 3) {
        sub_140f6c3e0((void *)a1 - 1384, (void *)a1 + 136);
    }
    if (v1 == (a1->f0x138_32 & 1)) {
        a1->f0x4c0_f32 = a2 + a1->f0x4c0_f32;
    } else {
        a1->f0x4c0_32 = 0;
    }
    return;
}
