/* sub_141718920 @ 0x141718920
 * 245 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141718966 sub_141716b50
 *   0x141718974 sub_14170d780
 *   0x1417189a0 sub_141716b50
 *   0x1417189ae sub_14170d780
 *   0x1417189b6 sub_141718860
 *   0x1417189f8 sub_1417111e0
 *   0x141718a08 sub_141711130
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c530 "CRC error"
 * interface:
 *   signature: i32@rax sub_141718920(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141718920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[92];
    uint64_t f0x1b8_64; /* struct s_140008300_1 * */
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[76];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141718920_0) == 532, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x141718920 sub_141718920 (245 bytes)
// likely: the result (heuristic)
int32_t sub_141718920(struct s_141718920_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v4;
    struct s_140008300_1 *v3, *v5;

    v1 = a1->f0x1c0_32;
    v2 = a2;
    if (a2 > v1) {
        do {
            v3 = (struct s_140008300_1 *)a1->f0x1b8_64;
            v4 = a1->f0x1c0_32;
            sub_141716b50(a1);
            sub_14170d780(a1, v3, v4);
            v2 = v2 - v1;
        } while (v2 > v1);
    }
    if (v2 != 0) {
        v5 = (struct s_140008300_1 *)a1->f0x1b8_64;
        sub_141716b50(a1);
        sub_14170d780(a1, v5, v2);
    }
    if ((uint32_t)sub_141718860(a1) == 0) {
        return 0;
    }
    v6 = a1->f0x158_32;
    if ((a1->f0x210_32 & 0x20000000) == 0) {
        v7 = v6 & 0x400;
    } else {
        v7 = ~(v6 >> 9) & 1;
    }
    if (v7 != 0) {
        sub_1417111e0(a1, "CRC error");
        return 1;
    }
    sub_141711130(a1, "CRC error");
    return 0;
}
