/* class_141e9e9c0::vf84 @ 0x140f5a850
 * name: class_141e9e9c0::vf84 (vtable); C name class_141e9e9c0__vf84
 * 113 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5a859 sub_140e65ea0
 *   0x140f5a8a1 sub_1403a9c70
 *   0x140f5a8b4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517610 g_142517610 read 8
 * class: class_141e9e9c0 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141e9e9c0 vtable_141e9e9c0 [code]
 * interface:
 *   signature: void class_141e9e9c0__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9e9c0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xc4_32 */

// 0x140f5a850 class_141e9e9c0__vf84 (113 bytes)
// likely: that there is no result (heuristic)
void class_141e9e9c0__vf84(struct class_141e9e9c0 *this, uint128_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140e65ea0(this, a2);
    v1 = this->f0xa8_32;
    if (((uint8_t)v1 & 1) != 0) {
        if (((uint8_t)(v1 | this->f0xc4_32) & 2) != 0) {
            shadow_0 = 0;
            v2 = (void *)(uint64_t)this->vt;
            this->f0xa8_32 = v1 & 0xfffffffd;
            v3 = *(uint64_u *)(v2 + 536);
            ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_142517610, 0), &shadow_0, 0) /* likely */;
        }
    }
    return;
}
