/* sub_140cff4c0 @ 0x140cff4c0
 * 413 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cff539 sub_14038e7a0
 *   0x140cff54e sub_141388b20
 *   0x140cff56e sub_14038f780
 *   0x140cff58b sub_1402d3210
 *   0x140cff5b0 sub_14038eaa0
 *   0x140cff5c0 sub_1402d3210
 *   0x140cff5e5 sub_14038f780
 *   0x140cff604 (indirect)
 *   0x140cff62b (indirect)
 *   0x140cff645 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i64@rax sub_140cff4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cff4c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cff4c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff4c0_1) == 16, "");

struct s_140cff4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cff4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff4c0_0) == 104, "");

struct s_140cff4c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff4c0_2) == 12, "");

struct s_140cff4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141388b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff4c0_32) == 72, "");

struct s_141388b20_0; /* likely: accessed elsewhere (types.h) */

struct s_140cff4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff4c0_33) == 136, "");

struct s_140cff4c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cff4c0_34) == 264, "");

// 0x140cff4c0 sub_140cff4c0 (413 bytes)
// likely: the result (heuristic)
struct s_140cff4c0_1 *sub_140cff4c0(struct s_140cff4c0_0 *a1, struct s_140cff4c0_1 *a2, struct s_140cff4c0_2 *a3)
{
    struct s_140cff4c0_32 *v1;
    struct s_141388b20_0 *v2;
    void *v3, *v4, *v7, *v8, *v9, *v10;
    uint32_t v5, v6;
    uint8_t local_208[16];
    uint64_t local_1f8;
    uint8_t local_1f0[4];
    uint64_t local_1e8;
    uint64_t local_1d0;
    uint8_t local_1c8[128];
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    local_1d0 = (uint64_t)a2;
    if (*(uint64_u *)&g_14250b8e8 != 0) {
        v1 = (struct s_140cff4c0_32 *)a1->f0x60_64;
        if (v1 != NULL) {
            local_1f8 = 0;
            *(uint32_u *)local_1f0 = 135;
            local_1e8 = 0;
            v2 = (struct s_141388b20_0 *)v1->f0x40_64;
            if (a3->f0x8_32 == 0) {
                v3 = (void *)&g_141a682c0;
            } else {
                v3 = (void *)a3->f0x0_64;
            }
            sub_141388b20(v2, local_208, *(uint64_u *)(sub_14038e7a0(local_1c8, v3) + 128)) /* likely */;
            v4 = (void *)local_148;
            if (v4 != NULL) {
                *(uint8_t *)v4 = 0;
                if (local_148 != (uint64_t)local_1c8) {
                    sub_14038f780();
                }
            }
            v5 = *(uint32_u *)local_1f0;
            v6 = v5 & 0x8f;
            if (v6 != 7) {
                if (v6 != 6) {
                    a2->f0x0_64 = 0;
                    a2->f0x8_64 = 0;
                    if (((uint8_t)v5 & 0x40) == 0) {
                        return a2;
                    }
                    v7 = (void *)local_1f8;
                    VCALL(v7, 2)(v7, local_208, local_1e8) /* likely */;
                    return a2;
                }
                if (((uint8_t)v5 & 0x40) == 0) {
                    v8 = (void *)local_1e8;
                } else {
                    v8 = *(ptr_u *)local_1e8;
                }
                sub_1402d3210(a2, *(uint64_u *)(sub_14038eaa0(local_138, v8) + 256));
                v9 = (void *)local_38;
                if (v9 != NULL) {
                    *(uint16_u *)v9 = 0;
                    if (local_38 != (uint64_t)local_138) {
                        sub_14038f780();
                    }
                }
            } else {
                sub_1402d3210(a2, local_1e8);
            }
            if ((*(uint8_t *)local_1f0 & 0x40) == 0) {
                return a2;
            }
            v10 = (void *)local_1f8;
            VCALL(v10, 2)(v10, local_208, local_1e8) /* likely */;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
