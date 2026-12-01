/* sub_1412011f0 @ 0x1412011f0
 * source (likely, from 2 reporter calls): crypto\async\async.c:142-145
 * contains code of (likely; no name: none is this function's alone): async_release_job (crypto\async\async.c:142)
 * 148 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412011fb __chkstk
 *   0x14120120d sub_1411ecb00
 *   0x14120121a sub_1411f1920
 *   0x141201232 sub_1411f1a40
 *   0x141201262 sub_1411e1720
 * tail calls:
 *   sub_1411f1b40
 *   sub_1411ec620
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b50 "crypto\\async\\async.c"
 *   0x141f81b88 "async_release_job"
 * globals:
 *   0x14251a14c g_14251a14c arg
 * interface:
 *   signature: void sub_1412011f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412011f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412011f0_0) == 32, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1412011f0 sub_1412011f0 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1412011f0(struct s_1412011f0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411ecb00(&g_14251a14c);
    if (v1 != 0) {
        sub_1411e1720();
        a1->f0x18_64 = 0;
        sub_1411ec620(*(uint64_u *)v1, a1); return;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\async\\async.c", 142, "async_release_job");
    sub_1411f1b40((uint32_t)(v1 + 51), 0xc0103, 0) /* likely */; return;
}
