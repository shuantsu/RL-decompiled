/* sub_141201040 @ 0x141201040
 * source (likely, from 2 reporter calls): crypto\async\async.c:98-100
 * 114 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120104b __chkstk
 *   0x141201064 sub_1411ec550
 *   0x141201082 sub_1411e1720
 *   0x14120108a DeleteFiber (import)
 *   0x1412010a0 sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b50 "crypto\\async\\async.c"
 * interface:
 *   signature: void sub_141201040(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_141201040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201040_32) == 32, "");

// 0x141201040 sub_141201040 (114 bytes)
// likely: that there is no result (heuristic)
void sub_141201040(void *a1)
{
    struct s_141201040_32 *v1;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    for (;;) {
        v1 = (struct s_141201040_32 *)sub_1411ec550(*(uint64_u *)a1);
        if (v1 == NULL) break;
        sub_1411e1720();
        DeleteFiber(v1->f0x0_64) /* likely */;
        sub_1411e1720();
    }
    return;
}
