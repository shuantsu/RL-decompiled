/* sub_140810650 @ 0x140810650
 * 559 bytes, 26 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081070a sub_14084b530
 *   0x14081072e sub_1402d7bd0
 *   0x14081074f sub_140324c10
 *   0x140810795 sub_140808fc0
 *   0x14081084c sub_140810650
 *   0x14081086a __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140810650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140810650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810650_0) == 20, "");

struct s_140810650_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810650_3) == 16, "");

struct s_140810650_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810650_2) == 16, "");

struct s_140810650_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810650_1) == 24, "");

struct s_140810650_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14084b530_0 * */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140810650_32) == 57, "");

struct s_14084b530_0; /* likely: accessed elsewhere (types.h) */

// 0x140810650 sub_140810650 (559 bytes)
// likely: the result (heuristic)
uint64_t sub_140810650(struct s_140810650_0 *a1, struct s_140810650_1 *a2, struct s_140810650_2 *a3, struct s_140810650_3 *a4)
{
    int32_t v1, v7, v8, v10, v14;
    uint64_t v2, v4, v11, v12, v16, v17;
    int64_t v3, v13;
    struct s_140810650_32 *v5;
    struct s_14084b530_0 *v6;
    void *v9;
    float v15;
    uint8_t local_b8[32];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[32];

    v1 = a1->f0x10_32;
    if (v1 < 1) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8;
    } else {
        v3 = 0;
        do {
            v2 = a1->f0x8_64;
            v4 = v3 << 3;
            v5 = *(ptr_u *)(v2 + v4);
            if (v5->f0x0_f32 > a2->f0xc_f32) goto continue_b16;
            if (a2->f0x0_f32 > v5->f0xc_f32) goto continue_b16;
            if (v5->f0x4_f32 > a2->f0x10_f32) goto continue_b16;
            if (a2->f0x4_f32 > v5->f0x10_f32) goto continue_b16;
            if (v5->f0x8_f32 > a2->f0x14_f32) goto continue_b16;
            if (a2->f0x8_f32 > v5->f0x14_f32) goto continue_b16;
            v6 = (struct s_14084b530_0 *)v5->f0x30_64;
            if (v6 != NULL && (v5->f0x38_8 & 2) != 0) {
                v2 = sub_14084b530(v6, a2);
                if ((uint32_t)v2 != 0) goto continue_b16;
            }
            v7 = a3->f0x8_32;
            v8 = a3->f0xc_32;
            v9 = (void *)a1->f0x8_64;
            v10 = v7 + 1;
            a3->f0x8_32 = v10;
            if (v10 > v8) {
                v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v8, 8);
                a3->f0xc_32 = v11;
                v12 = a3->f0x0_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                }
            }
            v2 = *(uint64_u *)(v9 + v4);
            *(uint64_u *)(a3->f0x0_64 + ((int64_t)v7 << 3)) = v2;
        continue_b16:
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    if (a1->f0x0_64 == 0) {
        return v2;
    }
    v2 = sub_140808fc0(__noarg, a4, a2, local_88);
    if ((int32_t)v2 >= 1) {
        v13 = 0;
        do {
            v14 = *(uint32_u *)(local_b8 + (v13 << 2) + 48);
            v15 = a4->f0xc_f32 * 0.5f;
            local_8c = as_u32(v15);
            local_98 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v14 >> 1) & 2) - 1))) * v15 + a4->f0x0_f32);
            local_94 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v14 & 2) - 1))) * v15 + a4->f0x4_f32);
            v16 = a1->f0x0_64 + (int64_t)v14 * 24;
            local_90 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v14 & 1) << 1) - 1))) * v15 + a4->f0x8_f32);
            v17 = sub_140810650(v16, a2, a3, &local_98) /* likely */;
            v13 = v13 + 1;
        } while (v13 < (int32_t)v2);
        v2 = v17;
    }
    return v2;
}
