/* class_141d8c990::vf1 @ 0x140c3d400
 * name: class_141d8c990::vf1 (vtable); C name class_141d8c990__vf1
 * 193 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3d426 sub_140396550
 *   0x140c3d44b sub_140c39410
 *   0x140c3d469 (indirect)
 *   0x140c3d481 sub_1402db2a0
 *   0x140c3d491 sub_14039d920
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d7e370 u"FWebSocket::Shutdown this=%p WebSocketState=%d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8c990 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i64@rax class_141d8c990__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8c990::vf32 at 0x140c42f3c, through class_141d8c990::vf1 (vf1__purecall)
 * virtual caller (likely): class_141d8c990::vf32 at 0x140c43094, through class_141d8c990::vf1 (vf1__purecall)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_32, f0x70_64, f0x78_32, f0xe8_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c3d400 class_141d8c990__vf1 (193 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c990__vf1(struct class_141d8c990 *this)
{
    int32_t v1;
    void *v2, *v4;
    double v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FWebSocket::Shutdown this=%p WebSocketState=%d", this, this->f0x38_32) /* likely */;
    if (this->f0x38_32 == 3) {
        sub_140c39410(this, 8, 0, 0, &shadow_0);
        v1 = this->f0x78_32;
        if (v1 >= 1) {
            v2 = (void *)this->f0x20_64;
            if ((uint32_t)VCALL(v2, 13)(v2, this->f0x70_64, (uint32_t)v1, &shadow_0) /* likely */ != 0) {
                sub_1402db2a0((void *)this + 112, 0, shadow_0, 1);
            }
        }
    }
    if (this->f0x38_32 != 4) {
        v3 = as_f64((uint64_t)sub_14039d920()) + 1.0;
        this->f0x38_32 = 4;
        this->f0xe8_f32 = (float)v3;
    }
    v4 = (void *)this->f0x20_64;
    return VCALL(v4, 1)(v4) /* likely */;
}
