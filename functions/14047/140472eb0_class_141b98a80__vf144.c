/* class_141b98a80::vf144 @ 0x140472eb0
 * name: class_141b98a80::vf144 (vtable); C name class_141b98a80__vf144
 * 223 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0d70
 * calls:
 *   0x140472ec7 sub_14038f5c0
 *   0x140472eed class_141be4af0::class_141be4af0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9d0b0 g_141b9d0b0 stored
 * class: class_141b98a80 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141b98a80 vtable_141b98a80 [code]
 * interface:
 *   signature: i64@rax class_141b98a80__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b98a80; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x25c_32, f0x260_32, f0x264_32, f0x268_32, f0x270_64 */

struct class_141b9d0b0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_8, f0xe9_16, f0xeb_8, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_64 */

struct s_140472eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140472eb0_32) == 288, "");

// 0x140472eb0 class_141b98a80__vf144 (223 bytes)
// likely: the result (heuristic)
struct class_141b9d0b0 *class_141b98a80__vf144(struct class_141b98a80 *this)
{
    struct class_141b9d0b0 *v1;
    struct s_140472eb0_32 *v2;
    uint64_t v3;

    v1 = (struct class_141b9d0b0 *)sub_14038f5c0(272) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
    v1->vt = (void *)&g_141b9d0b0;
    v1->f0xe9_16 = 0xffff;
    v1->f0xe8_8 = 255;
    v1->f0xeb_8 = 255;
    v1->f0xec_32 = this->f0x258_32;
    v1->f0xf0_32 = this->f0x25c_32;
    v1->f0xf4_32 = this->f0x260_32;
    v1->f0xf8_32 = this->f0x264_32;
    v1->f0xfc_32 = this->f0x268_32;
    v2 = (struct s_140472eb0_32 *)this->f0x270_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x118_64;
    }
    v1->f0x100_64 = v3;
    return v1;
}
