/* sub_140b4b9b0 @ 0x140b4b9b0
 * 193 bytes, 4 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4ba29 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140b4b9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_140b4b9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b4b9b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b9b0_0) == 120, "");

struct s_140b4b9b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4b9b0_32) == 160, "");

// 0x140b4b9b0 sub_140b4b9b0 (193 bytes)
// likely: the result (heuristic)
__regs_t sub_140b4b9b0(struct s_140b4b9b0_0 *a1, struct class_141d395d8 *a2)
{
    struct s_140b4b9b0_32 *v1;
    float v2, v3, v4, v8, v9, v14;
    uint32_t v5, v6;
    uint128_t v7, v11, v13;
    uint64_t v10;
    int32_t v12;

    v1 = (struct s_140b4b9b0_32 *)a1->f0x70_64;
    v2 = *(float_u *)a2->f0x280_64;
    v3 = v1->f0x94_f32;
    v4 = v2 / v3;
    v5 = (int32_t)f32_to_i32_nearest(v4 + v4 - 0.5f) >> 1;
    v6 = f32_to_i32_trunc(v1->f0x9c_f32) * v5;
    v7 = v_sitof32x4((uint128_t)v5);
    v8 = as_f32((uint32_t)v7) * v3;
    v9 = v2 - v8;
    if (!(v9 >= v1->f0x90_f32)) {
        v10 = v6;
        v11 = insert128(v7, as_u32(v8), 0, 32);
    } else {
        v12 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(v1, 82)(v1, v9, 0, 0) /* likely */));
        v13 = v_sitof32x4((uint128_t)(uint32_t)v12);
        v14 = as_f32((uint32_t)v13) * *(float_u *)(a1->f0x70_64 + 144);
        *(float_u *)a2->f0x280_64 = v9 - v14;
        v10 = v12 + v6;
        v11 = insert128(v13, as_u32(v14), 0, 32);
    }
    return __regs(/*rax*/ v10, /*xmm0*/ v11);
}
