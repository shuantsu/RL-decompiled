/* class_141f1fe70::vf12 @ 0x1410635c0
 * name: class_141f1fe70::vf12 (vtable); C name class_141f1fe70__vf12
 * 174 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410635dc sub_141022320
 *   0x141063657 sub_140fb08a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f1fe70 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141f1fe70 vtable_141f1fe70 [code]
 * interface:
 *   signature: void class_141f1fe70__vf12(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141084f9f, through class_141f20f10::vf12 (vf12__purecall)
 * virtual caller (likely): class_141f20f10::vf7 at 0x141085169, through class_141f20f10::vf12 (vf12__purecall)
 */
struct class_141f1fe70; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x36_8, f0x58_8 */

struct s_140fb08a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410635c0 class_141f1fe70__vf12 (174 bytes)
// likely: that there is no result (heuristic)
void class_141f1fe70__vf12(struct class_141f1fe70 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_140fb08a0_0 *v3;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t local_3f;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (uint32_t)this->f0x36_8 & 0x1f;
    v2 = sub_141022320(this);
    v3 = *(ptr_u *)&g_pGameSyncMgr;
    shadow_0 = v2;
    *(uint8_t *)&shadow_2[4] = 0;
    local_48 = (uint64_t)&shadow_0;
    local_40 = this->f0x58_8;
    local_30 = 0;
    local_28 = 0;
    local_10 = 0;
    *(uint32_u *)shadow_2 = this->f0x30_32;
    v4 = *(uint64_u *)shadow_2;
    shadow_0_4 = v1;
    local_3f = 1;
    local_20 = 255;
    local_18 = 255;
    local_38 = a3;
    sub_140fb08a0(v3, v4, &local_38, &local_48, 1);
    return;
}
