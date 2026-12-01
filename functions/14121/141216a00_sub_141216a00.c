/* sub_141216a00 @ 0x141216a00
 * source (likely, from 2 reporter calls): crypto\params_dup.c:232-233
 * 101 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216a0b __chkstk
 *   0x141216a45 sub_1411ee570
 *   0x141216a5a sub_1411e1720
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84610 "crypto\\params_dup.c"
 * interface:
 *   signature: void sub_141216a00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141216a00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141216a00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411eec60_0 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216a00_0) == 48, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141216a00 sub_141216a00 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141216a00(struct s_141216a00_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (a1->f0x0_64 != 0) {
        for (;;) {
            if (a1->f0x28_64 != 0) {
                a1 = (void *)a1 + 40;
            } else {
                a1 = (void *)a1 + 40;
                break;
            }
        }
    }
    if (a1->f0x8_32 == 127) {
        sub_1411ee570(a1->f0x10_64, a1->f0x18_64, "crypto\\params_dup.c", 232) /* likely */;
    }
    sub_1411e1720();
    return;
}
