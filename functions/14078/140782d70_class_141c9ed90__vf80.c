/* class_141c9ed90::vf80 @ 0x140782d70
 * name: class_141c9ed90::vf80 (vtable); C name class_141c9ed90__vf80
 * 98 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140782d8b rand (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c9ed90 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141c9ed90 vtable_141c9ed90 [code]
 * interface:
 *   signature: i32@rax class_141c9ed90__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9ed90; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_64 */

struct s_140782d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782d70_1) == 84, "");

// 0x140782d70 class_141c9ed90__vf80 (98 bytes)
// likely: the result (heuristic)
int32_t class_141c9ed90__vf80(struct class_141c9ed90 *this, struct s_140782d70_1 *a2)
{
    uint32_t v1;
    float v2;

    if ((int32_t)a2->f0x50_32 <= (int32_t)this->f0x80_32) {
        v1 = 0;
    } else {
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) / 32767.0f;
        if (v2 > this->f0x84_f32) {
            this->f0x84_f32 = v2;
            this->f0x88_64 = (uint64_t)a2;
            return 0;
        }
        v1 = 0;
    }
    return v1;
}
