/* sub_1411c0c40 @ 0x1411c0c40
 * source (likely, from 8 reporter calls): ssl\s3_lib.c:3377-3401
 * 352 bytes, 3 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c0c47 __chkstk
 *   0x1411c0c52 sub_1411d4880
 *   0x1411c0c6b sub_1411e1720
 *   0x1411c0c7e sub_1411ec580
 *   0x1411c0c97 sub_1411e1720
 *   0x1411c0cb7 sub_1411e1820
 *   0x1411c0cd0 sub_1411e1720
 *   0x1411c0ce9 sub_1411e1720
 *   0x1411c0cf5 sub_1411fa4c0
 *   0x1411c0d01 sub_1411fa4c0
 *   0x1411c0d09 sub_1411d4ee0
 *   0x1411c0d22 sub_1411e1720
 *   0x1411c0d3b sub_1411e1720
 *   0x1411c0d4f memset (import)
 *   0x1411c0d57 sub_14119e390
 *   0x1411c0d80 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 * interface:
 *   signature: i32@rax sub_1411c0c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c0c40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[740];
    uint64_t f0x2e8_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x2f0[8];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[8];
    uint64_t f0x308_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x310[64];
    uint64_t f0x350_64;
    uint8_t _pad_0x358[8];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint8_t _pad_0x370[32];
    uint64_t f0x390_64;
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[232];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[8];
    uint64_t f0x498_64;
    uint8_t _pad_0x4a0[16];
    uint64_t f0x4b0_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x4b8[1624];
    uint64_t f0xb10_64;
    uint64_t f0xb18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0c40_0) == 2848, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c0c40 sub_1411c0c40 (352 bytes)
// likely: the result (heuristic)
int32_t sub_1411c0c40(struct s_1411c0c40_0 *a1)
{
    uint64_t v1;

    __chkstk();
    sub_1411d4880(a1);
    sub_1411e1720();
    sub_1411ec580(a1->f0x308_64, sub_1411ff1d0);
    sub_1411e1720();
    sub_1411e1820(a1->f0x360_64, a1->f0x368_64, "ssl\\s3_lib.c", 3380) /* likely */;
    sub_1411e1720();
    sub_1411e1720();
    sub_1411fa4c0(a1->f0x2e8_64);
    sub_1411fa4c0(a1->f0x4b0_64);
    sub_1411d4ee0(a1);
    sub_1411e1720();
    sub_1411e1720();
    memset((void *)a1 + 168, 0, 1040) /* likely */;
    v1 = sub_14119e390(a1);
    if ((uint32_t)v1 != 0) {
        a1->f0x0_32 = 768;
        sub_1411e1720();
        a1->f0xb10_64 = 0;
        a1->f0xb18_64 = 0;
        return 1;
    }
    return v1;
}
