/* sub_1414701a0 @ 0x1414701a0
 * 309 bytes, 7 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414701c0 (indirect)
 *   0x141470230 sub_1413903d0
 *   0x141470251 sub_141492790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1414701a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414701a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1414701a0_33 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64; /* struct s_141492790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414701a0_0) == 232, "");

struct s_1414701a0_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[196];
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414701a0_2) == 213, "");

struct s_1414701a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414701a0_1) == 8, "");

struct s_1414701a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414701a0_32) == 32, "");

struct s_1414701a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414701a0_33) == 8, "");

struct s_141492790_0; /* likely: accessed elsewhere (types.h) */

struct s_1414701a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414701a0_34) == 8, "");

// 0x1414701a0 sub_1414701a0 (309 bytes)
// likely: the result (heuristic)
struct s_1414701a0_1 *sub_1414701a0(struct s_1414701a0_0 *a1, struct s_1414701a0_1 *a2, struct s_1414701a0_2 *a3)
{
    struct s_1414701a0_32 *v1;
    uint32_t v2, v3, v4;
    struct s_1414701a0_34 *v5;
    float v6, v7, v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_1414701a0_32 *)VCALL(a1, 2)(a1) /* likely */;
    if (((a3->f0xd4_8 >> 1) & 1) == 0) {
        v2 = v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x50_64 + 4));
    } else {
        v2 = v_fconvert64to32x2((uint128_t)as_u64(a3->f0x8_f64 * 20.0));
    }
    if ((a3->f0xd4_8 & 1) == 0) {
        v3 = v_sitof32x4((uint128_t)*(uint32_u *)a1->f0x50_64);
    } else {
        v3 = v_fconvert64to32x2((uint128_t)as_u64(a3->f0x0_f64 * 20.0));
    }
    a2->f0x0_32 = v3;
    a2->f0x4_32 = v2;
    sub_1413903d0(v1, &shadow_0, a2);
    v4 = shadow_0_4;
    a2->f0x0_32 = shadow_0;
    a2->f0x4_32 = v4;
    v5 = (struct s_1414701a0_34 *)sub_141492790(a1->f0xe0_64);
    v6 = a2->f0x0_f32 - v5->f0x0_f32;
    v7 = a2->f0x4_f32 - v5->f0x4_f32;
    a2->f0x0_f32 = v6;
    a2->f0x4_f32 = v7;
    v8 = (v7 * v1->f0x4_f32 + v6 * v1->f0x0_f32 + v1->f0xc_f32) * 0.05f;
    a2->f0x4_f32 = (v7 * v1->f0x14_f32 + v6 * v1->f0x10_f32 + v1->f0x1c_f32) * 0.05f;
    a2->f0x0_f32 = v8;
    return a2;
}
