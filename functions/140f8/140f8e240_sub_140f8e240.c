/* sub_140f8e240 @ 0x140f8e240
 * 395 bytes, 10 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8e32c sub_140f913d0
 *   0x140f8e3a8 __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_140f8e240(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8e240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e240_1) == 64, "");

struct s_140f8e240_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e240_3) == 12, "");

struct s_140f8e240_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8e240_32) == 12, "");

struct s_140f913d0_3; /* likely: accessed elsewhere (types.h) */

struct s_140f913d0_2; /* likely: accessed elsewhere (types.h) */

// 0x140f8e240 sub_140f8e240 (395 bytes)
// likely: the result (heuristic)
int8_t sub_140f8e240(uint64_t a1, struct s_140f8e240_1 *a2, uint32_t a3, struct s_140f8e240_3 *a4, uint64_t a5)
{
    struct s_140f8e240_32 *v1;
    uint64_t v2, v3, v4, v10, v11, v13;
    void *v5, *v9;
    int32_t v6, v21;
    float v7, v14, v15, v16, v17, v18, v19, v20;
    uint8_t v8, v12;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140f8e240_32 *)a5;
    v2 = a3;
    v3 = (v2 << 5) + a2->f0x10_64;
    v4 = a2->f0x28_64 + (v2 << 3);
    v5 = (void *)(v4 + 6);
    if (*(uint16_u *)v5 == 0) {
        return 1;
    }
    v6 = 0;
    v7 = 3.4028235e38f;
    do {
        v8 = *(uint8_t *)(v3 + 30);
        v9 = (void *)((int32_t)((*(uint16_u *)(v4 + 4) + (uint32_t)v6) << 2) + a2->f0x38_64);
        v10 = (uint64_t)&local_58;
        v11 = 3;
        do {
            v12 = *(uint8_t *)v9;
            if (v12 >= v8) {
                v13 = a2->f0x30_64 + ((int64_t)(int32_t)((v12 - (uint32_t)v8 + *(uint16_u *)v4) * 3) << 2);
            } else {
                v13 = a2->f0x18_64 + (uint64_t)*(uint16_u *)(v3 + ((uint64_t)v12 << 1) + 4) * 12;
            }
            *(uint64_u *)v10 = v13;
            v9 = v9 + 1;
            v10 = v10 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
        sub_140f913d0(&local_68, a4, local_58, local_50, local_48);
        v14 = as_f32(local_68);
        v15 = as_f32(local_64);
        v16 = v14 - a4->f0x0_f32;
        v17 = as_f32(local_60);
        v18 = v15 - a4->f0x4_f32;
        v19 = v17 - a4->f0x8_f32;
        v20 = v18 * v18 + v16 * v16 + v19 * v19;
        if (v7 > v20) {
            v1->f0x0_f32 = v14;
            v1->f0x4_f32 = v15;
            v1->f0x8_f32 = v17;
            v7 = v20;
        }
        v21 = v6 + 1;
        v6 = v21;
    } while (v6 < *(uint16_u *)v5);
    return 1;
}
