/* sub_140ed90c0 @ 0x140ed90c0
 * 599 bytes, 24 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed90f0 sub_14037ba50
 *   0x140ed9196 sub_14094c9e0
 *   0x140ed91a5 sub_140425920
 *   0x140ed922a sub_1402d7bd0
 *   0x140ed924d sub_140324c10
 *   0x140ed92b6 sqrt (import)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140ed90c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ed90c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64; /* struct s_140ed90c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed90c0_0) == 1944, "");

struct s_140ed90c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed90c0_1) == 16, "");

struct s_140ed90c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140ed90c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed90c0_32) == 528, "");

struct s_140ed90c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_140ed90c0_34 * */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed90c0_33) == 188, "");

struct s_140ed90c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140425920_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed90c0_34) == 16, "");

struct s_140425920_0; /* likely: accessed elsewhere (types.h) */

struct s_140ed90c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed90c0_35) == 76, "");

// 0x140ed90c0 sub_140ed90c0 (599 bytes)
// likely: that there is no result (heuristic)
void sub_140ed90c0(struct s_140ed90c0_0 *a1, struct s_140ed90c0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2, v8, v18, v19, v28;
    uint32_t v3;
    struct s_140ed90c0_32 *v4;
    struct s_140ed90c0_33 *v5;
    struct s_140425920_0 *v6;
    uint128_t v7, v15, v16, v26, v27;
    void *v9, *v11, *v23;
    uint64_t v10, v12, v20;
    float v13, v17, v21, v22, v24, v25;
    struct s_140ed90c0_35 *v14;
    uint64_t local_88;

    v1 = a7;
    v2 = a5;
    *(uint32_u *)a3 = 0;
    if (a2->f0x8_32 == 0) {
        sub_14037ba50(a2, (void *)a1 + 3088);
    }
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    while (v1 == 0 || *(int32_u *)a3 < v1) {
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        v4 = *(ptr_u *)&g_1424ffc98;
        if (v4 != NULL) {
            v5 = (struct s_140ed90c0_33 *)v4->f0x208_64;
            if (v5 != NULL && (int32_t)v5->f0xb8_32 >= 2) {
                v6 = *(ptr_u *)(v5->f0xb0_64 + 8);
                if (v6 != NULL) {
                    sub_14094c9e0(v4, /*out xmm0*/ &v7);
                    sub_140425920(v6, __noarg, v7);
                }
            }
        }
        v8 = a2->f0x8_32;
        v9 = (void *)a2->f0x0_64;
        v10 = (int64_t)v8 * 12;
        v11 = v9 + v10;
        v12 = *(uint64_u *)(v11 - 12);
        v13 = *(float_u *)(v11 - 4);
        local_88 = v12;
        v14 = (struct s_140ed90c0_35 *)a1->f0x790_64;
        if (v14 == NULL) {
            v15 = *(uint32_u *)&g_1423e7980;
            v16 = *(uint32_u *)&g_1423e7984;
            v17 = *(float_u *)&g_1423e7988;
        } else {
            v15 = (uint128_t)as_u32(v14->f0x40_f32 * 50.0f);
            v16 = (uint128_t)as_u32(v14->f0x44_f32 * 50.0f);
            v17 = v14->f0x48_f32 * 50.0f;
        }
        v18 = a2->f0xc_32;
        v19 = v8 + 1;
        a2->f0x8_32 = v19;
        if (v19 > v18) {
            v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 12);
            a2->f0xc_32 = v20;
            v9 = (void *)a2->f0x0_64;
            if (v9 != NULL || (int32_t)v20 >= 1) {
                v9 = (void *)sub_140324c10(v9, (uint32_t)(v20 * 3) << 2, 8) /* likely */;
                a2->f0x0_64 = (uint64_t)v9;
            }
        }
        v21 = as_f32((uint32_t)v12) - as_f32((uint32_t)v15);
        v22 = as_f32((uint32_t)(v12 >> 32)) - as_f32((uint32_t)v16);
        v23 = v9 + v10;
        *(uint64_u *)v23 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v24 = v13 - v17;
        *(float_u *)(v23 + 8) = v17;
        v25 = v22 * v22 + v21 * v21 + v24 * v24;
        v26 = v_fconvert32to64x2((uint64_t)as_u32(v25));
        if (0.0 > as_f64((uint64_t)v26)) {
            v27 = sqrt(v26, (int64_t)v8 * 3, v25, v9) /* likely */;
        } else {
            v27 = v_fsqrt64x2(v26);
        }
        v28 = v3 + 1;
        *(float_u *)a4 = (float)as_f64((uint64_t)v27) + *(float_u *)a4;
        if (v28 >= v2) break;
        v3 = v28;
    }
    return;
}
