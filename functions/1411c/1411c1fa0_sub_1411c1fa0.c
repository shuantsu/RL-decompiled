/* sub_1411c1fa0 @ 0x1411c1fa0
 * source (likely, from 7 reporter calls): ssl\s3_lib.c:3358-3366
 * 344 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c1faf __chkstk
 *   0x1411c1fba sub_1411d4880
 *   0x1411c1fc6 sub_1411fa4c0
 *   0x1411c1fdd sub_1411fa4c0
 *   0x1411c1ff4 sub_14119e240
 *   0x1411c2000 sub_14119e320
 *   0x1411c2019 sub_1411e1720
 *   0x1411c202c sub_1411ec580
 *   0x1411c2045 sub_1411e1720
 *   0x1411c2065 sub_1411e1820
 *   0x1411c207e sub_1411e1720
 *   0x1411c2097 sub_1411e1720
 *   0x1411c209f sub_1411d4ee0
 *   0x1411c20b8 sub_1411e1720
 *   0x1411c20d1 sub_1411e1720
 *   0x1411c20d9 sub_1411bdad0
 *   0x1411c20ed memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 * interface:
 *   signature: void sub_1411c1fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c1fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x2f0[8];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[8];
    uint64_t f0x308_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x310[16];
    uint64_t f0x320_64; /* struct s_140278d80_0 * */
    uint64_t f0x328_64; /* struct s_1407045a0_0 * */
    uint8_t _pad_0x330[32];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c1fa0_0) == 1208, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c1fa0 sub_1411c1fa0 (344 bytes)
// likely: that there is no result (heuristic)
void sub_1411c1fa0(struct s_1411c1fa0_0 *a1)
{
    struct s_1411fa4c0_0 *v1;
    struct s_140278d80_0 *v2;

    if (a1 != NULL) {
        __chkstk();
        sub_1411d4880(a1);
        sub_1411fa4c0(a1->f0x4b0_64);
        v1 = (struct s_1411fa4c0_0 *)a1->f0x2e8_64;
        a1->f0x4b0_64 = 0;
        sub_1411fa4c0(v1);
        v2 = (struct s_140278d80_0 *)a1->f0x320_64;
        a1->f0x2e8_64 = 0;
        sub_14119e240(v2);
        sub_14119e320(a1->f0x328_64);
        sub_1411e1720();
        sub_1411ec580(a1->f0x308_64, sub_1411ff1d0);
        sub_1411e1720();
        sub_1411e1820(a1->f0x360_64, a1->f0x368_64, "ssl\\s3_lib.c", 3361) /* likely */;
        sub_1411e1720();
        sub_1411e1720();
        sub_1411d4ee0(a1);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411bdad0(a1);
        memset((void *)a1 + 168, 0, 1040) /* likely */;
    }
    return;
}
