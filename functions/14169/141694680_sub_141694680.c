/* sub_141694680 @ 0x141694680
 * 360 bytes, 19 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416946c1 (indirect)
 *   0x141694727 sub_141694b10
 *   0x14169474b sub_141694b10
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141694680(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141694680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[20];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* struct s_141694680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694680_0) == 624, "");

struct s_141694680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694680_32) == 57, "");

// 0x141694680 sub_141694680 (360 bytes)
// likely: the result (heuristic)
uint64_t sub_141694680(struct s_141694680_0 *a1)
{
    struct s_141694680_32 *v1;
    uint64_t v2, v3, v6, v11;
    int32_t v4, v7, v8, v9, v14, v15, v19, v23;
    void *v5, *v13, *v20;
    bool v10;
    uint32_t v12, v16, v18;
    int64_t v17, v21;
    uint8_t v22;

    v1 = (struct s_141694680_32 *)a1->f0x268_64;
    if (a1->f0x64_32 != 1) {
        v1->f0x38_8 = 0;
        v2 = 0;
    } else {
        v1->f0x38_8 = 1;
        v2 = 510;
    }
    v3 = VCALL(&a1->f0x8_64, 2)(a1, 1, (uint32_t)(v2 + 256), a1->f0x7c_32) /* likely */;
    v4 = v1->f0x28_32;
    v1->f0x30_64 = v3;
    if ((int32_t)a1->f0x7c_32 < 1) {
        return v3;
    }
    v5 = (void *)v1 + 60;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)v5;
        v9 = v4 / v8;
        v10 = (uint32_t)v2 == 0;
        if (!v10) {
            v11 = v1->f0x30_64 + v6;
            *(uint64_u *)v11 = *(uint64_u *)v11 + 255;
        }
        v12 = v8 - 1;
        v13 = *(ptr_u *)(v6 + v1->f0x30_64);
        v14 = (uint32_t)sub_141694b10(a1, __noarg, 0, v12);
        v15 = 0;
        v16 = 0;
        v17 = 0;
        do {
            if (v15 <= v14) goto continue_b11;
            for (;;) {
                v18 = v16 + 1;
                v19 = (uint32_t)sub_141694b10(a1, __noarg, v18, v12);
                if (v15 > v19) {
                    v16 = v18;
                } else {
                    v16 = v18;
                    v14 = v19;
                    break;
                }
            }
        continue_b11:
            *(uint8_t *)(v13 + v17) = (uint8_t)v9 * (uint8_t)v16;
            v17 = v17 + 1;
            v15 = v15 + 1;
        } while (v17 < 256);
        if (v10) {
            v3 = (uint8_t)v16;
            goto continue_b16;
        }
        v20 = v13 - 1;
        v21 = 1;
        do {
            *(uint8_t *)v20 = *(uint8_t *)v13;
            v22 = *(uint8_t *)(v13 + 255);
            *(uint8_t *)(v13 + v21 + 255) = v22;
            v21 = v21 + 1;
            v20 = v20 - 1;
        } while (v21 < 256);
        v3 = v22;
    continue_b16:
        v23 = v7 + 1;
        v5 = v5 + 4;
        v4 = v9;
        v6 = v6 + 8;
        v7 = v23;
    } while (v7 < (int32_t)a1->f0x7c_32);
    return v3;
}
