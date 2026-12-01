/* PerlinHeightFieldGenerator::vf0 @ 0x14172dae0
 * name: PerlinHeightFieldGenerator::vf0 (vtable); C name PerlinHeightFieldGenerator__vf0
 * 517 bytes, 13 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172db1c (indirect)
 *   0x14172dc33 sub_14172dcf0
 *   0x14172dca4 sub_14172cbd0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: PerlinHeightFieldGenerator (slot 0, introduced) [likely]
 * vtable slots:
 *   slot 0 of 0x14206f060 PerlinHeightFieldGenerator [msvc]
 * interface:
 *   signature: i8@rax PerlinHeightFieldGenerator__vf0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct PerlinHeightFieldGenerator; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct HeightFieldMesh; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x14172dae0 PerlinHeightFieldGenerator__vf0 (517 bytes)
// likely: the result (heuristic)
int8_t PerlinHeightFieldGenerator__vf0(struct PerlinHeightFieldGenerator *this, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint64_t rax; // = rax at entry
    float v1, v2, v5, v6, v10, v12, v13;
    struct HeightFieldMesh *v3;
    void *v4, *v15;
    uint64_t v7, v9, v11;
    uint32_t v8, v14, v16;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = (struct HeightFieldMesh *)this->f0x8_64;
    if (v3 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    rax = v3->vt->vf1(v3, this->f0x10_64, a2, a3) /* likely */;
    if ((uint8_t)rax == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v4 = *(ptr_u *)(this->f0x8_64 + 16);
    v5 = a4 / (float)(int64_t)(uint64_t)(a2 - 1);
    v6 = v2 / (float)(int64_t)(uint64_t)(a3 - 1);
    if (a3 == 0) {
        v7 = sub_14172cbd0(this->f0x8_64);
        return v7;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = (float)(int64_t)(uint64_t)v8 * v6;
        if (a2 == 0) goto continue_b7;
        v11 = 0;
        do {
            v12 = (float)(int64_t)(uint64_t)(uint32_t)v11 * v5;
            v13 = as_f32((uint32_t)sub_14172dcf0(this, v12, v10, f32_max_x86(a4, v2) * 0.25f, f32_min_x86(v6, v5))) * v1;
            v14 = (uint32_t)v11 + 1;
            v15 = v4 + (uint64_t)(uint32_t)(v9 + v11) * 12;
            *(float_u *)v15 = v12;
            *(float_u *)(v15 + 4) = v13;
            *(float_u *)(v15 + 8) = v10;
            v11 = v14;
        } while (v14 < a2);
    continue_b7:
        v16 = v8 + 1;
        v8 = v16;
        v9 = (uint32_t)v9 + a2;
    } while (v8 < a3);
    v7 = sub_14172cbd0(this->f0x8_64);
    return v7;
}
