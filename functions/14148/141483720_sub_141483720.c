/* sub_141483720 @ 0x141483720
 * 491 bytes, 4 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148380e sub_1413614c0
 *   0x141483841 sub_1413a6bf0
 *   0x14148387a sqrtf (import)
 *   0x1414838c8 sub_141420130
 *   0x1414838f6 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423a1244 g_1423a1244 read|addr|arg|indexed 1
 * interface:
 *   signature: f32@xmm0 sub_141483720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141483720_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483720_2) == 24, "");

struct s_141483720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483720_32) == 16, "");

// 0x141483720 sub_141483720 (491 bytes)
// likely: the result (heuristic)
float sub_141483720(void *a1, void *a2, struct s_141483720_2 *a3)
{
    void *v1, *v3;
    struct s_141483720_32 *v2;
    float v4, v5, v6, v7, v11, v12, v13, v14, v15;
    uint32_t v8;
    uint128_t v9, v10;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)v1;
    v3 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4);
    v4 = *(float_u *)v3;
    local_78 = as_u32(v4);
    v5 = *(float_u *)(v3 + 4);
    local_74 = as_u32(v5);
    local_70 = *(uint32_u *)(v3 + 8);
    local_6c = *(uint32_u *)(v3 + 12);
    v6 = *(float_u *)(v3 + 16);
    local_68 = as_u32(v6);
    v7 = *(float_u *)(v3 + 20);
    local_64 = as_u32(v7);
    local_60 = *(uint32_u *)(v3 + 24);
    local_5c = *(uint32_u *)(v3 + 28);
    if ((*(uint8_t *)(*(uint64_u *)v1 + 15) & 0x10) == 0) {
        v8 = as_u32(f32_max_x86(1e-8f, as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)as_f32((uint32_t)sub_141420130(0.0f, 0.0f, v5 * 0.0f + v4, v7 * 0.0f + v6, v4 * 0.0f + v5, v6 * 0.0f + v7))) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))));
    } else {
        v9 = v_sitof32x4((uint128_t)a3->f0x14_32);
        v10 = v_sitof32x4((uint128_t)a3->f0x10_32);
        local_58 = u128(0x3f8000003f800000, 0x0);
        sub_1413614c0(a2, &local_58, v10, v9, local_48);
        local_88 = 0x3f800000;
        local_84 = 0x3f800000;
        local_98 = u128(0x3f800000, 0x0);
        sub_1413a6bf0(&local_78, &local_98, local_48);
        v11 = as_f32(local_68);
        v12 = as_f32(local_78);
        v13 = as_f32(local_74);
        v14 = as_f32(local_64);
        v15 = v14 * v14;
        v8 = as_u32(f32_max_x86(1e-5f, as_f32((uint32_t)sqrtf(f32_max_x86(v12 * v12 + v11 * v11, v13 * v13 + v15), v15, local_48, v2) /* likely */)));
    }
    return as_f32(v8);
}
