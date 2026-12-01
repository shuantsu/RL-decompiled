/* class_141ea0bf0::vf79 @ 0x140eedd90
 * name: class_141ea0bf0::vf79 (vtable); C name class_141ea0bf0__vf79
 * 208 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eede27 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea0bf0 (slot 79, overrides sub_140eee240; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141ea0bf0 vtable_141ea0bf0 [code]
 *   slot 79 of 0x141ea0e80 vtable_141ea0e80 [code]
 *   slot 79 of 0x141ea1110 vtable_141ea1110 [code]
 *   slot 79 of 0x141ea13a0 vtable_141ea13a0 [code]
 *   slot 79 of 0x141ea1638 vtable_141ea1638 [code]
 *   slot 79 of 0x141ea18d0 vtable_141ea18d0 [code]
 *   slot 79 of 0x141ea1b70 vtable_141ea1b70 [code]
 * interface:
 *   signature: i32@rax class_141ea0bf0__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea0bf0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x84_32, f0x88_32 */

struct s_140eedd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140eedd90_33 * */
    uint8_t _pad_0x138[1408];
    uint8_t f0x6b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedd90_32) == 1721, "");

struct s_140eedd90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedd90_33) == 1364, "");

// 0x140eedd90 class_141ea0bf0__vf79 (208 bytes)
// likely: the result (heuristic)
int32_t class_141ea0bf0__vf79(struct class_141ea0bf0 *this)
{
    uint32_t v1, v8, v9;
    float v2, v4, v6;
    struct s_140eedd90_32 *v3;
    uint128_t v5;
    uint64_t v7;

    v1 = this->f0x84_32;
    if (((uint8_t)v1 & 2) == 0) {
        v2 = this->f0x80_f32;
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            return (v1 >> 2) & 1;
        }
        v3 = (struct s_140eedd90_32 *)this->f0x78_64;
        if ((v3->f0x6b8_8 & 1) == 0 && !(0.0f > v2)) {
            if (!(*(float_u *)(v3->f0x130_64 + 1360) >= this->f0x88_f32)) {
                return (v1 >> 2) & 1;
            }
        }
    }
    v4 = this->f0x80_f32;
    this->f0x84_32 = v1 & 0xfffffffd;
    if (!(v4 > 0.0f)) {
        v5 = (uint128_t)as_u32(v4);
    } else {
        v6 = v4 + *(float_u *)(*(uint64_u *)(this->f0x78_64 + 304) + 1360);
        this->f0x88_f32 = v6;
        v5 = (uint128_t)as_u32(v6);
    }
    v7 = this->vt->vf81(this, v5, 0.0) /* likely */;
    v8 = (((uint32_t)(v7 << 2) ^ this->f0x84_32) & 4) ^ this->f0x84_32;
    this->f0x84_32 = v8;
    if (((uint8_t)v8 & 1) == 0) {
        return (v8 >> 2) & 1;
    }
    v9 = v8 ^ 4;
    this->f0x84_32 = v9;
    return (v9 >> 2) & 1;
}
