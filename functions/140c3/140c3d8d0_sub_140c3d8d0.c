/* sub_140c3d8d0 @ 0x140c3d8d0
 * 522 bytes, 27 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3d968 sub_1402d7bd0
 *   0x140c3d98e sub_140324c10
 *   0x140c3d9ce sub_1403ec2b0
 *   0x140c3d9f7 sub_140324c10
 *   0x140c3da1a sub_1402d7bd0
 *   0x140c3da37 sub_140324c10
 *   0x140c3da46 sub_1402d3fe0
 *   0x140c3da50 sub_14038f5c0
 *   0x140c3daae (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8c758 g_141d8c758 addr|stored
 * interface:
 *   signature: i32@rax sub_140c3d8d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c3d8d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c3d8d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d8d0_3) == 12, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140c3d8d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d8d0_0) == 424, "");

struct s_140c3d8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct class_2417 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d8d0_32) == 64, "");

struct class_141d8c758; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_32, f0x30_32, f0x38_64, f0x40_64, f0x48_64 */

// 0x140c3d8d0 sub_140c3d8d0 (522 bytes)
// likely: the result (heuristic)
int32_t sub_140c3d8d0(struct s_140c3d8d0_0 *a1, struct s_1402d3fe0_1 *a2, uint8_t a3, struct s_140c3d8d0_3 *a4)
{
    uint32_t v1, v17;
    int32_t v2, v4, v5, v6, v7, v8, v12, v13, v14;
    void *v3;
    uint64_t v9, v11, v15, v18, v19;
    struct s_140c3d8d0_32 *v10;
    struct class_141d8c758 *v16;

    if (a3 == 1) {
        v1 = 514;
    } else if (a3 == 2) {
        v1 = 513;
    } else {
        v1 = 512;
    }
    v2 = a4->f0x8_32 - 4;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a4->f0x0_64;
    v4 = a1->f0x1a4_32;
    v5 = a1->f0x1a0_32;
    v6 = v5 + 1;
    v7 = ((((((uint32_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1)) << 8) | *(uint8_t *)(v3 + 2)) << 8) | *(uint8_t *)(v3 + 3);
    a1->f0x1a0_32 = v6;
    if (v6 > v4) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v4, 64);
        a1->f0x1a4_32 = v8;
        v9 = a1->f0x198_64;
        if (v9 != 0 || v8 >= 1) {
            a1->f0x198_64 = sub_140324c10(v9, (uint32_t)(v8 << 6), 8) /* likely */;
        }
    }
    v10 = (struct s_140c3d8d0_32 *)(a1->f0x198_64 + ((int64_t)v5 << 6));
    if (v10 != NULL) {
        *(uint128_u *)v10 = 0;
        *(uint128_u *)&v10->f0x10_64 = 0;
        *(uint128_u *)&v10->f0x20_64 = 0;
        *(uint128_u *)&v10->f0x30_32 = 0;
    }
    sub_1403ec2b0((void *)v10 + 16, a4);
    v10->f0x30_32 = v7;
    v10->f0x28_32 = 0;
    if (v10->f0x2c_32 != (uint32_t)v7) {
        v10->f0x2c_32 = v7;
        v11 = v10->f0x20_64;
        if (v11 != 0 || v7 >= 1) {
            v10->f0x20_64 = sub_140324c10(v11, (uint32_t)v7, 8) /* likely */;
        }
    }
    v12 = v10->f0x2c_32;
    v13 = v10->f0x28_32 + v7;
    v10->f0x28_32 = v13;
    if (v13 > v12) {
        v14 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 1);
        v10->f0x2c_32 = v14;
        v15 = v10->f0x20_64;
        if (v15 != 0 || v14 >= 1) {
            v10->f0x20_64 = sub_140324c10(v15, (uint32_t)v14, 8) /* likely */;
        }
    }
    sub_1402d3fe0(v10, a2);
    v16 = (struct class_141d8c758 *)sub_14038f5c0(80) /* likely */;
    if (v16 != NULL) {
        v17 = v10->f0x30_32;
        v18 = v10->f0x10_64 + 4;
        v19 = v10->f0x20_64;
        v16->vt = (void *)&g_141d8c758;
        v16->f0x10_64 = v18;
        v16->f0x8_32 = v1;
        v16->f0x18_32 = v2;
        v16->f0x20_64 = v19;
        v16->f0x28_32 = v17;
        v16->f0x30_32 = 0;
        v16->f0x48_64 = 0;
        v16->f0x38_64 = 0;
        v16->f0x40_64 = 0;
    }
    v10->f0x38_64 = (uint64_t)v16;
    v16->vt->vf5(v16) /* likely */;
    return 1;
}
