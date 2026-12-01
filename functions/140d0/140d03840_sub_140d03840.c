/* sub_140d03840 @ 0x140d03840
 * 346 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d03899 sub_14038e7a0
 *   0x140d038b3 sub_14138f9d0
 *   0x140d038e3 sub_14038f780
 *   0x140d03910 sub_14038e7a0
 *   0x140d0392b sub_14138f9d0
 *   0x140d03956 sub_14038f780
 *   0x140d03975 (indirect)
 *   0x140d03984 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d03840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d03840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d03840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d03840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03840_0) == 104, "");

struct s_140d03840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03840_1) == 12, "");

struct s_140d03840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14138f9d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03840_32) == 72, "");

struct s_14138f9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d03840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03840_33) == 136, "");

struct s_140d03840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d03840_34) == 136, "");

// 0x140d03840 sub_140d03840 (346 bytes)
// likely: the result (heuristic)
uint64_t sub_140d03840(struct s_140d03840_0 *a1, struct s_140d03840_1 *a2, uint64_t a3)
{
    void *v1, *v5, *v6, *v7;
    struct s_140d03840_32 *v2;
    struct s_14138f9d0_0 *v3;
    uint32_t v4;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[4];
    uint64_t local_148;
    uint8_t local_138[128];
    uint64_t local_b8;
    uint8_t local_a8[128];
    uint64_t local_28;

    v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188);
    v2 = (struct s_140d03840_32 *)a1->f0x60_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14138f9d0_0 *)v2->f0x40_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = a2->f0x8_32;
    if (a3 == 0) {
        local_158 = 0;
        *(uint32_u *)local_150 = 0;
        if (v4 == 0) {
            v5 = (void *)&g_141a682c0;
        } else {
            v5 = (void *)a2->f0x0_64;
        }
        sub_14138f9d0(v3, *(uint64_u *)(sub_14038e7a0(local_a8, v5) + 128), local_168, 1) /* likely */;
        v1 = (void *)local_28;
        if (v1 != NULL) {
            *(uint8_t *)v1 = 0;
            if (local_28 == (uint64_t)local_a8) {
                v1 = (void *)local_a8;
            } else {
                v1 = (void *)sub_14038f780();
            }
        }
        if ((*(uint8_t *)local_150 & 0x40) != 0) {
            v6 = (void *)local_158;
            v1 = (void *)VCALL(v6, 2)(v6, local_168, local_148) /* likely */;
        }
    } else {
        if (v4 == 0) {
            v7 = (void *)&g_141a682c0;
        } else {
            v7 = (void *)a2->f0x0_64;
        }
        sub_14138f9d0(v3, *(uint64_u *)(sub_14038e7a0(local_138, v7) + 128), a3 + 96, 1) /* likely */;
        v1 = (void *)local_b8;
        if (v1 != NULL) {
            *(uint8_t *)v1 = 0;
            if (local_b8 == (uint64_t)local_138) {
                v1 = (void *)local_138;
            } else {
                v1 = (void *)sub_14038f780();
            }
        }
    }
    return (uint64_t)v1;
}
