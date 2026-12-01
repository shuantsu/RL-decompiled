/* sub_1416f3b30 @ 0x1416f3b30
 * 295 bytes, 25 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f3bd6 sub_1416f5400
 *   0x1416f3c15 sub_1416ec160
 *   0x1416f3c35 sub_1416f5400
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f3b30(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f3b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f3b30_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[312];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[474];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[1];
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
    uint8_t _pad_0x3f6[5];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[2];
    uint8_t f0x3fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3b30_0) == 1023, "");

struct s_1416f3b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3739];
    uint8_t f0xe9b_8;
    uint8_t _pad_0xe9c[548];
    uint64_t f0x10c0_64; /* pointer */
    uint8_t _pad_0x10c8[192];
    uint32_t f0x1188_32;
    uint32_t f0x118c_32;
    uint8_t _pad_0x1190[4];
    uint8_t f0x1194_8;
    uint8_t _pad_0x1195[3];
    uint32_t f0x1198_32;
    uint32_t f0x119c_32;
    uint8_t _pad_0x11a0[4];
    uint8_t f0x11a4_8;
    uint8_t _pad_0x11a5[880];
    uint8_t f0x1515_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3b30_32) == 5398, "");

// 0x1416f3b30 sub_1416f3b30 (295 bytes)
// likely: the result (heuristic)
int32_t sub_1416f3b30(struct s_1416f3b30_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_1416f3b30_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    void *v6;

    v1 = (struct s_1416f3b30_32 *)a1->f0x0_64;
    if ((a1->f0x3f2_8 != 0 && a1->f0x3f5_8 != 0) || a1->f0x3f4_8 != 0 || a1->f0x210_64 != 0) {
        v2 = v1->f0x1188_32;
        if (v2 != 0) {
            if (v1->f0x118c_32 == 0) {
                v1->f0x118c_32 = v2;
            }
        }
        v3 = v1->f0x1198_32;
        if (v3 != 0) {
            if (v1->f0x119c_32 == 0) {
                v1->f0x119c_32 = v3;
            }
        }
        if (a1->f0x3f2_8 == 0 || a1->f0x3fb_8 != a4) {
            v1->f0x11a4_8 = 1;
            v4 = 0;
        } else {
            v5 = sub_1416f5400(a1, (void *)v1 + 4504, a2, a3, 1);
            if ((uint32_t)v5 != 0) {
                return v5;
            }
            v4 = v5;
        }
        if (v1->f0x1515_8 != 0 && a1->f0x3fe_8 == 0) {
            v6 = (void *)v1->f0x10c0_64;
            if (v6 != NULL && v1->f0xe9b_8 == 0) {
                if ((uint32_t)sub_1416ec160(v6, a1->f0xd0_64) == 0) {
                    v1->f0x1194_8 = 1;
                    return (uint64_t)v4;
                }
            }
        }
        v4 = (uint32_t)sub_1416f5400(a1, (void *)v1 + 4488, a2, a3, 0);
        return (uint64_t)v4;
    }
    v1->f0x1194_8 = 1;
    v1->f0x11a4_8 = 1;
    return 0;
}
