/* sub_14173e7e0 @ 0x14173e7e0
 * 390 bytes, 4 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173e84a (indirect)
 *   0x14173e917 (indirect)
 *   0x14173e94f __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14173e7e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173e7e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e7e0_1) == 16, "");

struct s_14173e7e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e7e0_32) == 32, "");

struct s_14173e7e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e7e0_33) == 16, "");

// 0x14173e7e0 sub_14173e7e0 (390 bytes)
// likely: the result (heuristic)
struct s_14173e7e0_1 *sub_14173e7e0(uint64_t a1, struct s_14173e7e0_1 *a2, void *a3, void *a4)
{
    void *v1, *v6;
    struct s_14173e7e0_32 *v2;
    float v3, v4, v5, v7, v8, v9, v10;
    struct s_14173e7e0_33 *v11;
    uint32_t v12, v13, v14;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    *(uint64_u *)local_58 = 0x3f800000;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0x3f80000000000000;
    *(uint64_u *)&local_48[8] = 0;
    if (a4 != NULL) {
        v1 = *(ptr_u *)a4;
        *(uint128_u *)local_58 = *(uint128_u *)a3;
        *(uint128_u *)local_48 = *(uint128_u *)(a3 + 16);
        v2 = (struct s_14173e7e0_32 *)VTCALL(v1, 2)(a4, 0.0078125) /* likely */;
        v3 = *(float_u *)local_58;
        v4 = *(float_u *)&local_58[4];
        v5 = *(float_u *)local_48;
        v6 = *(ptr_u *)a4;
        v7 = *(float_u *)&local_48[4];
        *(float_u *)local_58 = v4 * v2->f0x10_f32 + v3 * v2->f0x0_f32;
        *(float_u *)local_48 = v7 * v2->f0x10_f32 + v5 * v2->f0x0_f32;
        *(float_u *)&local_58[4] = v3 * v2->f0x4_f32 + v4 * v2->f0x14_f32;
        v8 = v7 * v2->f0x14_f32;
        v9 = v5 * v2->f0x4_f32;
        *(uint32_u *)&local_48[8] = 0;
        *(uint32_u *)&local_58[8] = 0;
        v10 = *(float_u *)&local_58[12];
        *(float_u *)&local_48[4] = v9 + v8;
        *(float_u *)&local_58[12] = v10 + (v3 * v2->f0xc_f32 + v4 * v2->f0x1c_f32);
        *(float_u *)&local_48[12] = *(float_u *)&local_48[12] + (v5 * v2->f0xc_f32 + v7 * v2->f0x1c_f32);
        v11 = (struct s_14173e7e0_33 *)VTCALL(v6, 63)(a4, local_38, local_58, v6) /* likely */;
        v12 = v11->f0xc_32;
        v13 = v11->f0x8_32;
        v14 = v11->f0x0_32;
        a2->f0x4_32 = v11->f0x4_32;
        a2->f0x8_32 = v13;
        a2->f0xc_32 = v12;
        a2->f0x0_32 = v14;
    }
    return a2;
}
