/* sub_1405264f0 @ 0x1405264f0
 * 36 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be1030 (slot 217, overrides _purecall) [likely]
 * class: class_141be1030 (slot 218, overrides _purecall) [likely]
 * class: class_141be1030 (slot 219, overrides _purecall) [likely]
 * class: class_141be1030 (slot 220, overrides _purecall) [likely]
 * class: (22 more roles)
 * vtable slots:
 *   slot 217 of 0x141be1030 vtable_141be1030 [code]
 *   slot 218 of 0x141be1030 vtable_141be1030 [code]
 *   slot 219 of 0x141be1030 vtable_141be1030 [code]
 *   slot 220 of 0x141be1030 vtable_141be1030 [code]
 *   slot 221 of 0x141be1030 vtable_141be1030 [code]
 *   slot 222 of 0x141be1030 vtable_141be1030 [code]
 *   slot 223 of 0x141be1030 vtable_141be1030 [code]
 *   slot 224 of 0x141be1030 vtable_141be1030 [code]
 *   slot 225 of 0x141be1030 vtable_141be1030 [code]
 *   slot 226 of 0x141be1030 vtable_141be1030 [code]
 *   slot 227 of 0x141be1030 vtable_141be1030 [code]
 *   slot 228 of 0x141be1030 vtable_141be1030 [code]
 *   slot 229 of 0x141be1030 vtable_141be1030 [code]
 *   slot 230 of 0x141be1030 vtable_141be1030 [code]
 *   slot 231 of 0x141be1030 vtable_141be1030 [code]
 *   slot 232 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: void sub_1405264f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405264f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405264f0_1) == 20, "");

// 0x1405264f0 sub_1405264f0 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1405264f0(uint64_t a1, struct s_1405264f0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    a2->f0x10_32 = v1 - 1;
    if (v1 != 1 || (uint64_t)a2 == 0xfffffffffffffff8) {
        return;
    }
    VCALL(&a2->f0x8_64, 0)((void *)a2 + 8, 1) /* likely */; return;
}
