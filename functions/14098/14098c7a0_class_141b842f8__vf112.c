/* class_141b842f8::vf112 @ 0x14098c7a0
 * name: class_141b842f8::vf112 (vtable); C name class_141b842f8__vf112
 * 176 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098c7d9 (indirect)
 *   0x14098c7f4 (indirect)
 *   0x14098c80c (indirect)
 *   0x14098c836 sub_14098cae0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 112, introduced; also inherited by 52 classes)
 * vtable slots:
 *   slot 112 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 112 of 0x141b84838 vtable_141b84838 [code]
 *   slot 112 of 0x141b86320 vtable_141b86320 [code]
 *   slot 112 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 112 of 0x141b98540 vtable_141b98540 [code]
 *   slot 112 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 112 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 112 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 112 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 112 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 112 of 0x141baf820 vtable_141baf820 [code]
 *   slot 112 of 0x141be0240 vtable_141be0240 [code]
 *   slot 112 of 0x141be0780 vtable_141be0780 [code]
 *   slot 112 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 112 of 0x141be5128 vtable_141be5128 [code]
 *   slot 112 of 0x141be5668 vtable_141be5668 [code]
 * interface:
 *   signature: void class_141b842f8__vf112(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x190_32 */

struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

// 0x14098c7a0 class_141b842f8__vf112 (176 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf112(struct class_141b842f8 *this, struct s_140983f60_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    v1 = a5;
    v2 = a6;
    if ((this->f0x190_32 & 0x8000) != 0) {
        return;
    }
    v3 = (void *)this->vt->vf141(this, 0) /* likely */;
    if (v3 != NULL) {
        if ((uint8_t)VCALL(v3, 29)(v3) /* likely */ != 0) {
            if ((uint8_t)VCALL(v3, 91)(v3, 128) /* likely */ == 0) {
                sub_14098cae0(v3, a2, a3, a4, v1, v2);
            }
        }
    }
    return;
}
