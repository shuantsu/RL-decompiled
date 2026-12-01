/* sub_1408cb790 @ 0x1408cb790
 * 450 bytes, 30 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cb7ab sub_1408bd6d0
 *   0x1408cb815 sub_14094ce20
 *   0x1408cb843 sub_140324c10
 *   0x1408cb87a sub_1408bd9d0
 *   0x1408cb8d4 sub_1402d7bd0
 *   0x1408cb8f6 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dd428 g_1422dd428 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408cb790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cb790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb790_0) == 132, "");

struct s_1408cb790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb790_32) == 52, "");

struct s_1408cb790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb790_33) == 56, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bd9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cb790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb790_34) == 44, "");

struct s_1408cb790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb790_35) == 412, "");

struct s_1408cb790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb790_36) == 412, "");

struct s_1408cb790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb790_37) == 165, "");

// 0x1408cb790 sub_1408cb790 (450 bytes)
// likely: that there is no result (heuristic)
void sub_1408cb790(struct s_1408cb790_0 *a1)
{
    struct s_1408cb790_32 *v1;
    int32_t v2, v5, v11, v13, v14, v15, v18;
    void *v3;
    int64_t v4;
    struct s_1408cb790_33 *v6;
    struct s_14094ce20_0 *v7;
    uint128_t v8;
    uint64_t v9, v10, v16, v17;
    struct s_1408cb790_34 *v12;

    if (*(uint32_u *)&g_1422dd428 == 0) {
        return;
    }
    v1 = (struct s_1408cb790_32 *)sub_1408bd6d0(a1);
    v2 = v1->f0x30_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (*(uint64_u *)*(uint64_u *)(v3 + (v4 << 3)) == (uint64_t)a1) break;
        v4 = v4 + 1;
        if (v4 >= v2) {
            return;
        }
        v5 = v5 + 1;
    }
    v6 = *(ptr_u *)(v3 + ((int64_t)v5 << 3));
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)&g_1424ffc98;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = sub_14094ce20(v7);
    }
    v6->f0x1c_32 = v8;
    v6->f0x30_32 = 0;
    if (v6->f0x34_32 != 0) {
        v6->f0x34_32 = 0;
        v9 = v6->f0x28_64;
        if (v9 != 0) {
            v6->f0x28_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    v6->f0x20_32 = 0;
    if ((int32_t)a1->f0x80_32 < 1) {
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = (struct s_1408cb790_34 *)sub_1408bd9d0(*(uint64_u *)(v10 + a1->f0x78_64));
        v12->f0x24_f32 = *(float_u *)(*(uint64_u *)(v10 + a1->f0x78_64) + 408) + v12->f0x24_f32;
        *(uint32_u *)(*(uint64_u *)(v10 + a1->f0x78_64) + 408) = 0;
        if ((*(uint8_t *)(*(uint64_u *)(v10 + a1->f0x78_64) + 164) & 0x10) != 0) {
            if (v12->f0x28_32 == 0) {
                v12->f0x28_32 = 1;
            }
        } else {
            v13 = v6->f0x30_32;
            v14 = v6->f0x34_32;
            v15 = v13 + 1;
            v6->f0x30_32 = v15;
            if (v15 > v14) {
                v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 8);
                v6->f0x34_32 = v16;
                v17 = v6->f0x28_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    v6->f0x28_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v6->f0x28_64 + ((int64_t)v13 << 3)) = v12;
            v6->f0x20_32 = v6->f0x20_32 + v12->f0x20_32;
        }
        v18 = v11 + 1;
        v10 = v10 + 8;
        v11 = v18;
    } while (v11 < (int32_t)a1->f0x80_32);
    return;
}
