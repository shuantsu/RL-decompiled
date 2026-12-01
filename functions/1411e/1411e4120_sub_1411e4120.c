/* sub_1411e4120 @ 0x1411e4120
 * source (likely, from 2 reporter calls): crypto\bio\bss_mem.c:152-153
 * 137 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4125 __chkstk
 *   0x1411e416a sub_1411ef680
 *   0x1411e4180 sub_1411e1720
 *   0x1411e4195 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ab8 "crypto\\bio\\bss_mem.c"
 * interface:
 *   signature: i32@rax sub_1411e4120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e4120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_1411e4120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4120_0) == 72, "");

struct s_1411e4120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e4120_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4120_32) == 16, "");

struct s_1411e4120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4120_33) == 16, "");

// 0x1411e4120 sub_1411e4120 (137 bytes)
// likely: the result (heuristic)
int32_t sub_1411e4120(struct s_1411e4120_0 *a1)
{
    struct s_1411e4120_32 *v1;
    struct s_1411e4120_33 *v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1411e4120_32 *)a1->f0x40_64;
    if (a1->f0x2c_32 != 0 && a1->f0x28_32 != 0 && v1 != NULL) {
        v2 = (struct s_1411e4120_33 *)v1->f0x0_64;
        if ((a1->f0x30_32 & 0x200) != 0) {
            v2->f0x8_64 = 0;
        }
        sub_1411ef680(v2);
    }
    sub_1411e1720();
    sub_1411e1720();
    return 1;
}
