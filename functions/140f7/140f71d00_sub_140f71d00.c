/* sub_140f71d00 @ 0x140f71d00
 * 416 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f71d17 sub_140f00950
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f71d00(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f00950_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f71d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[28];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[184];
    uint64_t f0x150_64; /* struct s_140f71d00_32 * */
    uint8_t _pad_0x158[8];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[59];
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    uint8_t _pad_0x1a8[16];
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71d00_0) == 452, "");

struct s_140f71d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f71d00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71d00_32) == 312, "");

struct s_140f71d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2076];
    union { uint32_t f0x81c_32; float f0x81c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71d00_33) == 2080, "");

// 0x140f71d00 sub_140f71d00 (416 bytes)
// likely: that there is no result (heuristic)
void sub_140f71d00(struct s_140f71d00_0 *a1, float a2)
{
    struct s_140f71d00_32 *v1;
    float v2, v3, v4, v5, v6, v8, v11, v12;
    uint32_t v7, v10;
    int32_t v9;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    if ((a1->f0x160_8 & 1) != 0) {
        sub_140f00950(a1, &local_28);
        a1->f0x1c0_f32 = (as_f32(local_24) * a1->f0x1a0_f32 + as_f32(local_28) * a1->f0x19c_f32 + as_f32(local_20) * a1->f0x1a4_f32) / a1->f0x74_f32;
        return;
    }
    v1 = (struct s_140f71d00_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        v2 = a1->f0x1c0_f32;
        a1->f0x1c0_f32 = v2 - f32_min_x86(a2 * a1->f0x94_f32, 1.0f) * v2;
        return;
    }
    v3 = *(float_u *)(v1->f0x130_64 + 2076);
    if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
        v2 = a1->f0x1c0_f32;
        a1->f0x1c0_f32 = v2 - f32_min_x86(a2 * a1->f0x94_f32, 1.0f) * v2;
        return;
    }
    v4 = a1->f0x1b8_f32 / a1->f0x74_f32;
    v5 = v4 * v3;
    v6 = v4 * a1->f0x1bc_f32;
    if (!(v3 > 0.0f)) {
        v7 = (uint32_t)!(0.0f > v3) - 1;
    } else {
        v7 = 1;
    }
    v8 = a1->f0x1c0_f32;
    v9 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v7)));
    if (v8 > 0.0f) {
        v10 = 1;
    } else {
        v10 = (uint32_t)!(0.0f > v8) - 1;
    }
    v11 = as_f32((uint32_t)((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if ((uint32_t)v9 == f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v10)))) {
        if (!(v11 >= as_f32((uint32_t)((uint128_t)as_u32(v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            a1->f0x1c0_f32 = v8 - f32_min_x86(a2 * a1->f0x94_f32, 1.0f) * v8;
            return;
        }
    }
    v12 = v6 * a2 * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)) + v8;
    a1->f0x1c0_f32 = v12;
    if (as_f32(as_u32(v12) & 0x7fffffff) > v11) {
        a1->f0x1c0_f32 = v5;
    }
    return;
}
