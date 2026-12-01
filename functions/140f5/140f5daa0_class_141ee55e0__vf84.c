/* class_141ee55e0::vf84 @ 0x140f5daa0
 * name: class_141ee55e0::vf84 (vtable); C name class_141ee55e0__vf84
 * 134 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5daf7 sub_1403a9c70
 *   0x140f5db0a (indirect)
 * tail calls:
 *   class_141cdf598::vf84
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425173f8 g_1425173f8 read 8
 * class: class_141ee55e0 (slot 84, overrides class_141cdf598::vf84; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 84 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 84 of 0x141ee6720 vtable_141ee6720 [code]
 * interface:
 *   signature: void class_141ee55e0__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee55e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140f5daa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5daa0_32) == 92, "");

// 0x140f5daa0 class_141ee55e0__vf84 (134 bytes)
// likely: that there is no result (heuristic)
void class_141ee55e0__vf84(struct class_141ee55e0 *this, uint128_t a2)
{
    struct s_140f5daa0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    shadow_2_4 = 0;
    v1 = (struct s_140f5daa0_32 *)this->f0x20_64;
    if (v1 == NULL || (v1->f0x58_32 >> 17) & 1) {
        v2 = (void *)(uint64_t)this->vt;
        v3 = *(uint64_u *)&g_1425173f8;
        shadow_2 = a2;
        v4 = *(uint64_u *)(v2 + 536);
        ((fn_t)v4)(this, sub_1403a9c70(this, v3, 0), &shadow_2, 0) /* likely */;
    }
    class_141cdf598__vf84((struct class_141cdf598 *)this, a2); return;
}
