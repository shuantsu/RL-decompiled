/* class_141ca7890::vf79 @ 0x14075dfc0
 * name: class_141ca7890::vf79 (vtable); C name class_141ca7890__vf79
 * 111 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075e00f sub_1403a9c70
 *   0x14075e022 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc8a0 g_1424fc8a0 read 8
 * class: class_141ca7890 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141ca7890 vtable_141ca7890 [code]
 *   slot 79 of 0x141ca7b38 vtable_141ca7b38 [code]
 *   slot 79 of 0x141d08f50 vtable_141d08f50 [code]
 * interface:
 *   signature: void class_141ca7890__vf79(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7890; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14075dfc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075dfc0_32) == 92, "");

// 0x14075dfc0 class_141ca7890__vf79 (111 bytes)
// likely: that there is no result (heuristic)
void class_141ca7890__vf79(struct class_141ca7890 *this, float a2)
{
    struct s_14075dfc0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    shadow_2_4 = 0;
    v1 = (struct s_14075dfc0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        if (!((v1->f0x58_32 >> 17) & 1)) {
            return;
        }
    }
    v2 = (void *)(uint64_t)this->vt;
    v3 = *(uint64_u *)&g_1424fc8a0;
    shadow_2 = as_u32(a2);
    v4 = *(uint64_u *)(v2 + 536);
    ((fn_t)v4)(this, sub_1403a9c70(this, v3, 0), &shadow_2, 0) /* likely */;
    return;
}
