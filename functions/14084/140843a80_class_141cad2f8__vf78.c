/* class_141cad2f8::vf78 @ 0x140843a80
 * name: class_141cad2f8::vf78 (vtable); C name class_141cad2f8__vf78
 * 560 bytes, 22 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140843b81 sqrt (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141cad2f8 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141cad2f8 vtable_141cad2f8 [code]
 * interface:
 *   signature: i32@rax class_141cad2f8__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cad2f8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32 */

struct s_140843a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140843a80_33 * */
    uint64_t f0x80_64; /* struct s_140843a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843a80_1) == 136, "");

struct s_140843a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843a80_32) == 156, "");

struct s_140843a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843a80_33) == 156, "");

// 0x140843a80 class_141cad2f8__vf78 (560 bytes)
// likely: the result (heuristic)
int32_t class_141cad2f8__vf78(struct class_141cad2f8 *this, struct s_140843a80_1 *a2, uint64_t a3, void *a4)
{
    struct s_140843a80_32 *v1;
    struct s_140843a80_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v25, v26,
        v27, v28;
    uint128_t v16;
    double v17;
    uint8_t v19;
    uint32_t v24, v29;

    if (a3 == 0) {
        return 1;
    }
    v1 = (struct s_140843a80_32 *)a2->f0x80_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_140843a80_33 *)a2->f0x78_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = this->f0x80_f32;
    v4 = this->f0x84_f32;
    v5 = v1->f0x90_f32;
    v6 = v1->f0x94_f32;
    v7 = v3 - v5;
    v8 = this->f0x88_f32;
    v9 = v4 - v6;
    v10 = v1->f0x98_f32;
    v11 = this->f0x70_f32;
    v12 = v8 - v10;
    v13 = this->f0x74_f32;
    v14 = (v11 - v13) * 0.5f;
    v15 = v9 * v9 + v7 * v7 + v12 * v12;
    v16 = v_fconvert32to64x2((uint64_t)as_u32(v15));
    if (0.0 > as_f64((uint64_t)v16)) {
        v17 = as_f64((uint64_t)sqrt(v16, v15) /* likely */);
    } else {
        v17 = as_f64((uint64_t)v_fsqrt64x2(v16));
    }
    v18 = f32_max_x86(0.0f, as_f32(as_u32((float)v17 - (v14 + v13)) & 0x7fffffff) - v14);
    if (!(v18 > 0.0f)) {
        return 1;
    }
    v19 = this->f0x78_32;
    if ((v19 & 1) != 0) {
        *(uint32_u *)a4 = *(uint32_u *)a4 + f32_to_i32_trunc(v18 + this->f0x7c_f32);
    } else {
        v20 = v2->f0x90_f32 - v3;
        v21 = v2->f0x94_f32 - v4;
        v22 = v2->f0x98_f32 - v8;
        v23 = v21 * v21 + v20 * v20 + v22 * v22;
        if (!(v11 > v23)) {
            v24 = 0;
        } else if (v23 > v13) {
            v24 = 1;
        } else {
            v24 = 0;
        }
        v25 = v6 - v4;
        v26 = v5 - v3;
        v27 = v10 - v8;
        v28 = v25 * v25 + v26 * v26 + v27 * v27;
        if (!(v11 > v28) || !(v28 > v13)) {
            v29 = 0;
        } else {
            v29 = 1;
        }
        if ((v19 & 2) == 0 || (v24 != 0 && v29 == 0)) {
            return 0;
        }
    }
    return 1;
}
