/* sub_140909520 @ 0x140909520
 * 114 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140909544 sub_1402d7bd0
 *   0x14090955e sub_1402d7bd0
 *   0x140909583 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce3ad8 slot 1, class_141ce3b78 slot 1, class_141ce8600 slot 1
 * vtable slots:
 *   slot 1 of 0x141ce3ad8 vtable_141ce3ad8 [code]
 *   slot 1 of 0x141ce3b78 vtable_141ce3b78 [code]
 *   slot 1 of 0x141ce8600 vtable_141ce8600 [code]
 * interface:
 *   signature: i64@rax sub_140909520(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140909520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140909520_0) == 32, "");

// 0x140909520 sub_140909520 (114 bytes)
// likely: the result (heuristic)
uint64_t sub_140909520(struct s_140909520_0 *a1, uint32_t a2)
{
    int64_t v1;
    uint32_t v2, v3;
    int32_t v4;
    uint64_t v5;

    v1 = a2;
    v2 = a1->f0x18_32;
    if (v2 >= a2) {
        if (v2 <= a2) {
            return v1;
        }
        v3 = a1->f0x1c_32;
        a1->f0x18_32 = a1->f0x18_32 + (a2 - v2);
        v1 = sub_1402d7bd0(a1->f0x18_32, v3, 32);
        if ((uint32_t)v1 == a1->f0x1c_32) {
            return v1;
        }
    } else {
        a1->f0x18_32 = a2;
        v4 = a1->f0x1c_32;
        if ((int32_t)a2 <= v4) {
            return v1;
        }
        v1 = sub_1402d7bd0(a2, (uint32_t)v4, 32);
    }
    a1->f0x1c_32 = v1;
    v5 = a1->f0x10_64;
    if (v5 != 0 || (int32_t)v1 >= 1) {
        v1 = sub_140324c10(v5, (uint32_t)v1 << 5, 8) /* likely */;
        a1->f0x10_64 = v1;
    }
    return v1;
}
