/* class_141d8c990::vf2 @ 0x140c12e50
 * name: class_141d8c990::vf2 (vtable); C name class_141d8c990__vf2
 * 101 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12e76 sub_140396550
 *   0x140c12e8e sub_140c17b50
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e3f0 u"FWebSocket::Close this=%p WebSocketState=%d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8c990 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8c990 vtable_141d8c990 [code]
 * interface:
 *   signature: i64@rax class_141d8c990__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8c990::vf32 at 0x140c42ec3, through class_141d8c990::vf2 (vf2__purecall)
 * virtual caller (likely): class_141d8c990::vf32 at 0x140c431ad, through class_141d8c990::vf2 (vf2__purecall)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_32, f0xb0_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c17b50_0; /* likely: accessed elsewhere (types.h) */

// 0x140c12e50 class_141d8c990__vf2 (101 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c990__vf2(struct class_141d8c990 *this)
{
    uint64_t v1;
    void *v2;

    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FWebSocket::Close this=%p WebSocketState=%d", this, this->f0x38_32) /* likely */;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140c17b50(*(uint64_u *)&g_14250ade0, v1);
        this->f0xb0_64 = 0;
    }
    v2 = (void *)this->f0x20_64;
    this->f0x38_32 = 0;
    return VCALL(v2, 2)(v2) /* likely */;
}
