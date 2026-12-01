/* sub_14130d5f0 @ 0x14130d5f0
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\pkcs12kdf.c:157-158
 * 134 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130d5fb __chkstk
 *   0x14130d60d sub_14133c460
 *   0x14130d623 sub_1411e1720
 *   0x14130d63d sub_1411e1820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea528 "providers\\implementations\\kdfs\\pkcs12kdf.c"
 * interface:
 *   signature: i32@rax sub_14130d5f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130d5f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130d5f0_0) == 80, "");

// 0x14130d5f0 sub_14130d5f0 (134 bytes)
// likely: the result (heuristic)
int32_t sub_14130d5f0(struct s_14130d5f0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0x0_64;
    sub_14133c460((void *)a1 + 8);
    sub_1411e1720();
    sub_1411e1820(a1->f0x20_64, a1->f0x28_64, "providers\\implementations\\kdfs\\pkcs12kdf.c", 158) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x0_64 = v1;
    return 0;
}
