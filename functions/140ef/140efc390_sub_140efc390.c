/* sub_140efc390 @ 0x140efc390
 * 213 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efc3c7 (indirect)
 *   0x140efc432 sqrt (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140efc390(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efc390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140efc390_32 * */
    uint8_t _pad_0x138[656];
    uint64_t f0x3c8_64; /* struct s_140efc390_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc390_0) == 976, "");

struct s_140efc390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140efc390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc390_32) == 1608, "");

struct s_140efc390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140efc390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc390_33) == 672, "");

struct s_140efc390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc390_34) == 156, "");

struct s_140efc390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc390_35) == 156, "");

// 0x140efc390 sub_140efc390 (213 bytes)
// likely: the result (heuristic)
uint128_t sub_140efc390(struct s_140efc390_0 *a1)
{
    struct s_140efc390_33 *v1;
    uint128_t v2, v9, v10;
    struct s_140efc390_34 *v3;
    struct s_140efc390_35 *v4;
    float v5, v6, v7, v8;

    v1 = *(ptr_u *)(a1->f0x130_64 + 1600);
    v2 = 0x47c35000;
    for (; v1 != NULL; v1 = v1->f0x298_64) {
        v3 = (struct s_140efc390_34 *)VCALL(v1, 179)(v1) /* likely */;
        if (v3 == NULL) continue;
        v4 = (struct s_140efc390_35 *)a1->f0x3c8_64;
        v5 = v3->f0x94_f32 - v4->f0x94_f32;
        v6 = v3->f0x90_f32 - v4->f0x90_f32;
        v7 = v3->f0x98_f32 - v4->f0x98_f32;
        v8 = v5 * v5 + v6 * v6 + v7 * v7;
        v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
        if (0.0 > as_f64((uint64_t)v9)) {
            v10 = sqrt(v4, v9, v8) /* likely */;
        } else {
            v10 = v_fsqrt64x2(v9);
        }
        v2 = insert128(v10, as_u32(f32_min_x86((float)as_f64((uint64_t)v10), as_f32((uint32_t)v2))), 0, 32);
    }
    return v2;
}
