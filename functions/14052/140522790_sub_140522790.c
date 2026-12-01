/* sub_140522790 @ 0x140522790
 * 56 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405227bd (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be1030 (slot 243, overrides _purecall) [likely]
 * class: class_141be1030 (slot 244, overrides _purecall) [likely]
 * class: class_141be1030 (slot 245, overrides _purecall) [likely]
 * class: class_141be1030 (slot 246, overrides _purecall) [likely]
 * class: (22 more roles)
 * vtable slots:
 *   slot 243 of 0x141be1030 vtable_141be1030 [code]
 *   slot 244 of 0x141be1030 vtable_141be1030 [code]
 *   slot 245 of 0x141be1030 vtable_141be1030 [code]
 *   slot 246 of 0x141be1030 vtable_141be1030 [code]
 *   slot 247 of 0x141be1030 vtable_141be1030 [code]
 *   slot 248 of 0x141be1030 vtable_141be1030 [code]
 *   slot 249 of 0x141be1030 vtable_141be1030 [code]
 *   slot 250 of 0x141be1030 vtable_141be1030 [code]
 *   slot 251 of 0x141be1030 vtable_141be1030 [code]
 *   slot 252 of 0x141be1030 vtable_141be1030 [code]
 *   slot 253 of 0x141be1030 vtable_141be1030 [code]
 *   slot 254 of 0x141be1030 vtable_141be1030 [code]
 *   slot 255 of 0x141be1030 vtable_141be1030 [code]
 *   slot 256 of 0x141be1030 vtable_141be1030 [code]
 *   slot 257 of 0x141be1030 vtable_141be1030 [code]
 *   slot 258 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: void sub_140522790(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140522790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140522790_1) == 20, "");

// 0x140522790 sub_140522790 (56 bytes)
// likely: that there is no result (heuristic)
void sub_140522790(uint64_t a1, struct s_140522790_1 *a2)
{
    uint32_t v1;

    a2->f0x10_32 = a2->f0x10_32 + 1;
    v1 = a2->f0x10_32;
    a2->f0x10_32 = v1 - 1;
    if (v1 == 1 && (uint64_t)a2 != 0xfffffffffffffff8) {
        VCALL(&a2->f0x8_64, 0)((void *)a2 + 8, 1) /* likely */;
    }
    return;
}
