/* sub_140d033b0 @ 0x140d033b0
 * 233 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0341a sub_14038e7a0
 *   0x140d03435 sub_14138f9d0
 *   0x140d0345d sub_14038f780
 *   0x140d0347c (indirect)
 *   0x140d0348b __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i64@rax sub_140d033b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d033b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d033b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d033b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d033b0_0) == 104, "");

struct s_140d033b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d033b0_1) == 12, "");

struct s_140d033b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14138f9d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d033b0_32) == 72, "");

struct s_14138f9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d033b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d033b0_33) == 136, "");

// 0x140d033b0 sub_140d033b0 (233 bytes)
// likely: the result (heuristic)
uint64_t sub_140d033b0(struct s_140d033b0_0 *a1, struct s_140d033b0_1 *a2, uint32_t a3)
{
    struct s_140d033b0_32 *v1;
    struct s_14138f9d0_0 *v2;
    void *v3, *v4;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[4];
    uint8_t local_b8[8];
    uint8_t local_a8[128];
    uint64_t local_28;

    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_f8;
    }
    v1 = (struct s_140d033b0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_c8 = 0;
    *(uint32_u *)local_c0 = 2;
    *(uint8_t *)local_b8 = a3 != 0;
    v2 = (struct s_14138f9d0_0 *)v1->f0x40_64;
    if (a2->f0x8_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)a2->f0x0_64;
    }
    sub_14138f9d0(v2, *(uint64_u *)(sub_14038e7a0(local_a8, v3) + 128), local_d8, 1) /* likely */;
    v1 = (struct s_140d033b0_32 *)local_28;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
        if (local_28 == (uint64_t)local_a8) {
            v1 = (struct s_140d033b0_32 *)local_a8;
        } else {
            v1 = (struct s_140d033b0_32 *)sub_14038f780();
        }
    }
    if ((*(uint8_t *)local_c0 & 0x40) != 0) {
        v4 = (void *)local_c8;
        v1 = (struct s_140d033b0_32 *)VCALL(v4, 2)(v4, local_d8, *(uint64_u *)local_b8) /* likely */;
    }
    return (uint64_t)v1;
}
