/* class_141f1fe70::vf13 @ 0x141063510
 * name: class_141f1fe70::vf13 (vtable); C name class_141f1fe70__vf13
 * 162 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141063524 sub_141022320
 *   0x14106359f sub_140fb08a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f1fe70 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f1fe70 vtable_141f1fe70 [code]
 * interface:
 *   signature: void class_141f1fe70__vf13(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fe70; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x36_8, f0x58_8 */

struct s_140fb08a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141063510 class_141f1fe70__vf13 (162 bytes)
// likely: that there is no result (heuristic)
void class_141f1fe70__vf13(struct class_141f1fe70 *this)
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
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_10 = 0;
    *(uint32_u *)shadow_2 = this->f0x30_32;
    v4 = *(uint64_u *)shadow_2;
    shadow_0_4 = v1;
    local_3f = 1;
    local_20 = 255;
    local_18 = 255;
    sub_140fb08a0(v3, v4, &local_38, &local_48, 1);
    return;
}
