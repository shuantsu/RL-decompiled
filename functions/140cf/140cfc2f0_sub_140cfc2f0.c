/* sub_140cfc2f0 @ 0x140cfc2f0
 * 321 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f19b0, unwind sub_1419f19e0
 * calls:
 *   0x140cfc364 sub_14038e7a0
 *   0x140cfc39d (indirect)
 *   0x140cfc3da sub_14038f780
 *   0x140cfc3ec sub_140cfb8d0
 *   0x140cfc40f (indirect)
 *   0x140cfc421 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfc2f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfc2f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfc2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc2f0_1) == 32, "");

struct s_140cfc2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc2f0_0) == 136, "");

struct s_140cfc2f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc2f0_2) == 12, "");

struct s_140cfc2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc2f0_32) == 136, "");

// 0x140cfc2f0 sub_140cfc2f0 (321 bytes)
// likely: the result (heuristic)
struct s_140cfc2f0_1 *sub_140cfc2f0(struct s_140cfc2f0_0 *a1, struct s_140cfc2f0_1 *a2, struct s_140cfc2f0_2 *a3)
{
    uint32_t v1, v5;
    void *v2, *v4, *v7, *v8;
    uint64_t v3;
    uint8_t v6;
    uint32_t local_f8;
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint8_t local_d8[4];
    uint64_t local_d0;
    uint64_t local_c0;
    uint8_t local_b8[128];
    uint64_t local_38;

    local_c0 = (uint64_t)a2;
    local_f8 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    local_f8 = 1;
    local_e0 = 0;
    *(uint32_u *)local_d8 = 0;
    v1 = a1->f0x78_32 & 0x8f;
    if (v1 == 8 || v1 - 9 <= 1) {
        if (a3->f0x8_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)a3->f0x0_64;
        }
        v3 = *(uint64_u *)(sub_14038e7a0(local_b8, v2) + 128);
        local_f8 = 3;
        v4 = (void *)a1->f0x70_64;
        if ((uint8_t)VCALL(v4, 4)(v4, a1->f0x80_64, v3, local_f0, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */ == 0) {
            v5 = 3;
            v6 = 0;
        } else {
            v5 = 3;
            v6 = 1;
        }
    } else {
        v5 = 1;
        v6 = 0;
    }
    if (((uint8_t)v5 & 2) != 0) {
        local_f8 = v5 & 0xfffffffd;
        v7 = (void *)local_38;
        if (v7 != NULL) {
            *(uint8_t *)v7 = 0;
            if (local_38 != (uint64_t)local_b8) {
                sub_14038f780();
            }
        }
    }
    if (v6 != 0) {
        sub_140cfb8d0(a2, local_f0);
    }
    if ((*(uint8_t *)local_d8 & 0x40) != 0) {
        v8 = (void *)local_e0;
        VCALL(v8, 2)(v8, local_f0, local_d0) /* likely */;
    }
    return a2;
}
