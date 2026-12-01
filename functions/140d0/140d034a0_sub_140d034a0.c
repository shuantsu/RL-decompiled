/* sub_140d034a0 @ 0x140d034a0
 * 212 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d034fa sub_14038e7a0
 *   0x140d03523 sub_14138f9e0
 *   0x140d0354d sub_14038f780
 *   0x140d03563 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i32@rax sub_140d034a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d034a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d034a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d034a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d034a0_0) == 104, "");

struct s_140d034a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d034a0_3) == 12, "");

struct s_140d034a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d034a0_1) == 12, "");

struct s_140d034a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14138f9e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d034a0_32) == 72, "");

struct s_14138f9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d034a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d034a0_33) == 136, "");

// 0x140d034a0 sub_140d034a0 (212 bytes)
// likely: the result (heuristic)
int32_t sub_140d034a0(struct s_140d034a0_0 *a1, struct s_140d034a0_1 *a2, uint32_t a3, struct s_140d034a0_3 *a4)
{
    struct s_140d034a0_32 *v1;
    struct s_14138f9e0_0 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v8;
    struct s_140d034a0_33 *v6;
    uint8_t v7;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return 0;
    }
    v1 = (struct s_140d034a0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14138f9e0_0 *)v1->f0x40_64;
    v3 = a4->f0x8_32;
    v4 = a4->f0x0_64;
    if (a2->f0x8_32 == 0) {
        v5 = (void *)&g_141a682c0;
    } else {
        v5 = (void *)a2->f0x0_64;
    }
    v6 = (struct s_140d034a0_33 *)sub_14038e7a0(local_c8, v5);
    local_d8 = 1;
    local_e0 = v3;
    local_e8 = v4;
    v7 = (uint8_t)sub_14138f9e0(v2, 2, v6->f0x80_64, a3) /* likely */;
    v8 = (void *)local_48;
    if (v8 != NULL) {
        *(uint8_t *)v8 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    return (uint32_t)v7;
}
