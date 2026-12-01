/* sub_140458f00 @ 0x140458f00
 * 756 bytes, 18 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140458f26 sub_14054a2f0
 *   0x140458f60 sub_140a8b760
 *   0x140458f94 (indirect)
 *   0x140458f9d sub_14041a790
 *   0x140458fb6 (indirect)
 *   0x140458fb9 sub_14041a690
 *   0x140458fd2 (indirect)
 *   0x140458fd5 sub_140450250
 *   0x140458fee (indirect)
 *   0x140458ff7 sub_140498d70
 *   0x140459070 sub_140498d70
 *   0x14045910f sub_14057d9c0
 *   0x14045911d (indirect)
 *   0x140459187 sub_140a74970
 *   0x1404591ae sub_140a8f450
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422b73f0 g_1422b73f0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1422fb640 g_1422fb640 addr
 *   0x1424f3a44 g_1424f3a44 read 4
 *   0x1424f3b00 g_1424f3b00 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 8
 * interface:
 *   signature: i32@rax sub_140458f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140458f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458f00_1) == 144, "");

struct s_140458f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458f00_0) == 80, "");

struct s_140458f00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458f00_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140458f00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458f00_33) == 76, "");

struct s_140458f00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458f00_34) == 8, "");

// 0x140458f00 sub_140458f00 (756 bytes)
// likely: the result (heuristic)
int32_t sub_140458f00(struct s_140458f00_0 *a1, struct s_140458f00_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v10, *v13, *v19, *v22;
    uint64_t v2, v4, v6, v11, v20;
    struct s_140458f00_32 *v8;
    int32_t v9, v14, v18, v23;
    uint32_t v12, v15, v21, v24, v26, v27;
    struct s_14057d9c0_2 *v16;
    struct s_140458f00_33 *v17;
    struct s_140458f00_34 *v25;
    uint128_t v28, v29, v30, v31;
    uint32_t local_78;
    uint128_t local_28;

    if (*(uint32_u *)&g_1424f3a44 == 0) {
        return 0;
    }
    if ((uint32_t)sub_14054a2f0(*(uint32_u *)&g_1422c2a40) == 0) {
        return 0;
    }
    local_78 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    if (a1->f0x4c_32 != 0) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 176)(v1, 1, &g_1422b1540, 0, 0, 0, 0) /* likely */;
        a1->f0x4c_32 = 0;
    }
    v2 = sub_14041a790();
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 91)(v3, v2) /* likely */;
    v4 = sub_14041a690();
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 151)(v5, v4) /* likely */;
    v6 = sub_140450250();
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 149)(v7, v6) /* likely */;
    v8 = (struct s_140458f00_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v9 = v8->f0x48_32;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = v8->f0x40_64;
        v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)v8 + 56 : 0) | v11) + (((uint64_t)((int64_t)v9 - 1) & 0x422fb640) << 2));
        if (v12 == -1) {
            v10 = NULL;
        } else {
            v13 = (void *)v8->f0x0_64;
            v14 = v12;
            for (;;) {
                v10 = v13 + (int64_t)v14 * 24;
                if (*(uint64_u *)v10 == (uint64_t)&g_1422fb640) break;
                v15 = *(uint32_u *)(v10 + 16);
                if (v15 == -1) {
                    v10 = NULL;
                    break;
                }
                v14 = v15;
            }
        }
    }
    v16 = *(ptr_u *)(v10 == NULL ? 0 : (uint64_t)v10 + 8);
    v17 = (struct s_140458f00_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v18 = v17->f0x48_32;
    if (v18 == 0) {
        v19 = NULL;
    } else {
        v20 = v17->f0x40_64;
        v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)v17 + 56 : 0) | v20) + (((uint64_t)((int64_t)v18 - 1) & 0x422b73f0) << 2));
        if (v21 == -1) {
            v19 = NULL;
        } else {
            v22 = (void *)v17->f0x0_64;
            v23 = v21;
            for (;;) {
                v19 = v22 + (int64_t)v23 * 24;
                if (*(uint64_u *)v19 == (uint64_t)&g_1422b73f0) break;
                v24 = *(uint32_u *)(v19 + 16);
                if (v24 == -1) {
                    v19 = NULL;
                    break;
                }
                v23 = v24;
            }
        }
    }
    v25 = *(ptr_u *)(v19 == NULL ? 0 : (uint64_t)v19 + 8);
    sub_14057d9c0(&g_1424f3b00, *(uint64_u *)&g_1422f6950, v16, v25, 32, 0, 0);
    VCALL(v25, 13)(v25, a2) /* likely */;
    v26 = *(uint32_u *)&g_142505fec;
    v27 = *(uint64_u *)&g_142505ff0;
    v28 = v_sitof32x4((uint128_t)a2->f0x8c_32);
    v29 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v30 = v_sitof32x4((uint128_t)a2->f0x84_32);
    v31 = v_sitof32x4((uint128_t)a2->f0x80_32);
    sub_140a74970(v31, v30, v29, v28, (uint32_t)v31, (uint32_t)v30, (uint32_t)v29, (uint32_t)v28, v26, v27, v26, v27, 0);
    local_28 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    sub_140a8f450(&g_142505eb0, 1, 0, &local_28);
    return 1;
}
