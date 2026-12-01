/* sub_1407d0960 @ 0x1407d0960
 * 371 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d09c1 sub_1407fd7e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407d0960(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d0960_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1407d0960_32 * */
            uint8_t _pad_0x10[40];
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0960_0) == 68, "");

struct s_1407d0960_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0960_1) == 12, "");

struct s_1407d0960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[52];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[40];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0960_32) == 860, "");

// 0x1407d0960 sub_1407d0960 (371 bytes)
// likely: the result (heuristic)
struct s_1407d0960_1 *sub_1407d0960(struct s_1407d0960_0 *a1, struct s_1407d0960_1 *a2, uint32_t a3)
{
    struct s_1407d0960_32 *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11;

    v1 = (struct s_1407d0960_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x2f4_32 <= 40) {
        if (0.0001f > as_f32(a1->f0x38_32 & 0x7fffffff) && 0.0001f > as_f32(a1->f0x3c_32 & 0x7fffffff) && 0.0001f > as_f32(a1->f0x40_32 & 0x7fffffff)) {
            sub_1407fd7e0(a1);
        }
    }
    if (a3 != 0) {
        v2 = (struct s_1407d0960_32 *)a1->f0x8_64;
        if (v2->f0x2bc_32 != 0) {
            v3 = a1->f0x38_f32;
            v4 = a1->f0x40_f32;
            v5 = a1->f0x3c_f32;
            v6 = v4 * v2->f0x344_f32;
            v7 = v4 * v2->f0x348_f32;
            v8 = v3 * v2->f0x324_f32;
            v9 = v3 * v2->f0x328_f32;
            a2->f0x0_f32 = v5 * v2->f0x330_f32 + v3 * v2->f0x320_f32 + v4 * v2->f0x340_f32 + v2->f0x350_f32 * 0.0f;
            v10 = v5 * v2->f0x338_f32 + v9 + v7 + v2->f0x358_f32 * 0.0f;
            a2->f0x4_f32 = v5 * v2->f0x334_f32 + v8 + v6 + v2->f0x354_f32 * 0.0f;
            a2->f0x8_f32 = v10;
            return a2;
        }
    }
    v11 = a1->f0x40_32;
    a2->f0x0_64 = a1->f0x38_64;
    a2->f0x8_32 = v11;
    return a2;
}
