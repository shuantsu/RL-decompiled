/* sub_140d030b0 @ 0x140d030b0
 * 287 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0310d sub_140cfb600
 *   0x140d03130 sub_14038e7a0
 *   0x140d0314b sub_14138f9d0
 *   0x140d03173 sub_14038f780
 *   0x140d03192 (indirect)
 *   0x140d031a3 sub_140324820
 *   0x140d031b7 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i64@rax sub_140d030b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d030b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d030b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d030b0_2) == 32, "");

struct s_140d030b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d030b0_1) == 12, "");

struct s_140d030b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d030b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d030b0_0) == 104, "");

struct s_140d030b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d030b0_32) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d030b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d030b0_33) == 136, "");

// 0x140d030b0 sub_140d030b0 (287 bytes)
// likely: the result (heuristic)
uint64_t sub_140d030b0(struct s_140d030b0_0 *a1, struct s_140d030b0_1 *a2, struct s_140d030b0_2 *a3)
{
    uint64_t v1, v6;
    struct s_140d030b0_32 *v2;
    struct s_141386e80_0 *v3;
    void *v4, *v5;
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint8_t local_e0[4];
    uint64_t local_d8;
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    local_c8 = (uint64_t)a3;
    if (*(uint64_u *)&g_14250b8e8 != 0) {
        v2 = (struct s_140d030b0_32 *)a1->f0x60_64;
        if (v2 != NULL) {
            local_e8 = 0;
            *(uint32_u *)local_e0 = 0;
            sub_140cfb600(v2->f0x40_64, local_f8, a3);
            v3 = *(ptr_u *)(a1->f0x60_64 + 64);
            if (a2->f0x8_32 == 0) {
                v4 = (void *)&g_141a682c0;
            } else {
                v4 = (void *)a2->f0x0_64;
            }
            sub_14138f9d0(v3, *(uint64_u *)(sub_14038e7a0(local_b8, v4) + 128), local_f8, 1) /* likely */;
            v1 = local_38;
            if (v1 != 0) {
                *(uint8_t *)v1 = 0;
                if (local_38 == (uint64_t)local_b8) {
                    v1 = (uint64_t)local_b8;
                } else {
                    v1 = sub_14038f780();
                }
            }
            if ((*(uint8_t *)local_e0 & 0x40) != 0) {
                v5 = (void *)local_e8;
                v1 = VCALL(v5, 2)(v5, local_f8, local_d8) /* likely */;
            }
        }
    }
    a3->f0x18_64 = 0;
    v6 = a3->f0x10_64;
    if (v6 != 0) {
        v1 = sub_140324820(v6) /* likely */;
        a3->f0x10_64 = 0;
    }
    return v1;
}
