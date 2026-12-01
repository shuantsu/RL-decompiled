/* sub_1411e26d0 @ 0x1411e26d0
 * source (likely, from 1 reporter call): crypto\bio\bio_lib.c:703
 * contains code of (likely; no name: none is this function's alone): BIO_find_type (crypto\bio\bio_lib.c:703)
 * 119 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e26d5 __chkstk
 *   0x1411e26e5 sub_1411f1920
 *   0x1411e26fd sub_1411f1a40
 *   0x1411e270e sub_1411f1b40
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f649a8 "BIO_find_type"
 * interface:
 *   signature: i64@rax sub_1411e26d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e26d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* struct s_1411e26d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e26d0_0) == 80, "");

// 0x1411e26d0 sub_1411e26d0 (119 bytes)
// likely: the result (heuristic)
struct s_1411e26d0_0 *sub_1411e26d0(struct s_1411e26d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    __chkstk();
    if (a1 != NULL) {
        for (;;) {
            v1 = (void *)a1->f0x8_64;
            if (v1 != NULL) {
                v2 = *(uint32_u *)v1;
                if ((uint8_t)a2 != 0) {
                    if (v2 == a2) break;
                } else if ((a2 & v2) != 0) break;
            }
            a1 = (struct s_1411e26d0_0 *)a1->f0x48_64;
            if (a1 == NULL) {
                return NULL;
            }
        }
        return a1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_lib.c", 703, "BIO_find_type");
    sub_1411f1b40(32, 0xc0102, 0) /* likely */;
    return NULL;
}
