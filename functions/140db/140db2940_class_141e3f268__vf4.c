/* class_141e3f268::vf4 @ 0x140db2940
 * name: class_141e3f268::vf4 (vtable); C name class_141e3f268__vf4
 * 265 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db295c sub_14038f5c0
 *   0x140db2a30 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f028 g_141e3f028 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf4(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e3f268::vf92 at 0x140dbe4e4, through class_141e3f268::vf4 (vf4__purecall)
 */
struct s_140db2940_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db2940_2) == 20, "");

struct class_141e3f028; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x2c_32, f0x30_32, f0x38_32, f0x38_64 */

// 0x140db2940 class_141e3f268__vf4 (265 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf4(uint64_t a1, void *a2, struct s_140db2940_2 *a3)
{
    struct class_141e3f028 *v1;
    uint32_t v2, v3, v4;
    float v5;
    void *v6, *v7;

    v1 = (struct class_141e3f028 *)sub_14038f5c0(64) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_141e3f028;
        v1->f0x10_64 = (uint64_t)&g_141b5d378;
    }
    *(uint128_u *)&v1->f0x18_32 = 0;
    *(uint128_u *)((void *)v1 + 40) = 0;
    v1->f0x38_64 = 0;
    v2 = a3->f0x4_32;
    if (v2 == 1) {
        v3 = 3;
    } else if (v2 == 2) {
        v3 = 2;
    } else {
        v3 = 1;
    }
    v1->f0x1c_32 = v3;
    if (a3->f0x0_32 != 1) {
        v4 = 3;
    } else {
        v4 = 2;
    }
    v1->f0x18_32 = v4;
    v1->f0x2c_32 = a3->f0xc_32;
    v1->f0x20_32 = 1;
    v5 = a3->f0x8_f32 * 16777216.0f;
    v1->f0x30_32 = 1;
    v1->f0x24_32 = (int32_t)f32_to_i32_nearest(v5 + v5 - 0.5f) >> 1;
    v6 = v1 == NULL ? NULL : (void *)v1 + 16;
    v1->f0x38_32 = a3->f0x10_32;
    *(ptr_u *)a2 = v6;
    if (v6 != NULL) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 215)(v7, v6, __noarg, v1) /* likely */;
    }
    return a2;
}
