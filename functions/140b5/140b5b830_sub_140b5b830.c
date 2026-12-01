/* sub_140b5b830 @ 0x140b5b830
 * 821 bytes, 21 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5b85e sub_14041a790
 *   0x140b5b870 (indirect)
 *   0x140b5b877 sub_14041a690
 *   0x140b5b889 (indirect)
 *   0x140b5b89f (indirect)
 *   0x140b5b8ab sub_140498d70
 *   0x140b5b920 sub_140498d70
 *   0x140b5b9a3 sub_14041a810
 *   0x140b5b9b4 sub_1405778a0
 *   0x140b5ba0d (indirect)
 *   0x140b5ba1a sub_14041a810
 *   0x140b5ba2b sub_1405778a0
 *   0x140b5ba79 (indirect)
 *   0x140b5baa5 sub_14057d9c0
 *   0x140b5bb1f sub_140a74970
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1422fc910 g_1422fc910 addr
 *   0x1422fcd10 g_1422fcd10 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142509650 g_142509650 arg
 * interface:
 *   signature: void sub_140b5b830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b43ec0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b5b830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b830_1) == 144, "");

struct s_140b5b830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[112];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b830_0) == 168, "");

struct s_140b5b830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b830_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140b5b830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b830_33) == 76, "");

struct s_140b5b830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5b830_34) == 292, "");

// 0x140b5b830 sub_140b5b830 (821 bytes)
// likely: that there is no result (heuristic)
void sub_140b5b830(struct s_140b5b830_0 *a1, struct s_140b5b830_1 *a2)
{
    uint64_t v1, v3, v9, v18, v24, v25, v27, v28;
    void *v2, *v4, *v5, *v8, *v11, *v17, *v20, *v26, *v29, *v34;
    struct s_140b5b830_32 *v6;
    int32_t v7, v12, v16, v21, v31, v32;
    uint32_t v10, v13, v19, v22, v30, v33;
    struct s_14057d9c0_2 *v14;
    struct s_140b5b830_33 *v15;
    struct s_140b5b830_34 *v23;

    v1 = sub_14041a790();
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 91)(v2, v1) /* likely */;
    v3 = sub_14041a690();
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 151)(v4, v3) /* likely */;
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 156)(v5, 7) /* likely */;
    v6 = (struct s_140b5b830_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v7 = v6->f0x48_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = v6->f0x40_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)v6 + 56 : 0) | v9) + (((uint64_t)((int64_t)v7 - 1) & 0x422fc910) << 2));
        if (v10 == -1) {
            v8 = NULL;
        } else {
            v11 = (void *)v6->f0x0_64;
            v12 = v10;
            for (;;) {
                v8 = v11 + (int64_t)v12 * 24;
                if (*(uint64_u *)v8 == (uint64_t)&g_1422fc910) break;
                v13 = *(uint32_u *)(v8 + 16);
                if (v13 == -1) {
                    v8 = NULL;
                    break;
                }
                v12 = v13;
            }
        }
    }
    v14 = *(ptr_u *)(v8 == NULL ? 0 : (uint64_t)v8 + 8);
    v15 = (struct s_140b5b830_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v16 = v15->f0x48_32;
    if (v16 == 0) {
        v17 = NULL;
    } else {
        v18 = v15->f0x40_64;
        v19 = *(uint32_u *)(((v18 == 0 ? (uint64_t)v15 + 56 : 0) | v18) + (((uint64_t)((int64_t)v16 - 1) & 0x422fcd10) << 2));
        if (v19 == -1) {
            v17 = NULL;
        } else {
            v20 = (void *)v15->f0x0_64;
            v21 = v19;
            for (;;) {
                v17 = v20 + (int64_t)v21 * 24;
                if (*(uint64_u *)v17 == (uint64_t)&g_1422fcd10) break;
                v22 = *(uint32_u *)(v17 + 16);
                if (v22 == -1) {
                    v17 = NULL;
                    break;
                }
                v21 = v22;
            }
        }
    }
    v23 = *(ptr_u *)(v17 == NULL ? 0 : (uint64_t)v17 + 8);
    v24 = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x28_32 << 3) + 112);
    v25 = sub_14041a810();
    if ((v23->f0x20_8 & 1) == 0) {
        sub_1405778a0(v23);
    }
    if (v23->f0x11a_16 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 107)(v26, v23->f0x60_64, v23->f0x118_16, v23->f0x11c_16, v25, v24, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v27 = a1->f0xa0_64;
    v28 = sub_14041a810();
    if ((v23->f0x20_8 & 1) == 0) {
        sub_1405778a0(v23);
    }
    if (v23->f0x120_16 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 107)(v29, v23->f0x60_64, v23->f0x11e_16, v23->f0x122_16, v28, v27, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    sub_14057d9c0(&g_142509650, *(uint64_u *)&g_1422f6950, v14, v23, 32, 0, 0);
    v30 = a1->f0x2c_32;
    v31 = a2->f0x8c_32;
    v32 = a2->f0x88_32;
    v33 = v_sitof32x4((uint128_t)v30);
    sub_140a74970(0.0f, 0.0f, v_sitof32x4((uint128_t)(uint32_t)(v32 / 4)), v_sitof32x4((uint128_t)(uint32_t)(v31 / 4)), 0, 0, v33, v33, v32, v31, v30, v30, 0);
    v34 = *(ptr_u *)&g_1424f43b0;
    VCALL(v34, 156)(v34, 15) /* likely */; return;
}
