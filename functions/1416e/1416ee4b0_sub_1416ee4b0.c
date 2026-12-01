/* sub_1416ee4b0 @ 0x1416ee4b0
 * 359 bytes, 28 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ee567 sub_1416f59f0
 *   0x1416ee5ca sub_1416ef210
 *   0x1416ee5e6 sub_1416d9b90
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416ee4b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ee4b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416ee4b0_32 * */
    uint8_t _pad_0x18[208];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[160];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[36];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[36];
    uint64_t f0x1e0_64; /* struct s_1416ee4b0_34 * */
    uint8_t _pad_0x1e8[1136];
    uint8_t f0x658_8;
    uint8_t _pad_0x659[6];
    uint8_t f0x65f_8;
    uint8_t _pad_0x660[1992];
    uint32_t f0xe28_32;
    uint8_t _pad_0xe2c[115];
    uint8_t f0xe9f_8;
    uint8_t _pad_0xea0[1660];
    uint8_t f0x151c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee4b0_0) == 5405, "");

struct s_1416ee4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[480];
    uint8_t f0x404_8;
    uint8_t _pad_0x405[43];
    uint64_t f0x430_64; /* struct s_1416ee4b0_33 * */
    uint8_t _pad_0x438[40];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee4b0_32) == 1136, "");

struct s_1416ee4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee4b0_33) == 125, "");

struct s_1416ee4b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee4b0_34) == 524, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ee4b0 sub_1416ee4b0 (359 bytes)
// likely: that there is no result (heuristic)
void sub_1416ee4b0(struct s_1416ee4b0_0 *a1, int32_t a2, int64_t a3, uint8_t a4, uint32_t a5)
{
    struct s_1416ee4b0_32 *v1;
    uint64_t v2, v4, v6;
    int32_t v3, v7;
    uint32_t v5;
    bool v8;
    uint8_t local_18[16];

    v1 = (struct s_1416ee4b0_32 *)a1->f0x10_64;
    v2 = a2;
    if (v1->f0x404_8 != 0 || v1->f0x220_32 == 20) {
        v3 = a5;
        if (a2 != -1) {
            v4 = *(uint64_u *)((void *)v1 + (v2 << 3) + 600);
        } else if (v3 != a2) {
            v4 = *(uint64_u *)((void *)v1 + ((int64_t)v3 << 3) + 600);
        } else {
            v4 = 0xffffffffffffffff;
        }
        v1->f0x460_64 = v4;
        v5 = v3;
    } else {
        if (a2 == -1) {
            v6 = 0xffffffffffffffff;
        } else {
            v6 = *(uint64_u *)((void *)v1 + (v2 << 3) + 600);
        }
        v7 = a5;
        v1->f0x460_64 = v6;
        if (v7 == -1) {
            v4 = 0xffffffffffffffff;
            v5 = v7;
        } else {
            v4 = *(uint64_u *)((void *)v1 + ((int64_t)v7 << 3) + 600);
            v5 = v7;
        }
    }
    v1->f0x468_64 = v4;
    a1->f0x65f_8 = a4;
    a1->f0xe8_64 = a3;
    if (a4 == 0) {
        a1->f0x658_8 = a4;
        if (a3 >= 1) {
            sub_1416f59f0(a1, a3);
        }
    }
    if (a1->f0x65f_8 == 0 && a1->f0xe9f_8 != 0) {
        return;
    }
    if (a2 != -1) {
        a1->f0x1b8_32 = a1->f0x1b8_32 | 1;
    }
    if (v5 == -1) {
        return;
    }
    v8 = a1->f0x151c_8 == 0;
    if (v8) {
        a1->f0x1b8_32 = a1->f0x1b8_32 | 2;
        return;
    }
    if ((*(uint8_t *)(v1->f0x430_64 + 124) & 3) != 0) {
        if (*(uint32_u *)(a1->f0x1e0_64 + 520) == 2) {
            a1->f0x190_32 = 1;
            *(uint128_u *)((void *)a1 + 384) = *(uint128_u *)sub_1416ef210(local_18);
            sub_1416d9b90(a1, (int64_t)(int32_t)a1->f0xe28_32, 0);
            return;
        }
    }
    if (!v8) {
        a1->f0x190_32 = 2;
    }
    a1->f0x1b8_32 = a1->f0x1b8_32 | 2;
    return;
}
