/* sub_140cff390 @ 0x140cff390
 * 297 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1ba0
 * calls:
 *   0x140cff3ef sub_14038e7a0
 *   0x140cff40d sub_141388b20
 *   0x140cff447 sub_14038f780
 *   0x140cff456 sub_140cd8c80
 *   0x140cff463 sub_1403378d0
 *   0x140cff473 sub_140cfbe10
 *   0x140cff494 (indirect)
 *   0x140cff4a6 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cff390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cff390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cff390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff390_0) == 104, "");

struct s_140cff390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff390_1) == 12, "");

struct s_140cff390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140cff390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff390_32) == 72, "");

struct s_140cff390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff390_33) == 136, "");

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

// 0x140cff390 sub_140cff390 (297 bytes)
// likely: the result (heuristic)
uint64_t sub_140cff390(struct s_140cff390_0 *a1, struct s_140cff390_1 *a2, struct s_1403378d0_0 *a3)
{
    struct s_140cff390_32 *v1, *v4;
    uint8_t v2, v3;
    void *v5, *v7, *v9;
    struct s_140cff390_33 *v6;
    uint64_t v8;
    uint32_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[4];
    uint64_t local_e0;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_108 = 0;
    local_f0 = 0;
    *(uint32_u *)local_e8 = 0;
    v1 = (struct s_140cff390_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_140cff390_32 *)v1->f0x40_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            if (a2->f0x8_32 == 0) {
                v5 = (void *)&g_141a682c0;
            } else {
                v5 = (void *)a2->f0x0_64;
            }
            v6 = (struct s_140cff390_33 *)sub_14038e7a0(local_c8, v5);
            local_108 = 1;
            if ((uint8_t)sub_141388b20(v4, local_100, v6->f0x80_64) /* likely */ == 0) {
                v2 = 1;
                v3 = 0;
            } else {
                v2 = 1;
                v3 = 1;
            }
        }
    }
    if ((v2 & 1) != 0) {
        v7 = (void *)local_48;
        if (v7 != NULL) {
            *(uint8_t *)v7 = 0;
            if (local_48 != (uint64_t)local_c8) {
                sub_14038f780();
            }
        }
    }
    if (v3 == 0) {
        v8 = 0;
    } else {
        if (a3 == NULL) {
            a3 = (struct s_1403378d0_0 *)sub_140cd8c80();
        }
        v8 = sub_140cfbe10(a1, local_100, sub_1403378d0(a3, 0));
    }
    if ((*(uint8_t *)local_e8 & 0x40) != 0) {
        v9 = (void *)local_f0;
        VCALL(v9, 2)(v9, local_100, local_e0) /* likely */;
    }
    return v8;
}
