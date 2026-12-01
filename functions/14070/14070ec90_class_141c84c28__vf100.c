/* class_141c84c28::vf100 @ 0x14070ec90
 * name: class_141c84c28::vf100 (vtable); C name class_141c84c28__vf100
 * 239 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070ed13 sub_1408bc3a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c84c28 (slot 100, overrides class_141c84828::vf100; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 100 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 100 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: f32@xmm0 class_141c84c28__vf100(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x100_64, f0x108_32 */

struct s_14070ec90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ec90_32) == 148, "");

struct s_1408bc3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14070ec90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ec90_33) == 156, "");

// 0x14070ec90 class_141c84c28__vf100 (239 bytes)
// likely: the result (heuristic)
float class_141c84c28__vf100(struct class_141c84c28 *this)
{
    int32_t v1, v7;
    uint64_t v2, v3;
    float v4;
    uint32_t v5;
    struct s_14070ec90_32 *v6;
    int64_t v8;
    struct s_1408bc3a0_0 *v9;
    struct s_14070ec90_33 *v10;

    v1 = this->f0x108_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = this->f0x100_64 + (int64_t)v1 * 28;
    v3 = *(uint64_u *)(v2 - 24);
    v4 = *(float_u *)(v2 - 28);
    if (v3 == 0) {
        v5 = as_u32(v4);
    } else {
        v6 = (struct s_14070ec90_32 *)this->f0x40_64;
        v7 = v6->f0x90_32 - 1;
        if (v7 < 0) {
            v5 = as_u32(v4);
        } else {
            v8 = v7;
            for (;;) {
                v9 = *(ptr_u *)(v6->f0x88_64 + (v8 << 3));
                if (v9 == NULL) goto continue_b6;
                v10 = (struct s_14070ec90_33 *)sub_1408bc3a0(v9, v3);
                if (v10 != NULL) {
                    v5 = as_u32(v4 + f32_max_x86((v10->f0x98_f32 - *(float_u *)(v2 - 12)) / *(float_u *)(v2 - 8), 0.01f));
                    break;
                }
            continue_b6:
                v8 = v8 - 1;
                if (v8 <= -1) {
                    v5 = as_u32(v4);
                    break;
                }
            }
        }
    }
    return as_f32(v5);
}
