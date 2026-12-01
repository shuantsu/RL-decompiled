/* sub_140a8a160 @ 0x140a8a160
 * 648 bytes, 26 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8a1c4 sub_1402d7bd0
 *   0x140a8a1e4 sub_140324c10
 *   0x140a8a1f5 sub_1402d58b0
 *   0x140a8a240 class_141d2d710::class_141d2d710
 *   0x140a8a25b sub_140451380
 *   0x140a8a284 sub_140a8ee60
 *   0x140a8a2bb (indirect)
 *   0x140a8a2c6 sub_1404384d0
 *   0x140a8a2d8 sub_140324820
 *   0x140a8a2e7 class_141d2d710::class_141d2d710
 *   0x140a8a371 sub_140a13a50
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a8a160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a0b8f0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct class_141d2d710; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa4_32 */

struct s_140a8a160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8a160_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a8a160 sub_140a8a160 (648 bytes)
// likely: the result (heuristic)
void *sub_140a8a160(struct s_140a8a160_0 *a1, void *a2, struct class_141d2d710 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v5, v15, v21, v26;
    uint32_t v2, v22;
    uint64_t v6, v8, v10, v11, v13, v17, v20, v23, v24, v27, v28, v29;
    struct s_1402d58b0_0 *v7;
    struct class_141d2d710 *v9;
    void *v12, *v16, *v18, *v19, *v25;
    uint8_t v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = v2 + 1;
        a1->f0x8_32 = v3;
        v4 = a1->f0xc_32;
        if (v3 > v4) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 168);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 168), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)(v8 * 168 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        v7 = (void *)a1 + 16;
    }
    v9 = (struct class_141d2d710 *)((int64_t)(int32_t)v8 * 168 + a1->f0x0_64);
    v10 = a1->f0x20_64;
    v11 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v9 != NULL) {
        class_141d2d710__ctor(v9, a3);
        v9->f0xa0_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v12 = (void *)v9 + 40;
    v13 = sub_140451380(v12);
    shadow_1 = v13;
    if (a1->f0x8_32 - a1->f0x34_32 == 1) {
        v14 = 0;
    } else {
        sub_140a8ee60(a1, &shadow_0, (uint32_t)v13, v12);
        v15 = shadow_0;
        v14 = v15 != -1;
        if (v15 != -1) {
            v16 = (void *)((int64_t)v15 * 168 + a1->f0x0_64);
            v17 = *(uint64_u *)(v16 + 136);
            if (v17 != 0) {
                v18 = *(ptr_u *)&g_1424f43b0;
                VCALL(v18, 230)(v18, v17) /* likely */;
            }
            sub_1404384d0(v16 + 24);
            *(uint64_u *)(v16 + 16) = 0;
            v19 = v16 + 8;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)v19 = 0;
            }
            class_141d2d710__ctor((struct class_141d2d710 *)v16, v9);
            v21 = *(uint32_u *)a2;
            if ((int32_t)a1->f0x34_32 < 1) {
                v22 = 0xffffffff;
            } else {
                v22 = a1->f0x30_32;
            }
            *(uint32_u *)((int64_t)v21 * 168 + a1->f0x0_64) = v22;
            a1->f0x30_32 = v21;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            v23 = a1->f0x20_64;
            v24 = ((v23 == 0 ? (uint64_t)v7 : 0) | v23) + ((int64_t)(v21 / 32) << 2);
            *(uint32_u *)v24 = *(uint32_u *)v24 & ~shl32(1, (uint8_t)((uint32_t)v21 & 0x1f));
            *(uint32_u *)a2 = v15;
            v8 = (uint32_t)v15;
        }
    }
    v25 = (void *)shadow_3;
    if (v25 != NULL) {
        *(uint32_u *)v25 = v14;
    }
    if (v14 == 0) {
        if ((uint32_t)sub_140a13a50(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v26 = (a1->f0x48_32 - 1) & shadow_1;
            v9->f0xa4_32 = v26;
            v27 = (uint64_t)a1 + 56;
            v28 = a1->f0x40_64;
            v9->f0xa0_32 = *(uint32_u *)(((v28 == 0 ? v27 : 0) | v28) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v26) << 2));
            v29 = a1->f0x40_64;
            *(uint32_u *)(((v29 == 0 ? v27 : 0) | v29) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v26) << 2)) = v8;
        }
    }
    return a2;
}
