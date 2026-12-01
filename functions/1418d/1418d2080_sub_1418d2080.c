/* sub_1418d2080 @ 0x1418d2080
 * 597 bytes, 10 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d20d3 (indirect)
 *   0x1418d22c2 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1418d2080(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d2080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418d2080_32 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2080_0) == 28, "");

struct s_1418d2080_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2080_32) == 41, "");

// 0x1418d2080 sub_1418d2080 (597 bytes)
// likely: the result (heuristic)
int8_t sub_1418d2080(struct s_1418d2080_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v6;
    void *v2;
    uint32_t v3, v5;
    struct s_1418d2080_32 *v4;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    if (a2 == 0) {
        return 1;
    }
    v1 = a2;
    do {
        v2 = (void *)a1->f0x10_64;
        if ((uint32_t)VCALL(v2, 95)(v2, &local_38, 0, 0, *(uint32_u *)a3, 0, 1) /* likely */ == 0) goto continue_b7;
        v3 = a1->f0x18_32;
        a1->f0x18_32 = v3 + 1;
        if (v3 > 8191) goto continue_b7;
        v4 = (struct s_1418d2080_32 *)a1->f0x8_64;
        v5 = v4->f0x0_32;
        if (v5 + 3 > v4->f0x4_32) {
            v4->f0x28_8 = 1;
        } else {
            v6 = v4->f0x8_64 + ((uint64_t)(v5 * 3) << 2);
            *(uint32_u *)v6 = local_38;
            *(uint32_u *)(v6 + 4) = local_34;
            *(uint32_u *)(v6 + 8) = local_30;
            *(uint32_u *)(v6 + 12) = local_2c;
            *(uint32_u *)(v6 + 16) = local_28;
            *(uint32_u *)(v6 + 20) = local_24;
            *(uint32_u *)(v6 + 24) = local_20;
            *(uint32_u *)(v6 + 28) = local_1c;
            *(uint32_u *)(v6 + 32) = local_18;
            v4->f0x0_32 = v4->f0x0_32 + 3;
            v7 = as_f32(local_38);
            v8 = as_f32(local_34);
            v9 = as_f32(local_30);
            v10 = f32_max_x86(v4->f0x20_f32, v8);
            v4->f0x1c_f32 = f32_max_x86(v4->f0x1c_f32, v7);
            v11 = v4->f0x24_f32;
            v4->f0x20_f32 = v10;
            v4->f0x24_f32 = f32_max_x86(v11, v9);
            v12 = f32_min_x86(v4->f0x14_f32, v8);
            v13 = f32_min_x86(v4->f0x18_f32, v9);
            v4->f0x10_f32 = f32_min_x86(v7, v4->f0x10_f32);
            v4->f0x14_f32 = v12;
            v4->f0x18_f32 = v13;
            v14 = as_f32(local_2c);
            v15 = as_f32(local_28);
            v16 = as_f32(local_24);
            v17 = f32_max_x86(v15, v4->f0x20_f32);
            v4->f0x1c_f32 = f32_max_x86(v14, v4->f0x1c_f32);
            v18 = v4->f0x24_f32;
            v4->f0x20_f32 = v17;
            v4->f0x24_f32 = f32_max_x86(v18, v16);
            v19 = f32_min_x86(v16, v4->f0x18_f32);
            v20 = f32_min_x86(v4->f0x14_f32, v15);
            v4->f0x10_f32 = f32_min_x86(v4->f0x10_f32, v14);
            v4->f0x18_f32 = v19;
            v4->f0x14_f32 = v20;
            v21 = as_f32(local_20);
            v22 = as_f32(local_1c);
            v23 = as_f32(local_18);
            v24 = f32_max_x86(v22, v4->f0x20_f32);
            v4->f0x1c_f32 = f32_max_x86(v21, v4->f0x1c_f32);
            v25 = v4->f0x24_f32;
            v4->f0x20_f32 = v24;
            v4->f0x24_f32 = f32_max_x86(v25, v23);
            v26 = f32_min_x86(v22, v4->f0x14_f32);
            v27 = f32_min_x86(v4->f0x18_f32, v23);
            v4->f0x10_f32 = f32_min_x86(v21, v4->f0x10_f32);
            v4->f0x14_f32 = v26;
            v4->f0x18_f32 = v27;
        }
    continue_b7:
        a3 = a3 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 1;
}
