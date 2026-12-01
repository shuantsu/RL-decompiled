/* sub_140f44510 @ 0x140f44510
 * 377 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f445f4 sqrt (import)
 *   0x140f44658 sub_140f031e0
 *   0x140f44664 sub_140f44450
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f44510(i64 a0@rcx)  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f44510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f44510_32 * */
    uint8_t _pad_0x80[228];
    union { uint32_t f0x164_32; float f0x164_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44510_0) == 360, "");

struct s_140f44510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f44510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44510_32) == 1200, "");

struct s_140f44510_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[268];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44510_33) == 436, "");

// 0x140f44510 sub_140f44510 (377 bytes)
// likely: that there is no result (heuristic)
void sub_140f44510(struct s_140f44510_0 *a1)
{
    uint64_t r8; // = r8 at entry
    struct s_140f44510_32 *v1;
    struct s_140f44510_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v13, v14, v15;
    uint64_t v10;
    uint128_t v11;
    double v12;
    uint8_t local_48[8];
    uint32_t local_40;

    v1 = (struct s_140f44510_32 *)a1->f0x78_64;
    v2 = (struct s_140f44510_33 *)v1->f0x4a8_64;
    v3 = v2->f0x1a8_f32;
    v4 = v2->f0x1ac_f32;
    v5 = v2->f0x1b0_f32;
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            v8 = v7 * v4;
            v5 = v7 * v5;
            v9 = v7 * v3;
        } else {
            v8 = 0.0f;
            v5 = 0.0f;
            v9 = 0.0f;
        }
    } else {
        v10 = v2->f0x1a8_64;
        *(uint64_u *)local_48 = v10;
        v8 = as_f32((uint32_t)(v10 >> 32));
        v9 = as_f32((uint32_t)v10);
    }
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v6));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = as_f64((uint64_t)sqrt(v11, v11, r8, v6) /* likely */);
    } else {
        v12 = as_f64((uint64_t)v_fsqrt64x2(v11));
    }
    v13 = f32_max_x86((float)v12 * 0.75f, a1->f0x164_f32);
    v14 = v13 * v5 + v2->f0x98_f32;
    v15 = v13 * v9 + v2->f0x90_f32;
    *(float_u *)&local_48[4] = v13 * v8 + v2->f0x94_f32;
    local_40 = as_u32(v14);
    *(float_u *)local_48 = v15;
    if ((uint32_t)sub_140f031e0(v1, local_48, 0) != 0) {
        sub_140f44450(a1);
    }
    return;
}
