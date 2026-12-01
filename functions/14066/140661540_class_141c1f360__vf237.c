/* class_141c1f360::vf237 @ 0x140661540
 * name: class_141c1f360::vf237 (vtable); C name class_141c1f360__vf237
 * 183 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140661566 sub_14080cf10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c1f360 (slot 237, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 237 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 237 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 237 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 237 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 237 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 237 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 237 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 237 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1f360__vf237(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_140661540_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661540_1) == 12, "");

struct s_140661540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[532];
    uint32_t f0x214_32;
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661540_32) == 544, "");

// 0x140661540 class_141c1f360__vf237 (183 bytes)
// likely: the result (heuristic)
struct s_140661540_1 *class_141c1f360__vf237(struct class_141c1f360 *this, struct s_140661540_1 *a2, float a3)
{
    struct s_140661540_32 *v1, *v2;
    float v3, v4, v5;
    uint32_t v6;

    v1 = (struct s_140661540_32 *)this->f0x280_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_14080cf10(v1, 0) == 0) {
            v2 = (struct s_140661540_32 *)this->f0x280_64;
            v3 = (float)(int32_t)v2->f0x214_32 * a3;
            v4 = (float)(int32_t)v2->f0x218_32 * a3;
            v5 = (float)(int32_t)v2->f0x21c_32 * a3;
            a2->f0x0_32 = (int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1;
            a2->f0x4_32 = (int32_t)f32_to_i32_nearest(v4 + v4 + 0.5f) >> 1;
            v6 = (int32_t)f32_to_i32_nearest(v5 + v5 + 0.5f) >> 1;
            a2->f0x8_32 = v6;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    v6 = 0;
    a2->f0x8_32 = v6;
    return a2;
}
