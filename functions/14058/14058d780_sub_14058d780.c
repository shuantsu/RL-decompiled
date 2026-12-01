/* sub_14058d780 @ 0x14058d780
 * 967 bytes, 26 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6930, unwind sub_1419c6950, unwind sub_1419c6960
 * calls:
 *   0x14058d797 sub_140450250
 *   0x14058d7b0 (indirect)
 *   0x14058d7b3 sub_14041a790
 *   0x14058d7cc (indirect)
 *   0x14058d7cf sub_1404503d0
 *   0x14058d7e8 (indirect)
 *   0x14058d82e sub_140550340
 *   0x14058d83b atexit
 *   0x14058d863 (indirect)
 *   0x14058d86f sub_140498d70
 *   0x14058d8ef sub_140498d70
 *   0x14058d98e sub_14057d9c0
 *   0x14058d999 sub_1405996e0
 *   0x14058d9e8 sub_1405778a0
 *   0x14058da39 (indirect)
 *   0x14058da48 sub_1405778a0
 *   0x14058da9d (indirect)
 *   0x14058dab7 sub_140a9d7d0
 *   0x14058db2c sub_140a74970
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141c09d90 g_141c09d90 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c81f0 g_1422c81f0 addr
 *   0x1422c83f0 g_1422c83f0 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f7b10 g_1424f7b10 arg
 *   0x1424f7c08 g_1424f7c08 write|arg 8
 *   0x1424f7c18 g_1424f7c18 write 16
 *   0x1424f7c28 g_1424f7c28 read|write 1,4
 *   0x1424f7c30 g_1424f7c30 read|write 8
 *   0x1424f7c38 g_1424f7c38 read|write 4
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_14058d780(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040ecf0_1 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14058d780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058d780_0) == 144, "");

struct s_14058d780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058d780_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14058d780_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058d780_33) == 76, "");

struct s_14058d780_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14058d780_34) == 292, "");

// 0x14058d780 sub_14058d780 (967 bytes)
// likely: that there is no result (heuristic)
void sub_14058d780(struct s_14058d780_0 *a1)
{
    uint64_t v1, v3, v5, v12, v21;
    void *v2, *v4, *v6, *v8, *v11, *v14, *v20, *v23, *v29, *v32;
    uint32_t v7, v13, v16, v22, v25, v28, v31, v33, v34;
    struct s_14058d780_32 *v9;
    int32_t v10, v15, v19, v24;
    struct s_14057d9c0_2 *v17;
    struct s_14058d780_33 *v18;
    struct s_14058d780_34 *v26;
    uint16_t v27, v30;
    uint128_t v35, v36;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = sub_140450250();
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 149)(v2, v1) /* likely */;
    v3 = sub_14041a790();
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 91)(v4, v3) /* likely */;
    v5 = sub_1404503d0();
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 150)(v6, v5) /* likely */;
    v7 = *(uint32_u *)&g_1424f7c38;
    if (((uint8_t)v7 & 1) == 0) {
        *(uint32_u *)&g_1424f7c38 = v7 | 1;
        *(uint128_u *)&g_1424f7c18 = 0;
        *(uint32_u *)&g_1424f7c28 = *(uint32_u *)&g_1424f7c28 & 0xfffffffe;
        *(ptr_u *)&g_1424f7c08 = (void *)&g_141c09d90;
        *(uint64_u *)&g_1424f7c30 = 0;
        sub_140550340(&g_1424f7c08);
        atexit(sub_141a0bce0);
    }
    if ((*(uint8_t *)&g_1424f7c28 & 1) == 0) {
        for (;;) {
        }
    }
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 151)(v8, *(uint64_u *)&g_1424f7c30) /* likely */;
    v9 = (struct s_14058d780_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v10 = v9->f0x48_32;
    if (v10 == 0) {
        v11 = NULL;
    } else {
        v12 = v9->f0x40_64;
        v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v9 + 56 : 0) | v12) + (((uint64_t)((int64_t)v10 - 1) & 0x422c81f0) << 2));
        if (v13 == -1) {
            v11 = NULL;
        } else {
            v14 = (void *)v9->f0x0_64;
            v15 = v13;
            for (;;) {
                v11 = v14 + (int64_t)v15 * 24;
                if (*(uint64_u *)v11 == (uint64_t)&g_1422c81f0) break;
                v16 = *(uint32_u *)(v11 + 16);
                if (v16 == -1) {
                    v11 = NULL;
                    break;
                }
                v15 = v16;
            }
        }
    }
    v17 = *(ptr_u *)(v11 == NULL ? 0 : (uint64_t)v11 + 8);
    v18 = (struct s_14058d780_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v19 = v18->f0x48_32;
    if (v19 == 0) {
        v20 = NULL;
    } else {
        v21 = v18->f0x40_64;
        v22 = *(uint32_u *)(((v21 == 0 ? (uint64_t)v18 + 56 : 0) | v21) + (((uint64_t)((int64_t)v19 - 1) & 0x422c83f0) << 2));
        if (v22 == -1) {
            v20 = NULL;
        } else {
            v23 = (void *)v18->f0x0_64;
            v24 = v22;
            for (;;) {
                v20 = v23 + (int64_t)v24 * 24;
                if (*(uint64_u *)v20 == (uint64_t)&g_1422c83f0) break;
                v25 = *(uint32_u *)(v20 + 16);
                if (v25 == -1) {
                    v20 = NULL;
                    break;
                }
                v24 = v25;
            }
        }
    }
    v26 = *(ptr_u *)(v20 == NULL ? 0 : (uint64_t)v20 + 8);
    sub_14057d9c0(&g_1424f7b10, *(uint64_u *)&g_1422f6950, v17, v26, 32, 0, 0);
    sub_1405996e0(v17, a1);
    shadow_0 = as_u32(1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec);
    shadow_0_4 = as_u32(1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0);
    if ((v26->f0x20_8 & 1) == 0) {
        sub_1405778a0(v26);
    }
    v27 = v26->f0x11c_16;
    v28 = v27 > 7 ? 8 : (uint32_t)v27;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 134)(v29, v26->f0x60_64, v26->f0x118_16, v26->f0x11a_16, v28, &shadow_0, 0xffffffff) /* likely */;
    }
    if ((v26->f0x20_8 & 1) == 0) {
        sub_1405778a0(v26);
    }
    v30 = v26->f0x122_16;
    v31 = v30 > 3 ? 4 : (uint32_t)v30;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_1424f43b0;
        VCALL(v32, 134)(v32, v26->f0x60_64, v26->f0x11e_16, v26->f0x120_16, v31, (void *)a1 + 692, 0xffffffff) /* likely */;
    }
    sub_140a9d7d0((void *)v26 + 292, a1, v26, 0, 0);
    v33 = a1->f0x8c_32;
    v34 = a1->f0x88_32;
    v35 = v_sitof32x4((uint128_t)v33);
    v36 = v_sitof32x4((uint128_t)v34);
    sub_140a74970(0.0f, 0.0f, v36, v35, (uint32_t)v_sitof32x4((uint128_t)a1->f0x80_32), (uint32_t)v_sitof32x4((uint128_t)a1->f0x84_32), (uint32_t)v36, (uint32_t)v35, v34, v33, *(uint32_u *)&g_142505fec, *(uint32_u *)&g_142505ff0, 0);
    return;
}
