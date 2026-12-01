/* sub_14130fd00 @ 0x14130fd00
 * source (likely, from 5 reporter calls): providers\implementations\kdfs\hkdf.c:119-123
 * 199 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130fd0b __chkstk
 *   0x14130fd1d sub_14133c460
 *   0x14130fd33 sub_1411e1720
 *   0x14130fd49 sub_1411e1720
 *   0x14130fd5f sub_1411e1720
 *   0x14130fd79 sub_1411e1820
 *   0x14130fd93 sub_1411e1820
 *   0x14130fda3 sub_14000b700
 *   0x14130fdb4 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feaf00 "providers\\implementations\\kdfs\\hkdf.c"
 * interface:
 *   signature: void sub_14130fd00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130fd00_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14130fd00_0) == 2176, "");

// 0x14130fd00 sub_14130fd00 (199 bytes)
// likely: that there is no result (heuristic)
void sub_14130fd00(struct s_14130fd00_0 *a1)
{
    uint64_t v1;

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
    return;
}
