/* sub_1415da6f0 @ 0x1415da6f0
 * 145 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415da714 sub_1413c5580
 *   0x1415da763 sub_141543270
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415da6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415da6f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415da6f0_32 * */
    uint64_t f0x8_64; /* struct s_1415da6f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da6f0_1) == 16, "");

struct s_1415da6f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415da6f0_32 * */
    uint64_t f0x8_64; /* struct s_1415da6f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da6f0_0) == 16, "");

struct s_1415da6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da6f0_32) == 28, "");

struct s_1415da6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da6f0_33) == 36, "");

struct s_1415da6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da6f0_34) == 36, "");

// 0x1415da6f0 sub_1415da6f0 (145 bytes)
// likely: the result (heuristic)
struct s_1415da6f0_0 *sub_1415da6f0(struct s_1415da6f0_0 *a1, struct s_1415da6f0_1 *a2)
{
    struct s_1415da6f0_32 *v1, *v2;
    uint32_t v3, v6;
    struct s_1415da6f0_33 *v4;
    struct s_1415da6f0_34 *v5;

    v1 = (struct s_1415da6f0_32 *)a2->f0x0_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1415da6f0_32 *)a1->f0x0_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x0_64 = (uint64_t)v1;
    if ((void *)&a2->f0x8_64 == &a1->f0x8_64) {
        return a1;
    }
    v4 = (struct s_1415da6f0_33 *)a2->f0x8_64;
    if (v4 != NULL) {
        v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
    }
    v5 = (struct s_1415da6f0_34 *)a1->f0x8_64;
    if (v5 == NULL) {
        a1->f0x8_64 = a2->f0x8_64;
        return a1;
    }
    if (((uint8_t)(uint64_t)v5 & 1) == 0) {
        v6 = v5->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v5->f0x20_32 = v6 - 1;
            sub_141543270(v5);
        }
    } else {
        a1->f0x8_64 = (uint64_t)v5 - 1;
    }
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}
