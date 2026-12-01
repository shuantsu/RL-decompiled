/* sub_141719100 @ 0x141719100
 * 534 bytes, 20 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141719148 sub_141716b50
 *   0x14171915b sub_14170d780
 *   0x141719165 sub_141718920
 *   0x1417192b6 sub_1417170d0
 *   0x1417192d0 __security_check_cookie
 *   0x1417192e3 sub_141711240
 *   0x1417192f0 sub_141711240
 *   0x141719300 sub_141711240
 *   0x141719310 sub_141711240
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206c4d0 "PNG unsigned integer out of range"
 *   0x14206c660 "Out of place IHDR"
 *   0x14206c678 "Invalid IHDR chunk"
 * interface:
 *   signature: void sub_141719100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141719100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[152];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[100];
    uint8_t f0x26c_8;
    uint8_t _pad_0x26d[2];
    uint8_t f0x26f_8;
    uint8_t f0x270_8;
    uint8_t _pad_0x271[1];
    uint8_t f0x272_8;
    uint8_t f0x273_8;
    uint8_t _pad_0x274[440];
    uint8_t f0x42c_8;
    uint8_t _pad_0x42d[59];
    uint8_t f0x468_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719100_0) == 1129, "");

struct s_1417170d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141719100 sub_141719100 (534 bytes)
// likely: that there is no result (heuristic)
void sub_141719100(struct s_141719100_0 *a1, struct s_1417170d0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint8_t v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    uint8_t local_38;
    uint8_t local_37;
    uint8_t local_36;
    uint8_t local_35;
    uint8_t local_34;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;
    uint8_t local_30;
    uint8_t local_2f;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c;

    v1 = a1->f0x154_32;
    if (((uint8_t)v1 & 1) != 0) {
        sub_141711240(a1, "Out of place IHDR") /* likely */;
        __trap("bp");
    }
    if (a3 != 13) {
        sub_141711240(a1, "Invalid IHDR chunk") /* likely */;
        __trap("bp");
    }
    a1->f0x154_32 = v1 | 1;
    sub_141716b50(a1);
    sub_14170d780(a1, &local_38, 13);
    sub_141718920(a1, 0);
    v2 = ((((((uint32_t)local_38 << 8) + local_37) << 8) + local_36) << 8) + local_35;
    if (v2 > 0x7fffffff) {
        sub_141711240(a1, "PNG unsigned integer out of range") /* likely */;
        __trap("bp");
    }
    v3 = ((((((uint32_t)local_34 << 8) + local_33) << 8) + local_32) << 8) + local_31;
    if (v3 > 0x7fffffff) {
        sub_141711240(a1, "PNG unsigned integer out of range") /* likely */;
        __trap("bp");
    }
    v4 = local_2f;
    v5 = local_30;
    v6 = local_2e;
    v7 = local_2c;
    v8 = local_2d;
    a1->f0x42c_8 = v8;
    a1->f0x1f0_32 = v2;
    a1->f0x1f4_32 = v3;
    a1->f0x270_8 = v5;
    a1->f0x26c_8 = v7;
    a1->f0x26f_8 = v4;
    a1->f0x468_8 = v6;
    if (v4 == 2) {
        a1->f0x273_8 = 3;
    } else if (v4 == 4) {
        a1->f0x273_8 = 2;
    } else if (v4 == 6) {
        a1->f0x273_8 = 4;
    } else {
        a1->f0x273_8 = 1;
    }
    v9 = a1->f0x273_8 * v5;
    a1->f0x272_8 = v9;
    if (v9 < 8) {
        v10 = (v9 * (uint64_t)v2 + 7) >> 3;
    } else {
        v10 = ((uint64_t)v9 >> 3) * v2;
    }
    a1->f0x200_64 = v10;
    sub_1417170d0(a1, a2, v2, v3, v5, v4, v7, v6, v8);
    return;
}
