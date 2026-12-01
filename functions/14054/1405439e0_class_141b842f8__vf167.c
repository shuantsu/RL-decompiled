/* class_141b842f8::vf167 @ 0x1405439e0
 * name: class_141b842f8::vf167 (vtable); C name class_141b842f8__vf167
 * 165 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140543a15 (indirect)
 *   0x140543a20 (indirect)
 *   0x140543a4b (indirect)
 *   0x140543a57 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141b842f8 (slot 167, introduced; also inherited by 73 classes)
 * vtable slots:
 *   slot 167 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 167 of 0x141b84838 vtable_141b84838 [code]
 *   slot 167 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 167 of 0x141b86320 vtable_141b86320 [code]
 *   slot 167 of 0x141b86860 vtable_141b86860 [code]
 *   slot 167 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 167 of 0x141b98540 vtable_141b98540 [code]
 *   slot 167 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 167 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 167 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 167 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 167 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 167 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 167 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 167 of 0x141bace08 vtable_141bace08 [code]
 *   slot 167 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: i32@rax class_141b842f8__vf167(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf144 at 0x14093502a, through class_141b852b0::vf167
 * virtual caller (likely): class_141d53cc0::vf144 at 0x140b47ed0, through class_141d53cc0::vf167
 * virtual caller (likely): class_141d5e630::vf144 at 0x140b8dcb8, through class_141d5e630::vf167
 */
struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32 */

struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x1405439e0 class_141b842f8__vf167 (165 bytes)
// likely: the result (heuristic)
int32_t class_141b842f8__vf167(struct class_141b842f8 *this, struct class_141be4af0 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return 0;
    }
    v1 = (uint64_t)a2->vt->vf24;
    ((fn_t)v1)(a2, (uint32_t)this->vt->vf95(this, &shadow_2, &shadow_3) /* likely */) /* likely */;
    v2 = (void *)(uint64_t)a2->vt;
    v3 = v_sitof32x4((uint128_t)shadow_3);
    local_18 = v_sitof32x4((uint128_t)shadow_2);
    local_14 = v3;
    ((struct class_141be4af0_vtbl *)v2)->vf23(a2, &local_18) /* likely */;
    a2->f0xb4_32 = (uint32_t)this->vt->vf100_Bytes(this) /* likely */;
    return 1;
}
