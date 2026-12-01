/* sub_1418027b0 @ 0x1418027b0
 * 276 bytes, 4 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdf10, unwind sub_1419fdf20, unwind sub_1419fdf30, unwind sub_1419fdf43, unwind sub_1419fdf56, unwind sub_1419fdf69, unwind sub_1419fdf7c
 * calls:
 *   0x1418027d3 sub_1417eb8b0
 *   0x141802878 (indirect)
 *   0x141802888 sub_141806710
 *   0x14180289d TlsAlloc (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418027b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418027b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct class_4596 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* struct s_141806710_0 * */
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418027b0_0) == 288, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_141806710_0; /* likely: accessed elsewhere (types.h) */

// 0x1418027b0 sub_1418027b0 (276 bytes)
// likely: the result (heuristic)
struct s_1418027b0_0 *sub_1418027b0(struct s_1418027b0_0 *a1, struct class_14207d4d0 *a2)
{
    void *v1;
    struct s_141806710_0 *v2;
    struct s_141806710_0 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x10_64 = (uint64_t)a2;
    sub_1417eb8b0((void *)a1 + 40);
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_141806710_0 *)VCALL(v1, 2)(v1, 352, 45) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141806710_0 *)sub_141806710(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    a1->f0xa8_64 = (uint64_t)v3;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = (uint32_t)TlsAlloc() /* likely */;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x80_32 = 0;
    return a1;
}
