/* sub_1411f04c0 @ 0x1411f04c0
 * 258 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f04df __chkstk
 *   0x1411f04fe sub_1411e2540
 *   0x1411f0572 sub_1411e3390
 *   0x1411f0580 sub_1411e2550
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f04c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411f04c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1411f04c0_32 * */
    uint64_t f0x48_64; /* struct s_1411e3610_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f04c0_0) == 80, "");

struct s_1411f04c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f04c0_32) == 24, "");

struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f04c0 sub_1411f04c0 (258 bytes)
// likely: the result (heuristic)
int32_t sub_1411f04c0(struct s_1411f04c0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411f04c0_32 *v1;
    int32_t v2, v3, v6, v12, v13;
    uint32_t v4, v7, v10, v11, v14;
    void *v5, *v9;
    uint64_t v8;

    __chkstk();
    v1 = (struct s_1411f04c0_32 *)a1->f0x40_64;
    sub_1411e2540(a1, 15);
    v2 = v1->f0x10_32;
    v3 = a3 - 1;
    v4 = 0;
    for (;;) {
        v5 = (void *)v1->f0x8_64;
        if (v2 < 1) {
            v6 = (uint32_t)sub_1411e3390(a1->f0x48_64, v5, v1->f0x0_32);
            if (v6 <= 0) {
                sub_1411e2550(a1);
                *(uint8_t *)a2 = 0;
                if (v6 < 0) {
                    v7 = (int32_t)v4 > 0 ? v4 : (uint32_t)v6;
                    break;
                }
                if (v6 == 0) {
                    return v4;
                }
            }
            v1->f0x10_32 = v6;
            v1->f0x14_32 = 0;
            v2 = v6;
            continue;
        }
        v8 = (int32_t)v1->f0x14_32 + (uint64_t)v5;
        v9 = (void *)v8;
        v10 = 0;
        for (;;) {
            if ((int64_t)((uint64_t)v9 - v8) >= v3) {
                v11 = 0;
                break;
            }
            *(uint8_t *)a2 = *(uint8_t *)v9;
            a2 = a2 + 1;
            v12 = v1->f0x10_32;
            v13 = v10 + 1;
            if (*(uint8_t *)v9 == 10) {
                v10 = v13;
                v2 = v12;
                v11 = 1;
                break;
            }
            if (v13 >= v12) {
                v10 = v13;
                v2 = v12;
                v11 = 0;
                break;
            }
            v9 = v9 + 1;
            v10 = v13;
            v2 = v12;
        }
        v1->f0x14_32 = v1->f0x14_32 + v10;
        v14 = v2 - v10;
        v4 = v4 + v10;
        v1->f0x10_32 = v14;
        if (v11 == 0 && (uint32_t)v3 != v10) {
            v2 = v14;
            v3 = v3 - v10;
            continue;
        }
        *(uint8_t *)a2 = 0;
        return v4;
    }
    return v7;
}
