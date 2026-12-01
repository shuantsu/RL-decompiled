/* class_141b91990::vf82 @ 0x140ba6980
 * name: class_141b91990::vf82 (vtable); C name class_141b91990__vf82
 * 142 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba69b6 class_141b5ee58::class_141b5ee58
 *   0x140ba69e2 sub_1403ec2b0
 *   0x140ba69ff sub_140324820
 * tail calls:
 *   sub_14033faa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b91990 (slot 82, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 82 of 0x141b91990 vtable_141b91990 [code]
 *   slot 82 of 0x141b92158 vtable_141b92158 [code]
 *   slot 82 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 82 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141b91990__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b92158::vf85 at 0x14044cfe4, through class_141b92158::vf82
 * virtual caller (likely): class_141b92158::vf95 at 0x140452141, through class_141b92158::vf82
 * virtual caller (likely): class_141b91990::vf85 at 0x140ba4e1f, through class_141b91990::vf82
 * virtual caller (likely): class_141d8bbb8::vf96 at 0x140c25757, through class_141d8bbb8::vf82
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x420_32, f0x424_32 */

struct class_141b5ee58; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa4_32 */

// 0x140ba6980 class_141b91990__vf82 (142 bytes)
// likely: the result (heuristic)
uint64_t class_141b91990__vf82(struct class_141b91990 *this)
{
    uint32_t v1;
    struct class_141b5ee58 *v2;
    uint64_t v3, v4;
    uint8_t local_b8[144];
    uint64_t local_28;
    uint64_t local_20;

    v1 = this->f0x18c_32 << 3;
    if (v1 == this->f0x424_32) {
        return sub_14033faa0((void *)this + 896);
    }
    v2 = (struct class_141b5ee58 *)class_141b5ee58__ctor((struct class_141b5ee58 *)local_b8, v1);
    this->f0x420_32 = v2->f0xa0_32;
    this->f0x424_32 = v2->f0xa4_32;
    sub_1403ec2b0((void *)this + 1040, (void *)v2 + 144);
    local_20 = 0;
    v3 = local_28;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = sub_140324820(v3) /* likely */;
    }
    return v4;
}
