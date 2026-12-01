/* sub_1411f2ef0 @ 0x1411f2ef0
 * source (likely, from 1 reporter call): crypto\objects\obj_dat.c:150
 * 63 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f2ef7 __chkstk
 *   0x1411f2f10 sub_141236b60
 * tail calls:
 *   sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80ca0 "crypto\\objects\\obj_dat.c"
 * interface:
 *   signature: void sub_1411f2ef0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f2ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2ef0_0) == 16, "");

struct s_1411f2ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2ef0_32) == 20, "");

// 0x1411f2ef0 sub_1411f2ef0 (63 bytes)
// likely: that there is no result (heuristic)
void sub_1411f2ef0(struct s_1411f2ef0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    v1 = a1->f0x8_64 + 16;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 - 1;
    if (v2 == 1) {
        sub_141236b60(a1->f0x8_64);
    }
    sub_1411e1720(); return;
}
