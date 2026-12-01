/* sub_1418048d0 @ 0x1418048d0
 * 218 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804961 sub_1417db2b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418048d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418048d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418048d0_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418048d0_1) == 16, "");

struct s_1418048d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* struct s_1418048d0_35 * */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418048d0_0) == 128, "");

struct s_1418048d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418048d0_33 * */
    uint64_t f0x8_64; /* struct s_1418048d0_34 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418048d0_32) == 20, "");

struct s_1418048d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418048d0_33) == 224, "");

struct s_1418048d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418048d0_34) == 224, "");

struct s_1418048d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418048d0_35) == 24, "");

// 0x1418048d0 sub_1418048d0 (218 bytes)
// likely: that there is no result (heuristic)
void sub_1418048d0(struct s_1418048d0_0 *a1, struct s_1418048d0_1 *a2)
{
    struct s_1418048d0_32 *v1;
    uint32_t v2, v6;
    struct s_1418048d0_33 *v3;
    struct s_1418048d0_34 *v4;
    uint64_t v5, v8;
    struct s_1418048d0_35 *v7;
    uint8_t local_28[16];
    uint8_t local_18[8];

    v1 = (struct s_1418048d0_32 *)a2->f0x0_64;
    if ((uint64_t)v1 == a2->f0x8_64) {
        return;
    }
    do {
        v2 = v1->f0x10_32;
        if (v2 == 4) goto continue_b6;
        v3 = (struct s_1418048d0_33 *)v1->f0x0_64;
        *(uint32_u *)local_18 = v2;
        v4 = (struct s_1418048d0_34 *)v1->f0x8_64;
        *(uint64_u *)local_28 = v3->f0xd8_64;
        *(uint64_u *)&local_28[8] = v4->f0xd8_64;
        v5 = a1->f0x70_64;
        if (a1->f0x78_64 <= v5) {
            v6 = (((int64_t)(v5 - a1->f0x68_64) / 24) << 1) + 2;
            sub_1417db2b0((void *)a1 + 104, v6);
        }
        v7 = (struct s_1418048d0_35 *)a1->f0x70_64;
        v8 = *(uint64_u *)local_18;
        *(uint128_u *)v7 = *(uint128_u *)local_28;
        v7->f0x10_64 = v8;
        a1->f0x70_64 = a1->f0x70_64 + 24;
    continue_b6:
        v1 = (void *)v1 + 24;
    } while ((uint64_t)v1 != a2->f0x8_64);
    return;
}
