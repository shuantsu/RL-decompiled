/* sub_141323420 @ 0x141323420
 * source (likely, from 3 reporter calls): providers\implementations\signature\rsa_sig.c:503-977
 * 188 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132342f __chkstk
 *   0x14132343e sub_1411f85e0
 *   0x141323447 sub_1411f87a0
 *   0x141323450 sub_1411f87a0
 *   0x141323466 sub_1411e1720
 *   0x14132347b sub_1412b6d90
 *   0x14132348a sub_14000b700
 *   0x1413234a3 sub_1411e1720
 *   0x1413234b7 sub_14121d620
 *   0x1413234d1 sub_1411e1820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 * interface:
 *   signature: void sub_141323420(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141323420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14121d620_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64; /* struct s_1411f8b00_0 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_1411f87a0_0 * */
    uint8_t _pad_0x78[64];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141323420_0) == 192, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

// 0x141323420 sub_141323420 (188 bytes)
// likely: that there is no result (heuristic)
void sub_141323420(struct s_141323420_0 *a1)
{
    int64_t v1;
    struct s_14121d620_0 *v2;

    if (a1 != NULL) {
        __chkstk();
        sub_1411f85e0(a1->f0x28_64);
        sub_1411f87a0(a1->f0x20_64);
        sub_1411f87a0(a1->f0x70_64);
        sub_1411e1720();
        if (a1->f0xb8_64 != 0) {
            v1 = sub_1412b6d90(a1->f0x10_64);
            sub_14000b700(a1->f0xb8_64, (int64_t)(int32_t)v1);
        }
        sub_1411e1720();
        v2 = (struct s_14121d620_0 *)a1->f0x10_64;
        a1->f0xb8_64 = 0;
        sub_14121d620(v2);
        sub_1411e1820(a1, 192, "providers\\implementations\\signature\\rsa_sig.c", 977) /* likely */;
    }
    return;
}
