/* sub_141711010 @ 0x141711010
 * 252 bytes, 29 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171103a sub_141710a90
 *   0x141711048 sub_141716950
 *   0x141711060 sub_1417169a0
 *   0x14171106e sub_141716960
 *   0x14171107c sub_1417169e0
 *   0x14171109d sub_1417168b0
 *   0x1417110aa sub_1417168a0
 *   0x1417110b8 sub_1417169c0
 *   0x1417110c6 sub_141716980
 *   0x1417110d4 sub_141716940
 *   0x1417110ec sub_141710710
 *   0x1417110f7 sub_141710480
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141711010(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141710480_0; /* likely: accessed elsewhere (types.h) */

struct s_141711010_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[295];
            uint64_t f0x130_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711010_1) == 312, "");

// 0x141711010 sub_141711010 (252 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141711010(struct s_141710480_0 *a1, struct s_141711010_1 *a2, uint16_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    sub_141710a90(a1, a2);
    if (((uint8_t)a3 & 0x20) != 0) {
        sub_141716950(a1);
    }
    if (((uint8_t)a3 & 0x40) != 0 && (a2->f0x8_8 & 2) != 0) {
        sub_1417169a0(a1, (void *)a2 + 88);
    }
    if (((uint8_t)a3 & 4) != 0) {
        sub_141716960(a1);
    }
    if ((a3 >> 8) & 1) {
        sub_1417169e0(a1);
    }
    if ((a3 >> 12) & 1) {
        v1 = 1;
        sub_1417168b0(a1, 0, v1);
    } else if ((a3 >> 11) & 1) {
        v2 = 0;
        sub_1417168b0(a1, 0, v2);
    }
    if ((int8_t)a3 <= -1) {
        sub_1417168a0(a1);
    }
    if ((a3 >> 9) & 1) {
        sub_1417169c0(a1);
    }
    if (((uint8_t)a3 & 8) != 0) {
        sub_141716980(a1);
    }
    if ((a3 >> 10) & 1) {
        sub_141716940(a1);
    }
    if ((a2->f0x8_32 & 0x8000) != 0) {
        sub_141710710(a1, a2->f0x130_64);
    }
    sub_141710480(a1, a2);
    return;
}
