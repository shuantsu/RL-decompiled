/* sub_140cfe490 @ 0x140cfe490
 * 424 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfe511 sub_14038e7a0
 *   0x140cfe54a (indirect)
 *   0x140cfe568 sub_14038f780
 *   0x140cfe585 sub_1402d3210
 *   0x140cfe5af sub_14038eaa0
 *   0x140cfe5bf sub_1402d3210
 *   0x140cfe5e4 sub_14038f780
 *   0x140cfe60f (indirect)
 *   0x140cfe620 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfe490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfe490_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfe490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe490_1) == 16, "");

struct s_140cfe490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe490_0) == 136, "");

struct s_140cfe490_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe490_2) == 12, "");

struct s_140cfe490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe490_32) == 136, "");

struct s_140cfe490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe490_33) == 264, "");

// 0x140cfe490 sub_140cfe490 (424 bytes)
// likely: the result (heuristic)
struct s_140cfe490_1 *sub_140cfe490(struct s_140cfe490_0 *a1, struct s_140cfe490_1 *a2, struct s_140cfe490_2 *a3)
{
    uint32_t v1, v6, v7;
    void *v2, *v4, *v5, *v9, *v10, *v11;
    struct s_140cfe490_32 *v3;
    bool v8;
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
    v1 = a1->f0x78_32 & 0x8f;
    if (v1 == 8 || v1 - 9 < 2) {
        local_1f8 = 0;
        *(uint32_u *)local_1f0 = 135;
        local_1e8 = 0;
        if (a3->f0x8_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)a3->f0x0_64;
        }
        v3 = (struct s_140cfe490_32 *)sub_14038e7a0(local_1c8, v2);
        v4 = (void *)a1->f0x70_64;
        VCALL(v4, 4)(v4, a1->f0x80_64, v3->f0x80_64, local_208, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
        v5 = (void *)local_148;
        if (v5 != NULL) {
            *(uint8_t *)v5 = 0;
            if (local_148 != (uint64_t)local_1c8) {
                sub_14038f780();
            }
        }
        v6 = *(uint32_u *)local_1f0;
        v7 = v6 & 0x8f;
        if (v7 != 7) {
            if (v7 != 6) {
                a2->f0x0_64 = 0;
                a2->f0x8_64 = 0;
                v8 = ((uint8_t)v6 & 0x40) == 0;
            } else {
                if (((uint8_t)v6 & 0x40) == 0) {
                    v9 = (void *)local_1e8;
                } else {
                    v9 = *(ptr_u *)local_1e8;
                }
                sub_1402d3210(a2, *(uint64_u *)(sub_14038eaa0(local_138, v9) + 256));
                v10 = (void *)local_38;
                if (v10 != NULL) {
                    *(uint16_u *)v10 = 0;
                    if (local_38 != (uint64_t)local_138) {
                        sub_14038f780();
                    }
                }
                v8 = (*(uint8_t *)local_1f0 & 0x40) == 0;
            }
        } else {
            sub_1402d3210(a2, local_1e8);
            v8 = (*(uint8_t *)local_1f0 & 0x40) == 0;
        }
        if (!v8) {
            v11 = (void *)local_1f8;
            VCALL(v11, 2)(v11, local_208, local_1e8) /* likely */;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
