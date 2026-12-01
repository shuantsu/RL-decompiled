/* sub_14130fc10 @ 0x14130fc10
 * source (likely, from 6 reporter calls): providers\implementations\kdfs\hkdf.c:109-123
 * 229 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130fc1f __chkstk
 *   0x14130fc36 sub_14133c460
 *   0x14130fc4c sub_1411e1720
 *   0x14130fc62 sub_1411e1720
 *   0x14130fc78 sub_1411e1720
 *   0x14130fc92 sub_1411e1820
 *   0x14130fcac sub_1411e1820
 *   0x14130fcbc sub_14000b700
 *   0x14130fccd memset (import)
 *   0x14130fce5 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feaf00 "providers\\implementations\\kdfs\\hkdf.c"
 * interface:
 *   signature: void sub_14130fc10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130fc10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2048];
    uint64_t f0x878_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fc10_0) == 2176, "");

// 0x14130fc10 sub_14130fc10 (229 bytes)
// likely: that there is no result (heuristic)
void sub_14130fc10(struct s_14130fc10_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x0_64;
        sub_14133c460((void *)a1 + 16);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1820(a1->f0x68_64, a1->f0x70_64, "providers\\implementations\\kdfs\\hkdf.c", 122) /* likely */;
        sub_1411e1820(a1->f0x38_64, a1->f0x40_64, "providers\\implementations\\kdfs\\hkdf.c", 123) /* likely */;
        sub_14000b700((void *)a1 + 120, a1->f0x878_64);
        memset((void *)a1 + 8, 0, 2168) /* likely */;
        a1->f0x0_64 = v1;
        sub_1411e1720();
    }
    return;
}
