/* sub_1413a2ab0 @ 0x1413a2ab0
 * 136 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a2ad3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200ebc8 slot 8, class_14200ec80 slot 8, class_14200ecd8 slot 8, class_14200eef0 slot 8, class_14200ef88 slot 8, class_14200f0e0 slot 8, class_14200f138 slot 8
 * vtable slots:
 *   slot 8 of 0x14200ebc8 vtable_14200ebc8 [code]
 *   slot 8 of 0x14200ec80 vtable_14200ec80 [code]
 *   slot 8 of 0x14200ecd8 vtable_14200ecd8 [code]
 *   slot 8 of 0x14200eef0 vtable_14200eef0 [code]
 *   slot 8 of 0x14200ef88 vtable_14200ef88 [code]
 *   slot 8 of 0x14200f0e0 vtable_14200f0e0 [code]
 *   slot 8 of 0x14200f138 vtable_14200f138 [code]
 * interface:
 *   signature: void sub_1413a2ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a2ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2ab0_0) == 48, "");

struct s_1413a2ab0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2ab0_2) == 8, "");

// 0x1413a2ab0 sub_1413a2ab0 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1413a2ab0(struct s_1413a2ab0_0 *a1, void *a2, struct s_1413a2ab0_2 *a3)
{
    uint64_t v1, v3;
    uint128_t v2, v4;
    void *v5;

    if ((uint8_t)VCALL(a1, 10)(a1) /* likely */ == 0) {
        v1 = 0;
    } else {
        *(uint64_u *)a2 = a1->f0x8_64;
        v2 = v_sitof32x4((uint128_t)a1->f0x2c_32);
        a3->f0x0_32 = v_sitof32x4((uint128_t)a1->f0x28_32);
        a3->f0x4_32 = v2;
        v1 = 1;
    }
    v3 = v1 << 3;
    *(uint64_u *)(a2 + v3) = a1->f0x10_64;
    v4 = v_sitof32x4((uint128_t)a1->f0x1c_32);
    v5 = (void *)a3 + v3;
    *(uint32_u *)v5 = v_sitof32x4((uint128_t)a1->f0x18_32);
    *(uint32_u *)(v5 + 4) = v4;
    return;
}
