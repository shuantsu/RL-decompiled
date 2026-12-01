/* sub_1411fd180 @ 0x1411fd180
 * source (likely, from 1 reporter call): crypto\x509\by_dir.c:165
 * 78 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fd187 __chkstk
 *   0x1411fd19e sub_1411ec580
 *   0x1411fd1a6 sub_1411ef680
 *   0x1411fd1af sub_1411ecb70
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f815f0 "crypto\\x509\\by_dir.c"
 * interface:
 *   signature: void sub_1411fd180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fd180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411fd180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd180_0) == 24, "");

struct s_1411fd180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ef680_0 * */
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd180_32) == 24, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fd180 sub_1411fd180 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1411fd180(struct s_1411fd180_0 *a1)
{
    struct s_1411fd180_32 *v1;

    __chkstk();
    v1 = (struct s_1411fd180_32 *)a1->f0x10_64;
    sub_1411ec580(v1->f0x8_64, sub_1411fd970);
    sub_1411ef680(v1->f0x0_64);
    sub_1411ecb70(v1->f0x10_64);
    sub_1411e1720(); return;
}
