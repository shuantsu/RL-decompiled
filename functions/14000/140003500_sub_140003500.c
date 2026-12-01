/* sub_140003500 @ 0x140003500
 * 432 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14000353e sub_1400033b0
 *   0x14000359d sub_1400080d0
 *   0x1400035b3 sub_1400025a0
 *   0x1400035f8 sub_1400080d0
 *   0x14000360e sub_1400025a0
 *   0x140003668 sub_1400080d0
 *   0x14000367e sub_1400025a0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140003500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140003500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140003500_32 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[40];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[44];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003500_0) == 160, "");

struct s_140003500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003500_32) == 28, "");

// 0x140003500 sub_140003500 (432 bytes)
// likely: the result (heuristic)
int32_t sub_140003500(struct s_140003500_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v10, v12, v13, v14, v18;
    int32_t v6, v11, v17;
    void *v7, *v15, *v19;
    bool v8;
    struct s_140003500_32 *v9, *v16, *v20;

    v1 = a1->f0x18_32 - 5;
    v2 = v1 < 0xffff ? v1 : 0xffff;
    for (;;) {
        v3 = a1->f0x9c_32;
        if (v3 > 1) {
            v4 = v3;
        } else {
            sub_1400033b0(a1);
            v5 = a1->f0x9c_32;
            if (v5 == 0) {
                if (a2 == 0) {
                    return 0;
                }
                v6 = a1->f0x84_32;
                if (v6 < 0) {
                    v7 = NULL;
                } else {
                    v7 = (void *)((uint32_t)v6 + a1->f0x50_64);
                }
                v8 = a2 == 4;
                sub_1400080d0(a1, v7, a1->f0x94_32 - v6, v8);
                v9 = (struct s_140003500_32 *)a1->f0x0_64;
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400025a0(v9);
                if (*(uint32_u *)(a1->f0x0_64 + 24) != 0) {
                    v10 = v8 ? (uint32_t)3 : 1;
                    break;
                }
                v10 = v8 ? (uint32_t)2 : 0;
                break;
            }
            v4 = v5;
        }
        v11 = a1->f0x84_32;
        v12 = a1->f0x94_32 + v4;
        a1->f0x94_32 = v12;
        v13 = a1->f0x94_32;
        v14 = v11 + v2;
        a1->f0x9c_32 = 0;
        if (v12 == 0 || v13 >= v14) {
            a1->f0x94_32 = v14;
            a1->f0x9c_32 = v13 - v14;
            if (v11 < 0) {
                v15 = NULL;
            } else {
                v15 = (void *)((uint32_t)v11 + a1->f0x50_64);
            }
            sub_1400080d0(a1, v15, v2, 0);
            v16 = (struct s_140003500_32 *)a1->f0x0_64;
            a1->f0x84_32 = a1->f0x94_32;
            sub_1400025a0(v16);
            if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                return 0;
            }
        }
        v17 = a1->f0x84_32;
        v18 = a1->f0x94_32 - v17;
        if (v18 < a1->f0x44_32 - 262) continue;
        if (v17 < 0) {
            v19 = NULL;
        } else {
            v19 = (void *)((uint32_t)v17 + a1->f0x50_64);
        }
        sub_1400080d0(a1, v19, v18, 0);
        v20 = (struct s_140003500_32 *)a1->f0x0_64;
        a1->f0x84_32 = a1->f0x94_32;
        sub_1400025a0(v20);
        if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
            return 0;
        }
    }
    return v10;
}
