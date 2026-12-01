/* sub_14193de60 @ 0x14193de60
 * 396 bytes, 10 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14193de60(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193de60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14193de60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193de60_0) == 480, "");

struct s_14193de60_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193de60_3) == 12, "");

struct s_14193de60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193de60_1) == 12, "");

struct s_14193de60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193de60_32) == 296, "");

struct s_14193de60_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193de60_33) == 12, "");

// 0x14193de60 sub_14193de60 (396 bytes)
// likely: the result (heuristic)
int8_t sub_14193de60(struct s_14193de60_0 *a1, struct s_14193de60_1 *a2, float a3, struct s_14193de60_3 *a4, uint64_t a5)
{
    struct s_14193de60_32 *v1;
    uint32_t v2, v8, v19;
    uint64_t v3, v5, v9;
    struct s_14193de60_33 *v4;
    uint8_t v6;
    float v7, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14193de60_32 *)a1->f0x1d8_64;
    v2 = v1->f0x11c_32;
    if (v2 == 0) {
        v3 = (uint64_t)ret_addr;
        return 1;
    }
    v4 = (struct s_14193de60_33 *)a5;
    v5 = 0;
    v6 = 1;
    v7 = as_f32(shadow_0);
    v8 = 0;
    for (;;) {
        v3 = v1->f0x120_64;
        v9 = v5 + v3;
        v10 = *(float_u *)(v9 + 20);
        v11 = *(float_u *)(v9 + 24);
        v12 = *(float_u *)(v9 + 28);
        v13 = *(float_u *)(v9 + 32) - a3;
        v14 = v10 * a2->f0x0_f32 + v11 * a2->f0x4_f32 + v12 * a2->f0x8_f32 + v13;
        if (v14 > 0.0f) break;
        if (v6 != 0 || v14 > v7) {
            v4->f0x0_f32 = v10;
            v4->f0x4_f32 = v11;
            v4->f0x8_f32 = v12;
            v15 = a2->f0x4_f32;
            v16 = a2->f0x0_f32;
            v17 = a2->f0x8_f32;
            v18 = v16 * v10 + v15 * v11 + v17 * v12 + v13;
            a4->f0x0_f32 = v16 - v18 * v10;
            a4->f0x4_f32 = v15 - v18 * v11;
            a4->f0x8_f32 = v17 - v18 * v12;
            v6 = 0;
            v7 = v14;
        }
        v19 = v8 + 1;
        if (v19 >= v2) {
            return 1;
        }
        v5 = v5 + 44;
        v8 = v19;
    }
    return 0;
}
