/* sub_14193da10 @ 0x14193da10
 * 563 bytes, 36 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14193da10(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193da10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193da10_0) == 492, "");

struct s_14193da10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193da10_1) == 12, "");

struct s_14193da10_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193da10_3) == 12, "");

struct s_14193da10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193da10_32) == 12, "");

// 0x14193da10 sub_14193da10 (563 bytes)
// likely: the result (heuristic)
uint128_t sub_14193da10(struct s_14193da10_0 *a1, struct s_14193da10_1 *a2, float a3, struct s_14193da10_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v6;
    struct s_14193da10_32 *v17, *v18, *v19, *v20, *v21;

    v1 = a1->f0x1e0_f32 + a3;
    v2 = a1->f0x1e4_f32 + a3;
    v3 = a1->f0x1e8_f32 + a3;
    v4 = a2->f0x0_f32;
    v5 = as_f32(as_u32(v1) ^ 0x80000000);
    if (!(v4 >= v5) || v4 > v1) {
        v6 = 0x80000000;
    } else {
        v7 = a2->f0x4_f32;
        v8 = as_f32(as_u32(v2) ^ 0x80000000);
        if (!(v7 >= v8) || v7 > v2) {
            v6 = 0x80000000;
        } else {
            v9 = a2->f0x8_f32;
            v10 = as_f32(as_u32(v3) ^ 0x80000000);
            if (!(v9 >= v10) || v9 > v3) {
                v6 = 0x80000000;
            } else {
                v11 = v7 + v2;
                a4->f0x0_f32 = v4;
                v12 = v4 + v1;
                a4->f0x4_32 = a2->f0x4_32;
                v13 = v1 - v4;
                a4->f0x8_32 = a2->f0x8_32;
                v14 = v2 - v7;
                v15 = v9 + v3;
                v16 = v3 - v9;
                if (v12 >= v13 || v12 >= v11 || v12 >= v14 || v12 >= v15 || v12 >= v16) {
                    if (v13 >= v11 || v13 >= v14 || v13 >= v15 || v13 >= v16) {
                        if (v11 >= v14 || v11 >= v15 || v11 >= v16) {
                            if (v14 >= v15 || v14 >= v16) {
                                v17 = (struct s_14193da10_32 *)a5;
                                if (v15 >= v16) {
                                    a4->f0x8_f32 = v3;
                                    v17->f0x8_32 = 0x3f800000;
                                } else {
                                    a4->f0x8_f32 = v10;
                                    v17->f0x8_32 = 0xbf800000;
                                }
                                v17->f0x0_64 = 0;
                            } else {
                                v18 = (struct s_14193da10_32 *)a5;
                                a4->f0x4_f32 = v2;
                                v18->f0x0_32 = 0;
                                v18->f0x4_64 = 0x3f800000;
                            }
                        } else {
                            v19 = (struct s_14193da10_32 *)a5;
                            a4->f0x4_f32 = v8;
                            v19->f0x0_32 = 0;
                            v19->f0x4_32 = 0xbf800000;
                            v19->f0x8_32 = 0;
                        }
                    } else {
                        v20 = (struct s_14193da10_32 *)a5;
                        a4->f0x0_f32 = v1;
                        v20->f0x0_64 = 0x3f800000;
                        v20->f0x8_32 = 0;
                    }
                } else {
                    v21 = (struct s_14193da10_32 *)a5;
                    a4->f0x0_f32 = v5;
                    v21->f0x0_32 = 0xbf800000;
                    v21->f0x4_64 = 0;
                }
                v6 = (uint128_t)as_u32(v15);
            }
        }
    }
    return v6;
}
