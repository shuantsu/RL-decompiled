/* sub_14057a570 @ 0x14057a570
 * 697 bytes, 15 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057a59d (indirect)
 *   0x14057a5b7 (indirect)
 *   0x14057a5ea (indirect)
 *   0x14057a5f3 sub_14041a790
 *   0x14057a60c (indirect)
 *   0x14057a60f sub_14041a690
 *   0x14057a628 (indirect)
 *   0x14057a62b sub_140450250
 *   0x14057a644 (indirect)
 *   0x14057a64d sub_140498d70
 *   0x14057a6bf sub_140498d70
 *   0x14057a75e sub_14057d9c0
 *   0x14057a76c (indirect)
 *   0x14057a782 (indirect)
 *   0x14057a78e (indirect)
 *   0x14057a807 sub_140a74970
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c4770 g_1422c4770 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1422fb640 g_1422fb640 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f7370 g_1424f7370 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_14057a570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_14057a570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a570_1) == 144, "");

struct s_14057a570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[44];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a570_0) == 80, "");

struct s_14057a570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a570_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14057a570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a570_33) == 76, "");

struct s_14057a570_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057a570_34) == 8, "");

// 0x14057a570 sub_14057a570 (697 bytes)
// likely: that there is no result (heuristic)
void sub_14057a570(struct s_14057a570_0 *a1, struct s_14057a570_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v8, *v10, *v13, *v16, *v22, *v25, *v31, *v33;
    uint64_t v2, v5, v7, v9, v14, v23, v32;
    struct s_14057a570_32 *v11;
    int32_t v12, v17, v21, v26;
    uint32_t v15, v18, v24, v27, v29, v30, v34;
    struct s_14057d9c0_2 *v19;
    struct s_14057a570_33 *v20;
    struct s_14057a570_34 *v28;

    v1 = (void *)a1->f0x18_64;
    v2 = VCALL(v1, 1)(v1) /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 153)(v3, *(uint64_u *)v2, 0) /* likely */;
    if (a1->f0x4c_32 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 176)(v4, 1, &g_1422b1540, 0, 0, 0, 0) /* likely */;
        a1->f0x4c_32 = 0;
    }
    v5 = sub_14041a790();
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 91)(v6, v5) /* likely */;
    v7 = sub_14041a690();
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 151)(v8, v7) /* likely */;
    v9 = sub_140450250();
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 149)(v10, v9) /* likely */;
    v11 = (struct s_14057a570_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v12 = v11->f0x48_32;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = v11->f0x40_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v11 + 56 : 0) | v14) + (((uint64_t)((int64_t)v12 - 1) & 0x422fb640) << 2));
        if (v15 == -1) {
            v13 = NULL;
        } else {
            v16 = (void *)v11->f0x0_64;
            v17 = v15;
            for (;;) {
                v13 = v16 + (int64_t)v17 * 24;
                if (*(uint64_u *)v13 == (uint64_t)&g_1422fb640) break;
                v18 = *(uint32_u *)(v13 + 16);
                if (v18 == -1) {
                    v13 = NULL;
                    break;
                }
                v17 = v18;
            }
        }
    }
    v19 = *(ptr_u *)(v13 == NULL ? 0 : (uint64_t)v13 + 8);
    v20 = (struct s_14057a570_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v21 = v20->f0x48_32;
    if (v21 == 0) {
        v22 = NULL;
    } else {
        v23 = v20->f0x40_64;
        v24 = *(uint32_u *)(((v23 == 0 ? (uint64_t)v20 + 56 : 0) | v23) + (((uint64_t)((int64_t)v21 - 1) & 0x422c4770) << 2));
        if (v24 == -1) {
            v22 = NULL;
        } else {
            v25 = (void *)v20->f0x0_64;
            v26 = v24;
            for (;;) {
                v22 = v25 + (int64_t)v26 * 24;
                if (*(uint64_u *)v22 == (uint64_t)&g_1422c4770) break;
                v27 = *(uint32_u *)(v22 + 16);
                if (v27 == -1) {
                    v22 = NULL;
                    break;
                }
                v26 = v27;
            }
        }
    }
    v28 = *(ptr_u *)(v22 == NULL ? 0 : (uint64_t)v22 + 8);
    sub_14057d9c0(&g_1424f7370, *(uint64_u *)&g_1422f6950, v19, v28, 32, 0, 0);
    VCALL(v28, 13)(v28, a2) /* likely */;
    v29 = *(uint32_u *)&g_142505ff0;
    v30 = *(uint32_u *)&g_142505fec;
    v31 = (void *)a1->f0x18_64;
    v32 = VCALL(v31, 3)(v31) /* likely */;
    v33 = (void *)a1->f0x18_64;
    v34 = (uint32_t)VCALL(v33, 2)(v33) /* likely */;
    sub_140a74970(a2->f0x68_32, a2->f0x6c_32, a2->f0x78_32, a2->f0x7c_32, (uint32_t)v_sitof32x4((uint128_t)a2->f0x80_32), (uint32_t)v_sitof32x4((uint128_t)a2->f0x84_32), (uint32_t)v_sitof32x4((uint128_t)a2->f0x88_32), (uint32_t)v_sitof32x4((uint128_t)a2->f0x8c_32), v34, (uint32_t)v32, v30, v29, 0);
    return;
}
