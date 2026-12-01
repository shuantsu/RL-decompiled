/* class_141be4be8::vf144 @ 0x1405366d0
 * name: class_141be4be8::vf144 (vtable); C name class_141be4be8__vf144
 * 453 bytes, 8 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4ad0
 * calls:
 *   0x1405366f1 sub_14038f5c0
 *   0x140536717 class_141be4af0::class_141be4af0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be7c68 g_141be7c68 stored
 * class: class_141be4be8 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141be4be8 vtable_141be4be8 [code]
 * interface:
 *   signature: i64@rax class_141be4be8__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4be8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0x100_32, f0x104_32, f0x108_32, f0x190_8, f0x258_32, f0x25c_32, f0x260_32, f0x264_32 */

struct class_141be7c68; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_8, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32 */

struct s_1405366d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405366d0_32) == 256, "");

// 0x1405366d0 class_141be4be8__vf144 (453 bytes)
// likely: the result (heuristic)
uint64_t class_141be4be8__vf144(struct class_141be4be8 *this)
{
    struct class_141be7c68 *v1;
    uint32_t v2, v4, v5, v6, v13, v14;
    struct s_1405366d0_32 *v3;
    float v7, v8, v9, v10, v11, v12;

    v1 = (struct class_141be7c68 *)sub_14038f5c0(288) /* likely */;
    if (v1 != NULL) {
        class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
        v1->vt = (void *)&g_141be7c68;
        if ((this->f0x190_8 & 4) == 0) {
            v2 = 0;
        } else {
            v3 = (struct s_1405366d0_32 *)this->f0x90_64;
            if (v3 == NULL || (v3->f0xfc_32 & 0x4000000) != 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
        v1->f0xe8_32 = v1->f0xe8_32 & 0xfffffffe;
        v1->f0xe8_32 = v1->f0xe8_32 | v2;
        v4 = v1->f0xe8_32;
        v5 = ((v4 ^ this->f0x264_32) & 2) ^ v4;
        v1->f0xe8_32 = v5;
        v6 = ((v5 ^ this->f0x264_32) & 4) ^ v5;
        v1->f0xe8_32 = v6;
        v1->f0xe8_32 = (((this->f0x264_32 << 3) ^ v6) & 8) ^ v6;
        v7 = this->f0xb8_f32;
        v8 = this->f0xac_f32;
        v9 = this->f0xb4_f32;
        v10 = this->f0xa8_f32;
        v11 = this->f0xb0_f32;
        v12 = this->f0xa4_f32;
        v1->f0xec_f32 = v12 - v11;
        v1->f0xf0_f32 = v10 - v9;
        v1->f0xf4_f32 = v8 - v7;
        v1->f0xf8_f32 = v12 + v11;
        v1->f0xfc_f32 = v10 + v9;
        v1->f0x100_f32 = v8 + v7;
        v1->f0x104_8 = 1;
        v13 = this->f0x108_32;
        v14 = this->f0x104_32;
        v1->f0x108_32 = this->f0x100_32;
        v1->f0x10c_32 = v14;
        v1->f0x110_32 = v13;
        v1->f0x114_32 = this->f0x25c_32;
        v1->f0x118_32 = this->f0x258_32;
        v1->f0x11c_32 = this->f0x260_32;
    }
    return (uint64_t)v1;
}
