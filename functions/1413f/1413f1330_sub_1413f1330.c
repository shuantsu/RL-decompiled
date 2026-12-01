/* sub_1413f1330 @ 0x1413f1330
 * 229 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f1359 sub_1413f2610
 *   0x1413f138e sub_14135f700
 *   0x1413f13bf sub_14135f700
 *   0x1413f13f7 sub_141375160
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420122b0 "Times New Roman"
 * interface:
 *   signature: i32@rax sub_1413f1330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f1330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1330_0) == 68, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f1330 sub_1413f1330 (229 bytes)
// likely: the result (heuristic)
int32_t sub_1413f1330(struct s_1413f1330_0 *a1)
{
    struct s_14135f700_0 *v1, *v3;
    uint16_t v2, v4;

    a1->f0x38_32 = a1->f0x38_32 & 0xff000000;
    a1->f0x42_16 = a1->f0x42_16 | 1;
    sub_1413f2610(a1, "Times New Roman", 0xffffffffffffffff);
    a1->f0x42_16 = a1->f0x42_16 | 8;
    a1->f0x3e_16 = 240;
    if (((uint8_t)(a1->f0x42_16 >> 11) & 1) != 0 && (a1->f0x40_8 & 1) != 0) {
        v1 = (struct s_14135f700_0 *)a1->f0x30_64;
        if (v1 != NULL) {
            sub_14135f700(v1);
        }
        a1->f0x30_64 = 0;
        a1->f0x42_16 = a1->f0x42_16 & 0xf7ff;
    }
    a1->f0x42_16 = a1->f0x42_16 | 0x10;
    v2 = a1->f0x42_16;
    a1->f0x40_8 = a1->f0x40_8 & 0xfe;
    if (((uint8_t)(v2 >> 11) & 1) != 0 && (a1->f0x40_8 & 2) != 0) {
        v3 = (struct s_14135f700_0 *)a1->f0x30_64;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        a1->f0x30_64 = 0;
        a1->f0x42_16 = a1->f0x42_16 & 0xf7ff;
    }
    v4 = a1->f0x42_16;
    a1->f0x40_8 = a1->f0x40_8 & 0xf1;
    a1->f0x38_32 = a1->f0x38_32 | 0xff000000;
    a1->f0x3c_16 = 0;
    a1->f0x42_16 = (v4 & 0xfbfd) | 0xe0;
    sub_141375160((void *)a1 + 24);
    a1->f0x42_16 = a1->f0x42_16 & 0xfeff;
    return 0xfeff;
}
