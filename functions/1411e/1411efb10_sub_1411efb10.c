/* sub_1411efb10 @ 0x1411efb10
 * source (likely, from 2 reporter calls): crypto\buffer\buffer.c:66
 * 121 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efb1b __chkstk
 *   0x1411efb39 sub_1411ee6f0
 *   0x1411efb55 memcpy (import)
 *   0x1411efb6e sub_1411ee570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66190 "crypto\\buffer\\buffer.c"
 * interface:
 *   signature: i64@rax sub_1411efb10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ef680_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411efb10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411eec60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411efb10_0) == 16, "");

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x1411efb10 sub_1411efb10 (121 bytes)
// likely: the result (heuristic)
struct s_1411eefd0_16 *sub_1411efb10(struct s_1411efb10_0 *a1, uint64_t a2)
{
    struct s_1411eefd0_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411eefd0_16 *)sub_1411ee6f0(a2, "crypto\\buffer\\buffer.c") /* likely */;
    v2 = a1->f0x8_64;
    if (v2 != 0 && v1 != NULL) {
        memcpy(v1, v2, a1->f0x0_64) /* likely */;
        sub_1411ee570(a1->f0x8_64, a1->f0x0_64, "crypto\\buffer\\buffer.c", 66) /* likely */;
        a1->f0x8_64 = 0;
    }
    return v1;
}
