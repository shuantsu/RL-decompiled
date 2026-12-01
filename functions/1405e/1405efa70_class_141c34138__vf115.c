/* class_141c34138::vf115 @ 0x1405efa70
 * name: class_141c34138::vf115 (vtable); C name class_141c34138__vf115
 * 128 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405efab0 sub_1402d7bd0
 *   0x1405efad1 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9f78 g_1424f9f78 read 4
 * class: class_141c34138 (slot 115, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 115 of 0x141c34138 vtable_141c34138 [code]
 *   slot 115 of 0x141c36140 vtable_141c36140 [code]
 *   slot 115 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 115 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 115 of 0x141e79150 vtable_141e79150 [code]
 *   slot 115 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c34138__vf115(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405efa70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405efa70_1) == 16, "");

struct class_141c34138; /* likely: a class, its layout is in types.h; fields used here: f0x118_32 */

// 0x1405efa70 class_141c34138__vf115 (128 bytes)
// likely: that there is no result (heuristic)
void class_141c34138__vf115(struct class_141c34138 *this, struct s_1405efa70_1 *a2)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = *(uint32_u *)&g_1424f9f78;
    if (this->f0x118_32 == v1) {
        return;
    }
    this->f0x118_32 = v1;
    v2 = a2->f0x8_32;
    v3 = v2 + 1;
    a2->f0x8_32 = v3;
    v4 = a2->f0xc_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a2->f0xc_32 = v5;
        v6 = a2->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v2 << 3)) = this;
    return;
}
