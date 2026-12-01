/* class_14209b500::vf3 @ 0x1418d5e10
 * name: class_14209b500::vf3 (vtable); C name class_14209b500__vf3
 * 292 bytes, 13 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d5e8b (indirect)
 *   0x1418d5ea1 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b500 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14209b500 vtable_14209b500 [code]
 * interface:
 *   signature: i8@rax class_14209b500__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b500; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x98_64 */

struct s_1418d5e10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5e10_1) == 12, "");

struct s_1418d5e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5e10_32) == 520, "");

// 0x1418d5e10 class_14209b500__vf3 (292 bytes)
// likely: the result (heuristic)
int8_t class_14209b500__vf3(struct class_14209b500 *this, struct s_1418d5e10_1 *a2)
{
    float v1, v2, v3, v4, v5, v11, v12, v13;
    void *v6, *v8, *v10;
    uint64_t v7, v9;
    uint32_t v14, v15, v16;

    v1 = this->f0x84_f32 - a2->f0x4_f32;
    v2 = this->f0x80_f32 - a2->f0x0_f32;
    v3 = this->f0x88_f32 - a2->f0x8_f32;
    v4 = v2 * v2;
    v5 = v1 * v1 + v4 + v3 * v3;
    if (!(v5 > this->f0x8c_f32)) {
        return 1;
    }
    v6 = (void *)(this->f0x98_64 + 512);
    v7 = VCALL(v6, 3)(v6, v4, v5) /* likely */;
    v8 = (void *)(this->f0x98_64 + 512);
    VCALL(v8, 5)(v8, /*out rax*/ &v9) /* likely */;
    v10 = (void *)this->f0x78_64;
    if ((uint32_t)v7 == 0) {
        return 1;
    }
    v11 = a2->f0x4_f32;
    v12 = a2->f0x0_f32;
    v13 = a2->f0x8_f32;
    v14 = 0;
    do {
        if (v14 != 0) {
            v15 = v14 == this->f0x90_32 ? 0 : v14;
        } else {
            v15 = this->f0x90_32;
        }
        v9 = ((uint64_t)v15 << 4) + (uint64_t)v10;
        if (v11 * *(float_u *)(v9 + 4) + v12 * *(float_u *)v9 + v13 * *(float_u *)(v9 + 8) + *(float_u *)(v9 + 12) > 0.0f) {
            this->f0x90_32 = v15;
            return 0;
        }
        v16 = v14 + 1;
        v14 = v16;
    } while (v14 < (uint32_t)v7);
    return 1;
}
