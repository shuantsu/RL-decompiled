/* sub_14130e060 @ 0x14130e060
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\scrypt.c:82-91
 * 162 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130e06f __chkstk
 *   0x14130e089 sub_1411e1720
 *   0x14130e092 sub_1411f87a0
 *   0x14130e0a8 sub_1411e1720
 *   0x14130e0c2 sub_1411e1820
 *   0x14130e0f7 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea7c0 "providers\\implementations\\kdfs\\scrypt.c"
 * interface:
 *   signature: void sub_14130e060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130e060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1411f87a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130e060_0) == 88, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130e060 sub_14130e060 (162 bytes)
// likely: that there is no result (heuristic)
void sub_14130e060(struct s_14130e060_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411f87a0(a1->f0x50_64);
        sub_1411e1720();
        sub_1411e1820(a1->f0x10_64, a1->f0x18_64, "providers\\implementations\\kdfs\\scrypt.c", 91) /* likely */;
        a1->f0x30_64 = 0x100000;
        a1->f0x38_64 = 8;
        a1->f0x40_64 = 1;
        a1->f0x48_64 = 0x40100000;
        sub_1411e1720();
    }
    return;
}
