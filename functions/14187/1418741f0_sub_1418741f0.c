/* sub_1418741f0 @ 0x1418741f0
 * 258 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187422f sub_141804da0
 *   0x14187429a sub_1418737a0
 *   0x1418742ae sub_1418737a0
 *   0x1418742cc sub_1418737a0
 *   0x1418742d5 sub_1418c7310
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1418741f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418741f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1418741f0_35 * */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* struct s_1418741f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741f0_0) == 112, "");

struct s_1418741f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804da0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741f0_32) == 648, "");

struct s_141804da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418741f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741f0_33) == 28, "");

struct s_1418741f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741f0_34) == 208, "");

struct s_1418741f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418741f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741f0_35) == 40, "");

struct s_1418741f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741f0_36) == 208, "");

struct s_1418741f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741f0_37) == 84, "");

// 0x1418741f0 sub_1418741f0 (258 bytes)
// likely: the result (heuristic)
int32_t sub_1418741f0(struct s_1418741f0_0 *a1)
{
    void *v1, *v4, *v5;
    struct s_1418741f0_33 *v2, *v3;
    struct s_1418741f0_35 *v6, *v10;
    uint32_t v7, v9;
    struct s_1418741f0_37 *v8;

    if (a1->f0x68_64 == 0) {
        v1 = (void *)a1->f0x38_64;
        a1->f0x68_64 = sub_141804da0(*(uint64_u *)(*(uint64_u *)(v1 == NULL ? 384 : (uint64_t)v1 + 376) + 640));
    }
    v2 = (struct s_1418741f0_33 *)a1->f0x68_64;
    v2->f0x4_64 = 0;
    v2->f0x0_32 = 0;
    v3 = (struct s_1418741f0_33 *)a1->f0x68_64;
    v3->f0x10_64 = 0;
    v3->f0xc_32 = 0;
    v4 = (void *)a1->f0x38_64;
    *(uint32_u *)(a1->f0x68_64 + 24) = *(uint32_u *)(*(uint64_u *)(v4 == NULL ? 384 : (uint64_t)v4 + 376) + 204);
    v5 = (void *)a1->f0x38_64;
    v6 = (struct s_1418741f0_35 *)a1->f0x58_64;
    v7 = *(uint32_u *)(*(uint64_u *)(v5 == NULL ? 384 : (uint64_t)v5 + 376) + 204);
    if (v6->f0x20_64 == 0) {
        sub_1418737a0(v6);
    }
    v8 = (struct s_1418741f0_37 *)v6->f0x20_64;
    v9 = v8->f0x50_32;
    if (v8 == NULL) {
        sub_1418737a0(v6);
    }
    *(uint32_u *)(v6->f0x20_64 + 80) = v7;
    if (v7 != v9) {
        v10 = (struct s_1418741f0_35 *)a1->f0x58_64;
        if (v10->f0x20_64 == 0) {
            sub_1418737a0(v10);
        }
        sub_1418c7310(v10->f0x20_64);
    }
    return a1->f0x50_32;
}
