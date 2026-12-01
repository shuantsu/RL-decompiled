/* sub_140f8f340 @ 0x140f8f340
 * 464 bytes, 10 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8f419 sub_140f8fc50
 *   0x140f8f46a sub_140f8e240
 *   0x140f8f4f0 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f8f340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8f340_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f340_3) == 12, "");

struct s_140f8f340_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f340_2) == 12, "");

struct s_140f8e240_1; /* likely: accessed elsewhere (types.h) */

struct s_140f8f340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f340_0) == 100, "");

struct s_140f8f340_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f340_32) == 12, "");

// 0x140f8f340 sub_140f8f340 (464 bytes)
// likely: the result (heuristic)
int32_t sub_140f8f340(struct s_140f8f340_0 *a1, struct s_140f8e240_1 *a2, struct s_140f8f340_2 *a3, struct s_140f8f340_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v11, v14, v15, v16, v17, v18, v19, v20;
    struct s_140f8f340_32 *v7;
    uint64_t v8;
    int32_t v9;
    int64_t v10;
    uint32_t v12, v13;
    uint8_t local_2b8[64];
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint8_t local_258[512];

    v1 = a4->f0x0_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x4_f32;
    v4 = a4->f0x4_f32;
    v5 = a3->f0x8_f32;
    v6 = a4->f0x8_f32;
    v7 = (struct s_140f8f340_32 *)a6;
    local_278 = as_u32(v2 - v1);
    v8 = a5;
    local_268 = as_u32(v1 + v2);
    local_274 = as_u32(v3 - v4);
    local_264 = as_u32(v4 + v3);
    local_270 = as_u32(v5 - v6);
    local_260 = as_u32(v6 + v5);
    v9 = (uint32_t)sub_140f8fc50(a1, a2, &local_278, &local_268, v8, local_258, 128);
    if (v9 < 1) {
        return 0;
    }
    v10 = 0;
    v11 = 3.4028235e38f;
    v12 = 0;
    do {
        v13 = *(uint32_u *)(local_2b8 + (v10 << 2) + 96);
        if ((uint8_t)sub_140f8e240(a1, a2, (((uint32_t)1 << ((uint8_t)a1->f0x60_32 & 0x1f)) - 1) & v13, a3, &local_278) == 0) goto continue_b7;
        v14 = as_f32(local_278);
        v15 = as_f32(local_274);
        v16 = v14 - a3->f0x0_f32;
        v17 = as_f32(local_270);
        v18 = v15 - a3->f0x4_f32;
        v19 = v17 - a3->f0x8_f32;
        v20 = v18 * v18 + v16 * v16 + v19 * v19;
        if (!(v11 > v20)) goto continue_b7;
        if (v7 != NULL) {
            v7->f0x0_f32 = v14;
            v7->f0x4_f32 = v15;
            v7->f0x8_f32 = v17;
        }
        v11 = v20;
        v12 = v13;
    continue_b7:
        v10 = v10 + 1;
    } while (v10 < v9);
    return v12;
}
