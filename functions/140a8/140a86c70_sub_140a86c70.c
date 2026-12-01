/* sub_140a86c70 @ 0x140a86c70
 * 620 bytes, 34 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a86cd4 sub_140520bc0
 *   0x140a86d16 sub_140301160
 *   0x140a86d47 sub_1409382b0
 *   0x140a86e00 sub_14032ef60
 *   0x140a86e9c sub_1403b30b0
 *   0x140a86eaf __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a86c70(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a86c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140a86c70_32 * */
    uint8_t _pad_0x20[4808];
    uint32_t f0x12e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86c70_1) == 4844, "");

struct s_140a86c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[644];
    union { uint32_t f0x284_32; float f0x284_f32; };
    uint8_t _pad_0x288[168];
    uint64_t f0x330_64; /* pointer */
    uint8_t _pad_0x338[72];
    uint64_t f0x380_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86c70_32) == 904, "");

struct s_140a86c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86c70_33) == 24, "");

struct s_140a86c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86c70_34) == 12, "");

// 0x140a86c70 sub_140a86c70 (620 bytes)
// likely: the result (heuristic)
int32_t sub_140a86c70(uint64_t a1, struct s_140a86c70_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140a86c70_32 *v1;
    uint32_t v2, v9, v11, v12, v13, v15, v16;
    uint64_t v3, v4, v5, v6, v8;
    int32_t v7, v14;
    struct s_140a86c70_34 *v10;
    float v17, v18, v19, v20, v21, v22, v23;
    uint32_t local_78;
    uint16_t local_73;
    uint8_t local_71;
    uint8_t local_70[8];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_140a86c70_32 *)a2->f0x18_64;
    v2 = a2->f0x12e8_32 & 0x80;
    v3 = a5 + 16;
    v4 = *(uint64_u *)v3;
    v5 = sub_140520bc0((void *)v1 + 816, v4);
    if (v5 == 0) {
        *(uint16_u *)&local_64[1] = local_73;
        *(uint8_t *)&local_64[3] = local_71;
        *(uint64_u *)local_70 = v4;
        *(uint32_u *)local_68 = a4;
        *(uint8_t *)local_64 = 255;
        sub_140301160((void *)v1 + 816, &local_78, local_70, 0);
        v5 = v1->f0x330_64 + (((int64_t)(int32_t)local_78 * 3 + 1) << 3);
    }
    v6 = *(uint64_u *)v3;
    sub_1409382b0((void *)v1 + 896, &local_78, v6);
    v7 = local_78;
    if (v7 == -1) {
        v8 = 0;
    } else {
        v8 = ((int64_t)v7 << 5) + v1->f0x380_64;
    }
    v9 = *(uint32_u *)v5;
    v10 = (struct s_140a86c70_34 *)(v8 == 0 ? 0 : v8 + 8);
    if (v9 != a4) {
        if (v2 == 0) {
            if (v10 != NULL) {
                if (a4 == 0) {
                    v11 = 0;
                } else {
                    v11 = 0x3f800000;
                }
                v10->f0x8_32 = v11;
            } else {
                if (v9 == 0) {
                    v12 = 0;
                } else {
                    v12 = 0x3f800000;
                }
                if (a4 == 0) {
                    v13 = 0;
                } else {
                    v13 = 0x3f800000;
                }
                *(uint64_u *)local_70 = v6;
                *(uint16_u *)&local_68[2] = *(uint16_u *)&local_70[2];
                *(uint32_u *)local_64 = v12;
                local_60 = v13;
                *(uint16_u *)local_68 = 0xffff;
                v14 = a3 & 0x80000001;
                if (v14 > -1) {
                    v15 = v14;
                } else {
                    v15 = ((uint32_t)(v14 - 1) | 0xfffffffe) + 1;
                }
                local_5c = v15;
                sub_14032ef60((void *)v1 + 896, &local_78, local_70, 0);
                v10 = (struct s_140a86c70_34 *)(v1->f0x380_64 + (((int64_t)(int32_t)local_78 << 5) + 8));
            }
        }
        *(uint32_u *)v5 = a4;
    }
    if (v10 == NULL) {
        v16 = 0;
    } else {
        if (v2 != 0) {
            sub_1403b30b0((void *)v1 + 896, *(uint64_u *)v3);
            return 0;
        }
        v17 = v1->f0x284_f32;
        if (0.0f > v17) {
            v18 = 0.0f;
        } else {
            v18 = f32_min_x86(v17, 1.0f);
        }
        v19 = v10->f0x8_f32;
        v20 = v18 + v18;
        v21 = v10->f0x4_f32;
        if (!(v19 > v21)) {
            v22 = v21 - v20;
            v10->f0x4_f32 = v22;
            if (v22 > v19) {
                return 1;
            }
        } else {
            v23 = v21 + v20;
            v10->f0x4_f32 = v23;
            if (v19 > v23) {
                return 1;
            }
        }
        sub_1403b30b0((void *)v1 + 896, *(uint64_u *)v3);
        v16 = 0;
    }
    return v16;
}
