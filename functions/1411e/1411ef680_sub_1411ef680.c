/* sub_1411ef680 @ 0x1411ef680
 * source (likely, from 3 reporter calls): crypto\buffer\buffer.c:51-53
 * 97 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ef68b __chkstk
 *   0x1411ef6b4 sub_1411ee570
 *   0x1411ef6c1 sub_1411e1820
 *   0x1411ef6d6 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66190 "crypto\\buffer\\buffer.c"
 * interface:
 *   signature: void sub_1411ef680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ef680_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411ef680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411eec60_0 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ef680_0) == 25, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ef680 sub_1411ef680 (97 bytes)
// likely: that there is no result (heuristic)
void sub_1411ef680(struct s_1411ef680_0 *a1)
{
    struct s_1411eec60_0 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = (struct s_1411eec60_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0x10_64;
        if ((a1->f0x18_8 & 1) == 0) {
            sub_1411e1820(v1, v2, "crypto\\buffer\\buffer.c", 51) /* likely */;
        } else {
            sub_1411ee570(v1, v2, "crypto\\buffer\\buffer.c", 49) /* likely */;
        }
    }
    sub_1411e1720();
    return;
}
