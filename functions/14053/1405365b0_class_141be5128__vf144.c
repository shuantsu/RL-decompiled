/* class_141be5128::vf144 @ 0x1405365b0
 * name: class_141be5128::vf144 (vtable); C name class_141be5128__vf144
 * 173 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4a90
 * calls:
 *   0x1405365c2 sub_14038f5c0
 *   0x1405365e8 class_141be4af0::class_141be4af0
 *   0x140536636 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be7d60 g_141be7d60 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141be5128 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141be5128 vtable_141be5128 [code]
 * interface:
 *   signature: i64@rax class_141be5128__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be5128; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x25c_32, f0x260_32 */

struct class_141be7d60; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32 */

// 0x1405365b0 class_141be5128__vf144 (173 bytes)
// likely: the result (heuristic)
struct class_141be7d60 *class_141be5128__vf144(struct class_141be5128 *this)
{
    struct class_141be7d60 *v1;
    void *v2;

    v1 = (struct class_141be7d60 *)sub_14038f5c0(256) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
    v1->vt = (void *)&g_141be7d60;
    v1->f0xe8_32 = this->f0x258_32;
    v1->f0xec_32 = this->f0x25c_32;
    v1->f0xf0_32 = this->f0x260_32;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v2 = *(ptr_u *)&g_1424fb810;
        v1->f0xf4_32 = (uint32_t)VCALL(v2, 95)(v2, (void *)this + 612) /* likely */;
    }
    return v1;
}
