/* sub_141282b10 @ 0x141282b10
 * 356 bytes, 20 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141282b22 __chkstk
 *   0x141282b4c sub_1411e2540
 *   0x141282bcf sub_141282f10
 *   0x141282c00 sub_1411e3390
 *   0x141282c4d sub_1411e2550
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141282b10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141282b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141282b10_32 * */
    uint64_t f0x48_64; /* struct s_1411e3610_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282b10_0) == 80, "");

struct s_141282b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282b10_32) == 24, "");

struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

// 0x141282b10 sub_141282b10 (356 bytes)
// likely: the result (heuristic)
int32_t sub_141282b10(struct s_141282b10_0 *a1, void *a2, uint32_t a3)
{
    struct s_141282b10_32 *v1;
    int32_t v2, v3, v10, v11, v14, v15;
    uint64_t v4, v6;
    uint32_t v5, v8, v9, v13;
    void *v7, *v12;

    __chkstk();
    if (a3 == 0) {
        return 0;
    }
    v1 = (struct s_141282b10_32 *)a1->f0x40_64;
    v2 = a3 - 1;
    sub_1411e2540(a1, 15);
    v3 = v1->f0x10_32;
    if (v3 < 1) {
        v4 = (uint32_t)v2;
        v5 = 0;
    } else {
        v6 = (int32_t)v1->f0x14_32 + v1->f0x8_64;
        v7 = (void *)v6;
        v5 = 0;
        v8 = v3;
        for (;;) {
            if ((int64_t)((uint64_t)v7 - v6) >= v2) {
                v9 = 0;
                break;
            }
            *(uint8_t *)a2 = *(uint8_t *)v7;
            a2 = a2 + 1;
            v10 = v1->f0x10_32;
            v11 = v5 + 1;
            if (*(uint8_t *)v7 == 10) {
                v5 = v11;
                v8 = v10;
                v9 = 1;
                break;
            }
            if (v11 >= v10) {
                v5 = v11;
                v8 = v10;
                v9 = 0;
                break;
            }
            v7 = v7 + 1;
            v5 = v11;
            v8 = v10;
        }
        v1->f0x14_32 = v1->f0x14_32 + v5;
        v1->f0x10_32 = v8 - v5;
        if (v9 != 0 || (uint32_t)v2 == v5) {
            *(uint8_t *)a2 = 0;
            return v5;
        }
        v4 = v2 - v5;
    }
    if ((uint32_t)sub_141282f10(v1, (uint32_t)(v4 + 1)) == 0) {
        return 0;
    }
    if ((int32_t)v4 < 1) {
        *(uint8_t *)a2 = 0;
        return v5;
    }
    v12 = (void *)((int32_t)v1->f0x14_32 + v1->f0x8_64);
    v13 = 0;
    for (;;) {
        v14 = (uint32_t)sub_1411e3390(a1->f0x48_64, v12, 1);
        if (v14 < 1) break;
        v5 = v5 + 1;
        *(uint8_t *)a2 = *(uint8_t *)v12;
        a2 = a2 + 1;
        v1->f0x14_32 = v1->f0x14_32 + 1;
        if (*(uint8_t *)v12 == 10) {
            *(uint8_t *)a2 = 0;
            return v5;
        }
        v15 = v13 + 1;
        if (v15 >= (int32_t)v4) {
            *(uint8_t *)a2 = 0;
            return v5;
        }
        v12 = v12 + 1;
        v13 = v15;
    }
    sub_1411e2550(a1);
    *(uint8_t *)a2 = 0;
    return (int32_t)v5 > 0 ? v5 : (uint32_t)v14;
}
