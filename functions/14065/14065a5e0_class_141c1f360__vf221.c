/* class_141c1f360::vf221 @ 0x14065a5e0
 * name: class_141c1f360::vf221 (vtable); C name class_141c1f360__vf221
 * 221 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065a63c (indirect)
 *   0x14065a68d sub_1403a9c70
 *   0x14065a6a0 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbe60 g_1424fbe60 read 8
 * class: class_141c1f360 (slot 221, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 221 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 221 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 221 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 221 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: void class_141c1f360__vf221(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14065a5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065a5e0_32) == 92, "");

// 0x14065a5e0 class_141c1f360__vf221 (221 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf221(struct class_141c1f360 *this, uint64_t a2, uint128_t a3, uint64_t a4)
{
    struct s_14065a5e0_32 *v1, *v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_34 = 0;
    v1 = (struct s_14065a5e0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        if (!((v1->f0x58_32 >> 20) & 1)) {
            return;
        }
    }
    if ((uint32_t)this->vt->vf216(this, a2 + 144, a3, a2) /* likely */ == 0) {
        return;
    }
    v2 = (struct s_14065a5e0_32 *)this->f0x20_64;
    local_34 = 0;
    if (v2 != NULL) {
        if (!((v2->f0x58_32 >> 20) & 1)) {
            return;
        }
    }
    v3 = (void *)(uint64_t)this->vt;
    v4 = *(uint64_u *)&g_1424fbe60;
    local_20 = a4;
    local_30 = a3;
    v5 = *(uint64_u *)(v3 + 536);
    local_28 = a2;
    ((fn_t)v5)(this, sub_1403a9c70(this, v4, 0), &local_30, 0) /* likely */;
    return;
}
