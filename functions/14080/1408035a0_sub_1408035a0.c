/* sub_1408035a0 @ 0x1408035a0
 * 678 bytes, 22 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140803637 (indirect)
 *   0x1408036b7 sub_140390380
 *   0x14080376f sub_140808fc0
 *   0x140803815 sub_1408035a0
 *   0x140803833 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1408035a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408035a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408035a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408035a0_2) == 16, "");

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x30_32, f0x34_32, f0x38_32, f0x90_32 */

struct s_1408035a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408035a0_0) == 24, "");

struct s_1408035a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408035a0_33 * */
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408035a0_32) == 176, "");

struct s_1408035a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[520];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408035a0_33) == 532, "");

struct s_1408035a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408035a0_34) == 32, "");

struct s_1408035a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1408035a0_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1408035a0_32 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408035a0_35) == 104, "");

// 0x1408035a0 sub_1408035a0 (678 bytes)
// likely: the result (heuristic)
uint64_t sub_1408035a0(struct s_1408035a0_0 *a1, struct class_141ca4ad8 *a2, struct s_1408035a0_2 *a3)
{
    uint64_t v1, v2, v19, v20;
    int32_t v3, v15, v17;
    struct s_1408035a0_32 *v4;
    uint32_t v5, v7, v14;
    struct s_1408035a0_33 *v6;
    float v8, v9, v10, v18;
    struct s_1408035a0_34 *v11;
    struct s_1408035a0_35 *v12;
    void *v13;
    int64_t v16;
    uint8_t local_a8[32];
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_a8;
    *(ptr_u *)local_88 = a3;
    if ((int32_t)a1->f0x8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + a1->f0x0_64);
            v5 = *(uint32_u *)&g_1422c1ca0;
            if (v4->f0xa0_32 == v5) {
                v1 = v5;
                goto continue_b13;
            }
            v6 = (struct s_1408035a0_33 *)v4->f0x90_64;
            v4->f0xa0_32 = v5;
            if (v6 == NULL) {
                v1 = v5;
                goto continue_b13;
            }
            v7 = *(uint32_u *)&g_1422c1ca0;
            if (v6->f0x210_32 != v7) {
                v1 = v7;
            } else {
                v1 = VCALL(v6, 190)(v6, v4) /* likely */;
                if ((uint32_t)v1 == 0) goto continue_b13;
            }
            v8 = v4->f0xac_f32 - a2->f0x38_f32;
            v9 = v4->f0xa8_f32 - a2->f0x34_f32;
            v10 = v4->f0xa4_f32 - a2->f0x30_f32;
            if (!(a2->f0x90_f32 > v9 * v9 + v10 * v10 + v8 * v8)) goto continue_b13;
            v11 = (struct s_1408035a0_34 *)a2->f0x20_64;
            v12 = (struct s_1408035a0_35 *)((v11->f0x10_64 + 7) & 0xfffffffffffffff8);
            v13 = (void *)v12 + 104;
            if ((uint64_t)v13 > v11->f0x18_64) {
                sub_140390380(v11, 112);
                v12 = (struct s_1408035a0_35 *)((v11->f0x10_64 + 7) & 0xfffffffffffffff8);
                v13 = (void *)v12 + 104;
            }
            v11->f0x10_64 = (uint64_t)v13;
            if (v12 != NULL) {
                v12->f0x10_64 = 0;
                v12->f0x18_64 = 0;
                v12->f0x20_64 = 0;
                v12->f0x28_32 = 0;
                v12->f0x2c_32 = 0xffffffff;
                v12->f0x30_64 = 0;
                v12->f0x38_64 = 0;
                v12->f0x48_64 = 0;
                v12->f0x50_64 = 0;
                v12->f0x58_64 = 0;
                v12->f0x60_32 = 0xffffffff;
                v12->f0x64_32 = 0;
            }
            v12->f0x8_64 = (uint64_t)v6;
            v12->f0x40_64 = (uint64_t)v4;
            v12->f0x0_64 = a2->f0x18_64;
            a2->f0x18_64 = (uint64_t)v12;
            v14 = *(uint32_u *)&g_1422c1ca0;
            v6->f0x210_32 = v14;
            v1 = v14;
        continue_b13:
            v15 = v3 + 1;
            v2 = v2 + 8;
            v3 = v15;
        } while (v3 < (int32_t)a1->f0x8_32);
        a3 = *(ptr_u *)local_88;
    }
    if (a1->f0x10_64 == 0) {
        return v1;
    }
    v1 = sub_140808fc0(__noarg, a3, (void *)a2 + 232, local_78);
    if ((int32_t)v1 >= 1) {
        v16 = 0;
        do {
            v17 = *(uint32_u *)(local_a8 + (v16 << 2) + 48);
            v18 = a3->f0xc_f32 * 0.5f;
            local_7c = as_u32(v18);
            *(float_u *)local_88 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v17 >> 1) & 2) - 1))) * v18 + a3->f0x0_f32;
            *(float_u *)&local_88[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v17 & 2) - 1))) * v18 + a3->f0x4_f32;
            v19 = a1->f0x10_64 + (int64_t)v17 * 24;
            local_80 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v17 & 1) << 1) - 1))) * v18 + a3->f0x8_f32);
            v20 = sub_1408035a0(v19, a2, local_88) /* likely */;
            v16 = v16 + 1;
        } while (v16 < (int32_t)v1);
        v1 = v20;
    }
    return v1;
}
