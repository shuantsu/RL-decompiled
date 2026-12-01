/* sub_14125acd0 @ 0x14125acd0
 * 387 bytes, 36 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f8ea30 g_141f8ea30 addr
 *   0x141f8eab0 g_141f8eab0 addr
 * interface:
 *   signature: i32@rax sub_14125acd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125a7e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14125acd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125acd0_0) == 93, "");

// 0x14125acd0 sub_14125acd0 (387 bytes)
// likely: the result (heuristic)
int32_t sub_14125acd0(struct s_14125acd0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t rbx; // = rbx at entry
    uint64_t r11; // = r11 at entry
    void *v1;
    int8_t v2, v5, v11, v12, v14, v16;
    int32_t v3, v7, v10, v17;
    int64_t v4;
    uint8_t v6, v13, v15;
    uint32_t v8, v9, v18;

    if (a1 == NULL) {
        v1 = (void *)&g_141f8ea30;
    } else if ((a1->f0x5c_8 & 2) != 0) {
        v1 = (void *)&g_141f8eab0;
    } else {
        v1 = (void *)&g_141f8ea30;
    }
    if ((int32_t)a4 >= 1) {
        for (;;) {
            v2 = *(uint8_t *)a3;
            if (v2 < 0 || *(uint8_t *)(v1 + (uint8_t)v2) != 224) break;
            a3 = a3 + 1;
            v3 = (uint32_t)a4 - 1;
            if (v3 <= 0) {
                a4 = (uint32_t)v3;
                break;
            }
            a4 = (uint32_t)v3;
        }
    }
    v4 = (int32_t)a4;
    if ((int32_t)a4 >= 4) {
        do {
            v5 = *(uint8_t *)(a3 + v4 - 1);
            if (v5 > -1) {
                v6 = *(uint8_t *)(v1 + (uint8_t)v5);
            } else {
                v6 = 255;
            }
            if ((v6 | 0x13) != 243) break;
            a4 = (uint32_t)a4 - 1;
            v4 = v4 - 1;
        } while (v4 > 3);
    }
    v7 = (uint32_t)a4 & 0x80000003;
    if (v7 > -1) {
        v8 = v7;
    } else {
        v8 = ((uint32_t)(v7 - 1) | 0xfffffffc) + 1;
    }
    if (v8 != 0) {
        return 0xffffffff;
    }
    if ((int32_t)a4 < 1) {
        v9 = 0;
        return v9;
    }
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(uint8_t *)a3;
        if (v11 > -1) {
            r11 = *(uint8_t *)(v1 + (uint8_t)v11);
        } else {
            r11 = (r11 & 0xffffffffffffff00) | 255;
        }
        v12 = *(uint8_t *)(a3 + 1);
        if (v12 > -1) {
            v13 = *(uint8_t *)(v1 + (uint8_t)v12);
        } else {
            v13 = 255;
        }
        v14 = *(uint8_t *)(a3 + 2);
        if (v14 > -1) {
            v15 = *(uint8_t *)(v1 + (uint8_t)v14);
        } else {
            v15 = 255;
        }
        v16 = *(uint8_t *)(a3 + 3);
        if (v16 > -1) {
            rbx = *(uint8_t *)(v1 + (uint8_t)v16);
        } else {
            rbx = (rbx & 0xffffffffffffff00) | 255;
        }
        if ((int8_t)(v13 | (uint8_t)r11) < 0) {
            return 0xffffffff;
        }
        if ((int8_t)((uint8_t)rbx | v15) < 0) {
            return 0xffffffff;
        }
        v9 = v9 + 3;
        v17 = v10 + 4;
        v18 = ((((((uint32_t)(uint8_t)r11 << 6) | v13) << 6) | v15) << 6) | (uint8_t)rbx;
        *(uint8_t *)a2 = (uint8_t)(v18 >> 16);
        *(uint8_t *)(a2 + 1) = (uint8_t)(v18 >> 8);
        *(uint8_t *)(a2 + 2) = v18;
        a3 = a3 + 4;
        v4 = v18 >> 8;
        v10 = v17;
        a2 = a2 + 3;
    } while (v10 < (int32_t)a4);
    return v9;
}
