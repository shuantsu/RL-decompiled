/* class_141b7eaa0::vf169 @ 0x140814470
 * name: class_141b7eaa0::vf169 (vtable); C name class_141b7eaa0__vf169
 * 185 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140814493 (indirect)
 *   0x1408144b4 (indirect)
 *   0x1408144cd sub_14094d270
 *   0x14081450e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 169, introduced; also inherited by 237 classes)
 * vtable slots:
 *   slot 169 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 169 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 169 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 169 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 169 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 169 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 169 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 169 of 0x141b99500 vtable_141b99500 [code]
 *   slot 169 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 169 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 169 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 169 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 169 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 169 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 169 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 169 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf169(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32 */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140814470 class_141b7eaa0__vf169 (185 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_141b7eaa0__vf169(struct class_141b7eaa0 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint32_t)this->vt->vf170(this, a2, a3) /* likely */ == 0) {
        this->vt->vf80(this, &shadow_0, &local_18) /* likely */;
        if ((this->f0xfc_32 & 0x20000000) != 0) {
            v1 = shadow_0;
        } else if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
            v1 = shadow_0;
        } else {
            shadow_0 = 0;
            v1 = 0;
        }
        v2 = local_18;
        v3 = VCALL(a2, 227)(a2, a3, a4, this, v2, v2, v1) /* likely */;
    } else {
        v3 = 1;
    }
    return v3;
}
