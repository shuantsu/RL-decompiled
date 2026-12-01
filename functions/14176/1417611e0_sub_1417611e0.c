/* sub_1417611e0 @ 0x1417611e0
 * 145 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417611ed sub_1417627d0
 *   0x1417611f2 sub_141747170
 *   0x141761206 (indirect)
 *   0x14176122c sub_141747170
 *   0x141761240 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417611e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417611e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1417611e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417611e0_32 * */
    uint64_t f0x8_64; /* struct s_1417611e0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417611e0_0) == 40, "");

struct s_1417611e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417611e0_32) == 24, "");

// 0x1417611e0 sub_1417611e0 (145 bytes)
// likely: the result (heuristic)
struct s_1417611e0_0 *sub_1417611e0(struct s_1417611e0_0 *a1)
{
    void *v1, *v3;
    struct s_1417611e0_32 *v2, *v5;
    uint64_t v4;

    sub_1417627d0(a1);
    v1 = (void *)sub_141747170();
    v2 = (struct s_1417611e0_32 *)VCALL(v1, 0)(v1, 24, 36) /* likely */;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0xc_32 = 4096;
        v3 = (void *)sub_141747170();
        v4 = VCALL(v3, 0)(v3, v2->f0xc_32, 65) /* likely */;
        v2->f0x0_64 = v4;
        if (v4 != 0) {
            v2->f0x8_32 = 0;
            a1->f0x0_64 = (uint64_t)v2;
        }
    }
    v5 = (struct s_1417611e0_32 *)a1->f0x0_64;
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x20_64 = v5->f0x0_64;
    return a1;
}
