/* class_141c9e040::vf80 @ 0x140782980
 * name: class_141c9e040::vf80 (vtable); C name class_141c9e040__vf80
 * 254 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407829a4 sub_1407d3150
 *   0x1407829ab sub_1407d3190
 *   0x1407829f3 sub_1407d3350
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9e040 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141c9e040 vtable_141c9e040 [code]
 * interface:
 *   signature: i32@rax class_141c9e040__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140782980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[40];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782980_1) == 129, "");

struct class_141c9e040; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x90_32, f0x94_32, f0x98_64, f0xa0_64 */

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140782980_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782980_32) == 12, "");

// 0x140782980 class_141c9e040__vf80 (254 bytes)
// likely: the result (heuristic)
int32_t class_141c9e040__vf80(struct class_141c9e040 *this, struct s_140782980_1 *a2, uint64_t a3, void *a4)
{
    struct s_1407d3350_0 *v1;
    uint8_t v2;
    struct s_140782980_1 *v3;
    struct s_140782980_32 *v4;
    float v5, v6, v7, v8;
    uint8_t local_18[16];

    if (a2->f0x80_8 != 0) {
        v1 = (struct s_1407d3350_0 *)sub_1407d3190(a2);
    } else {
        v1 = (struct s_1407d3350_0 *)sub_1407d3150(a2);
    }
    if ((uint64_t)v1 == this->f0x98_64) {
        *(ptr_u *)a4 = a2;
        return 1;
    }
    v2 = this->f0x90_32;
    if ((v2 & 1) == 0) {
        return 0;
    }
    if ((v2 & 2) == 0) {
        v3 = (struct s_140782980_1 *)this->f0xa0_64;
        if (v3 != NULL && (int32_t)(a2->f0x54_32 - a2->f0x50_32) >= (int32_t)(v3->f0x54_32 - v3->f0x50_32)) {
            return 0;
        }
    } else {
        v4 = (struct s_140782980_32 *)sub_1407d3350(v1, local_18, 1);
        v5 = v4->f0x8_f32 - this->f0x88_f32;
        v6 = v4->f0x4_f32 - this->f0x84_f32;
        v7 = v4->f0x0_f32 - this->f0x80_f32;
        v8 = v6 * v6 + v7 * v7 + v5 * v5;
        if (!(this->f0x94_f32 > v8)) {
            return 0;
        }
        this->f0x94_f32 = v8;
    }
    this->f0xa0_64 = (uint64_t)a2;
    return 0;
}
