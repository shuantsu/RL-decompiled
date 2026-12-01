/* class_14208ac80::vf1 @ 0x14183b930
 * name: class_14208ac80::vf1 (vtable); C name class_14208ac80__vf1
 * 135 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183b948 sub_1417d59a0
 *   0x14183b959 (indirect)
 *   0x14183b979 sub_14183ff50
 *   0x14183b98d sub_1417a7750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208ac80 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: i64@rax class_14208ac80__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x38_64 */

struct s_14183b930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b930_1) == 368, "");

// 0x14183b930 class_14208ac80__vf1 (135 bytes)
// likely: the result (heuristic)
uint64_t class_14208ac80__vf1(struct class_14208ac80 *this, struct s_14183b930_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_1c8[448];

    sub_1417d59a0(local_1c8);
    v1 = (void *)this->f0x28_64;
    v2 = VCALL(v1, 14)(v1, local_1c8) /* likely */;
    if ((uint8_t)v2 != 0) {
        sub_14183ff50(local_1c8, a2);
        a2->f0x158_64 = this->f0x8_64;
        a2->f0x160_64 = sub_1417a7750(this->f0x28_64);
        v3 = this->f0x38_64;
        a2->f0x168_64 = v3;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
