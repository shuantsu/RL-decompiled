/* sub_14053c490 @ 0x14053c490
 * 565 bytes, 15 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053c58d sub_1403ad960
 *   0x14053c5b3 sub_1403963c0
 *   0x14053c5ca sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141be3d20 u"GetTransformAndScale : Zero scale! (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: void sub_14053c490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053c490_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c490_1) == 44, "");

struct s_14053c490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14053c490_32 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c490_0) == 584, "");

struct s_14053c490_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c490_2) == 12, "");

struct s_14053c490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[64];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c490_32) == 249, "");

struct s_14053c490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c490_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14053c490 sub_14053c490 (565 bytes)
// likely: that there is no result (heuristic)
void sub_14053c490(struct s_14053c490_0 *a1, struct s_14053c490_1 *a2, struct s_14053c490_2 *a3)
{
    float v1, v2, v3, v4, v9, v10, v11, v12, v13, v14, v19, v20, v21;
    struct s_14053c490_32 *v5, *v15;
    uint128_t v6, v7, v8;
    struct s_14053c490_33 *v16;
    uint64_t v17, v18;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0x238_f32;
    v2 = v1 * a1->f0x244_f32;
    v3 = v1 * a1->f0x240_f32;
    v4 = v1 * a1->f0x23c_f32;
    a3->f0x0_f32 = v4;
    a3->f0x4_f32 = v3;
    a3->f0x8_f32 = v2;
    v5 = (struct s_14053c490_32 *)a1->f0x90_64;
    if (v5 == NULL || (a1->f0x190_32 & 0x1000000) != 0) {
        v6 = (uint128_t)as_u32(v4);
        v7 = (uint128_t)as_u32(v3);
        v8 = (uint128_t)as_u32(v2);
    } else {
        v9 = v5->f0xa8_f32;
        v10 = v9 * v5->f0xb4_f32;
        v11 = v9 * v5->f0xb0_f32;
        v12 = v9 * v5->f0xac_f32 * v4;
        a3->f0x0_f32 = v12;
        v13 = v3 * v11;
        a3->f0x4_f32 = v13;
        v14 = v2 * v10;
        a3->f0x8_f32 = v14;
        v6 = (uint128_t)as_u32(v12);
        v7 = (uint128_t)as_u32(v13);
        v8 = (uint128_t)as_u32(v14);
    }
    if (0.0001f > as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v15 = (struct s_14053c490_32 *)a1->f0x90_64;
                if (v15 != NULL && (v15->f0xf8_8 & 2) == 0) {
                    v16 = (struct s_14053c490_33 *)sub_1403ad960(a1, &local_28, 0);
                    if (v16->f0x8_32 == 0) {
                        v17 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = v16->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"GetTransformAndScale : Zero scale! (%s)", v17) /* likely */;
                    local_20 = 0;
                    v18 = local_28;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                    }
                }
                *(uint128_u *)a2 = *(uint128_u *)&g_1422b4bf0;
                *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)&g_1422b4c00;
                *(uint128_u *)&a2->f0x20_32 = *(uint128_u *)&g_1422b4c10;
                *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)&g_1422b4c20;
                return;
            }
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 208);
    *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)((void *)a1 + 224);
    *(uint128_u *)&a2->f0x20_32 = *(uint128_u *)((void *)a1 + 240);
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)a1 + 256);
    v19 = 1.0f / a3->f0x0_f32;
    v20 = 1.0f / a3->f0x4_f32;
    v21 = 1.0f / a3->f0x8_f32;
    a2->f0x0_f32 = v19 * a2->f0x0_f32;
    a2->f0x4_f32 = v19 * a2->f0x4_f32;
    a2->f0x8_f32 = v19 * a2->f0x8_f32;
    a2->f0x10_f32 = v20 * a2->f0x10_f32;
    a2->f0x14_f32 = v20 * a2->f0x14_f32;
    a2->f0x18_f32 = v20 * a2->f0x18_f32;
    a2->f0x20_f32 = v21 * a2->f0x20_f32;
    a2->f0x24_f32 = v21 * a2->f0x24_f32;
    a2->f0x28_f32 = v21 * a2->f0x28_f32;
    return;
}
