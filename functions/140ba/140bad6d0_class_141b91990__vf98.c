/* class_141b91990::vf98 @ 0x140bad6d0
 * name: class_141b91990::vf98 (vtable); C name class_141b91990__vf98
 * 166 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bad73c class_141b5ef50::class_141b5ef50
 *   0x140bad74a sub_140bac7d0
 *   0x140bad767 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b91990 (slot 98, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 98 of 0x141b91990 vtable_141b91990 [code]
 *   slot 98 of 0x141b92158 vtable_141b92158 [code]
 *   slot 98 of 0x141d66d68 vtable_141d66d68 [code]
 *   slot 98 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 98 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141b91990__vf98(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x190_32, f0x35c_32, f0x370_32 */

struct s_140bad6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad6d0_32) == 380, "");

// 0x140bad6d0 class_141b91990__vf98 (166 bytes)
// likely: the result (heuristic)
uint64_t class_141b91990__vf98(struct class_141b91990 *this, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v5, v8;
    struct s_140bad6d0_32 *v3;
    int8_t v4, v6, v7;
    uint8_t local_b8[144];
    uint64_t local_28;
    uint64_t local_20;

    v1 = this->f0x190_32 + (uint32_t)a3;
    this->f0x35c_32 = this->f0x35c_32 + v1;
    v2 = this->f0xc0_64 + 368;
    *(uint32_u *)v2 = *(uint32_u *)v2 + v1;
    v3 = (struct s_140bad6d0_32 *)this->f0xc0_64;
    v3->f0x178_32 = v3->f0x178_32 + 1;
    this->f0x370_32 = this->f0x370_32 + 1;
    if ((int32_t)a3 < 1) {
        return (uint64_t)v3;
    }
    v4 = *(uint8_t *)(a2 + (int32_t)a3 - 1);
    if (v4 == 0) {
        return (uint8_t)v4;
    }
    v5 = (uint32_t)((a3 << 3) - 1);
    if (v4 >= 0) {
        v6 = v4;
        do {
            v5 = (uint32_t)v5 - 1;
            v7 = v6 << 1;
            v6 = v7;
        } while (v6 > -1);
    }
    class_141b5ef50__ctor((struct class_141b5ef50 *)local_b8, a2, v5);
    sub_140bac7d0(this, local_b8);
    local_20 = 0;
    v8 = local_28;
    if (v8 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140bad6d0_32 *)sub_140324820(v8) /* likely */;
    }
    return (uint64_t)v3;
}
