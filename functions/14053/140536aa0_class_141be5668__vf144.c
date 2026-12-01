/* class_141be5668::vf144 @ 0x140536aa0
 * name: class_141be5668::vf144 (vtable); C name class_141be5668__vf144
 * 251 bytes, 3 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140536ab2 sub_14038f5c0
 *   0x140536adc class_141be4af0::class_141be4af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be7f50 g_141be7f50 stored
 * class: class_141be5668 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141be5668 vtable_141be5668 [code]
 * interface:
 *   signature: i64@rax class_141be5668__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be5668; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x260_64, f0x268_32, f0x26c_32, f0x270_32, f0x274_32, f0x278_32, f0x27c_32 */

struct class_141be7f50; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32 */

// 0x140536aa0 class_141be5668__vf144 (251 bytes)
// likely: the result (heuristic)
struct class_141be7f50 *class_141be5668__vf144(struct class_141be5668 *this)
{
    struct class_141be7f50 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct class_141be7f50 *)sub_14038f5c0(272) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
    v1->vt = (void *)&g_141be7f50;
    v1->f0xe8_32 = this->f0x258_32;
    v1->f0xf0_64 = this->f0x260_64;
    v1->f0xf8_32 = this->f0x268_32;
    v1->f0xfc_32 = this->f0x26c_32;
    v1->f0x100_32 = this->f0x270_32;
    v1->f0x104_32 = this->f0x274_32;
    v1->f0x108_32 = this->f0x278_32;
    v2 = v1->f0x10c_32;
    v3 = ((v2 ^ this->f0x27c_32) & 1) ^ v2;
    v1->f0x10c_32 = v3;
    v4 = ((v3 ^ this->f0x27c_32) & 2) ^ v3;
    v1->f0x10c_32 = v4;
    v1->f0x10c_32 = ((v4 ^ this->f0x27c_32) & 4) ^ v4;
    return v1;
}
