/* sub_1416e00e0 @ 0x1416e00e0
 * 189 bytes, 14 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e00f7 sub_1416e0fb0
 *   0x1416e0113 (indirect)
 *   0x1416e0170 sub_1416e1690
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420603d0 "Content-Type"
 * interface:
 *   signature: i64@rax sub_1416e00e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e00e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64; /* struct s_1416e0fb0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1416e00e0_32 * */
    uint64_t f0x58_64; /* struct s_1416e1690_0 * */
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[31];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e00e0_0) == 168, "");

struct s_1416e0fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e00e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416e00e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e00e0_32) == 16, "");

struct s_1416e1690_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e00e0 sub_1416e00e0 (189 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e00e0(struct s_1416e00e0_0 *a1)
{
    void *v1, *v5;
    int64_t v2;
    struct s_1416e00e0_32 *v3;
    uint64_t v4, v6;

    if (a1->f0x18_32 == 4) {
        a1->f0x78_64 = sub_1416e0fb0(a1->f0x40_64);
    }
    v1 = (void *)a1->f0xa0_64;
    if (v1 == NULL) {
        v2 = a1->f0x78_64;
    } else {
        v2 = VTCALL(v1, 2)(a1) /* likely */;
    }
    if (v2 < 0) {
        return v2;
    }
    if ((a1->f0x80_8 & 2) != 0) {
        return v2;
    }
    v3 = (struct s_1416e00e0_32 *)a1->f0x50_64;
    if (v3 == NULL) {
        return sub_1416e1690(a1->f0x58_64, 2, "Content-Type") + 2 + 0 + v2;
    }
    v4 = 0;
    do {
        v5 = (void *)v3->f0x0_64;
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(v5 + v6) != 0);
        v3 = (struct s_1416e00e0_32 *)v3->f0x8_64;
        v4 = v4 + 2 + v6;
    } while (v3 != NULL);
    return sub_1416e1690(a1->f0x58_64, 2, "Content-Type") + 2 + v4 + v2;
}
