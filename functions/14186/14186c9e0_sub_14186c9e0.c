/* sub_14186c9e0 @ 0x14186c9e0
 * 317 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186c9f6 (indirect)
 *   0x14186ca96 sub_1417e9e30
 *   0x14186cad3 sub_14186dd20
 *   0x14186cae5 sub_1417eb2d0
 *   0x14186caef sub_14186af20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14186c9e0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186c9e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[276];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[41];
    uint8_t f0x151_8;
    uint8_t _pad_0x152[6];
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t _pad_0x164[76];
    uint64_t f0x1b0_64; /* struct s_14186c9e0_32 * */
    uint8_t _pad_0x1b8[4];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[276];
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c9e0_0) == 740, "");

struct s_14186c9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[16];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c9e0_32) == 208, "");

// 0x14186c9e0 sub_14186c9e0 (317 bytes)
// likely: the result (heuristic)
int32_t sub_14186c9e0(struct s_14186c9e0_0 *a1, uint128_t a2)
{
    struct s_14186c9e0_32 *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7;

    if ((int8_t)VCALL(a1, 30)(a1) /* likely */ <= -1) {
        return 0;
    }
    v1 = (struct s_14186c9e0_32 *)a1->f0x1b0_64;
    v2 = v1->f0xcc_32 & 1;
    if (v2 == 0) {
        v3 = as_f32((uint32_t)a2);
    } else {
        v3 = as_f32((uint32_t)a2) + 1.0f;
    }
    if (v3 >= a1->f0x2d4_f32) {
        return 0;
    }
    a1->f0x2d4_f32 = v3;
    v4 = as_f32((uint32_t)a2) * v1->f0xb8_f32;
    v5 = v4 * a1->f0x2d8_f32 + a1->f0x158_f32;
    v6 = v4 * a1->f0x2dc_f32 + a1->f0x15c_f32;
    v7 = v4 * a1->f0x2e0_f32 + a1->f0x160_f32;
    sub_1417e9e30(v1, a1);
    a1->f0x11c_f32 = v5;
    a1->f0x120_f32 = v6;
    a1->f0x124_f32 = v7;
    a1->f0x151_8 = 1;
    if (v2 == 0) {
        sub_14186dd20(a1, (void *)a1 + 356);
        a1->f0x1bc_32 = a1->f0x1bc_32 | 0x1000;
    }
    sub_1417eb2d0(a1);
    sub_14186af20(a1);
    return 1;
}
