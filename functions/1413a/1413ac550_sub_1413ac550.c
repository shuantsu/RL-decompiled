/* sub_1413ac550 @ 0x1413ac550
 * 133 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ac582 sub_1413ac300
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ac550(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ac550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1792];
    uint64_t f0x720_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac550_0) == 1832, "");

struct s_1413ac550_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413ac550_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1413ac550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac550_16) == 24, "");

struct s_1413ac550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac550_32) == 16, "");

struct s_1413ac550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac550_33) == 40, "");

// 0x1413ac550 sub_1413ac550 (133 bytes)
// likely: the result (heuristic)
struct s_1413ac550_16 *sub_1413ac550(struct s_1413ac550_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_1413ac550_16 *v2;

    v1 = a2;
    v2 = *(ptr_u *)((void *)a1 + ((v1 + 103) << 4));
    if ((uint64_t)v2 == (uint64_t)a1 + 1640 + (v1 << 4)) {
        v2 = (struct s_1413ac550_16 *)sub_1413ac300(a1, v1);
        if (v2 == NULL) {
            return v2;
        }
    }
    *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
    *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
    v3 = v2->f0x10_64 + 32;
    *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
    a1->f0x720_64 = a1->f0x720_64 - ((a2 + 1) << ((uint8_t)a1->f0x18_64 & 0x1f));
    return v2;
}
