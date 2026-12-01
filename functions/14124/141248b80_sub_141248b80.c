/* sub_141248b80 @ 0x141248b80
 * source (likely, from 2 reporter calls): crypto\provider_core.c:337-1766
 * contains code of (likely; no name: none is this function's alone): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 255 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141248b8c __chkstk
 *   0x141248ba5 sub_14120d220
 *   0x141248bb2 sub_1411f1920
 *   0x141248bca sub_1411f1a40
 *   0x141248bee sub_1411eccf0
 *   0x141248c05 sub_1411ec540
 *   0x141248c26 sub_1411ec790
 *   0x141248c41 sub_1411ec020
 *   0x141248c56 sub_1411e1720
 *   0x141248c64 sub_1411eccb0
 * tail calls:
 *   sub_1411f1b40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: void sub_141248b80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141248b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248b80_0) == 88, "");

struct s_141248b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec020_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248b80_32) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

// 0x141248b80 sub_141248b80 (255 bytes)
// likely: that there is no result (heuristic)
void sub_141248b80(struct s_141248b80_0 *a1)
{
    struct s_141248b80_32 *v1;
    int32_t v2, v4;
    uint32_t v3;

    __chkstk();
    v1 = (struct s_141248b80_32 *)sub_14120d220(a1->f0x50_64, 1, &g_141f8a070);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0103, 0) /* likely */; return;
    }
    if ((uint32_t)sub_1411eccf0(v1->f0x20_64) == 0) {
        return;
    }
    v2 = (uint32_t)sub_1411ec540(v1->f0x10_64);
    if (v2 < 1) {
        sub_1411eccb0(v1->f0x20_64);
        return;
    }
    v3 = 0;
    for (;;) {
        if (*(uint64_u *)sub_1411ec790(v1->f0x10_64, v3) == (uint64_t)a1) {
            sub_1411ec020(v1->f0x10_64, v3);
            sub_1411e1720();
            break;
        }
        v4 = v3 + 1;
        if (v4 >= v2) break;
        v3 = v4;
    }
    sub_1411eccb0(v1->f0x20_64);
    return;
}
