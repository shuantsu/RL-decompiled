/* sub_140cfbaa0 @ 0x140cfbaa0
 * 318 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1960
 * calls:
 *   0x140cfbafc sub_14038e7a0
 *   0x140cfbb30 (indirect)
 *   0x140cfbb68 sub_14038f780
 *   0x140cfbb7b sub_140cd8c80
 *   0x140cfbb88 sub_1403378d0
 *   0x140cfbb98 sub_140cfbe10
 *   0x140cfbbb9 (indirect)
 *   0x140cfbbcb __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfbaa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfbaa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfbaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbaa0_0) == 136, "");

struct s_140cfbaa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbaa0_1) == 12, "");

struct s_140cfbaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbaa0_32) == 136, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

// 0x140cfbaa0 sub_140cfbaa0 (318 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfbaa0(struct s_140cfbaa0_0 *a1, struct s_140cfbaa0_1 *a2, uint32_t a3, struct s_1403378d0_0 *a4)
{
    uint8_t v1, v2;
    void *v3, *v5, *v6, *v9;
    struct s_140cfbaa0_32 *v4;
    uint64_t v7;
    struct s_1403b9410_1 *v8;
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
    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 10) {
        v1 = 0;
        v2 = 0;
    } else {
        if (a2->f0x8_32 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)a2->f0x0_64;
        }
        v4 = (struct s_140cfbaa0_32 *)sub_14038e7a0(local_c8, v3);
        local_108 = 1;
        v5 = (void *)a1->f0x70_64;
        if ((uint8_t)VCALL(v5, 36)(v5, a1->f0x80_64, local_100, v4->f0x80_64, a3) /* likely */ == 0) {
            v1 = 1;
            v2 = 0;
        } else {
            v1 = 1;
            v2 = 1;
        }
    }
    if ((v1 & 1) != 0) {
        v6 = (void *)local_48;
        if (v6 != NULL) {
            *(uint8_t *)v6 = 0;
            if (local_48 != (uint64_t)local_c8) {
                sub_14038f780();
            }
        }
    }
    if (v2 == 0) {
        v7 = 0;
    } else {
        v8 = (struct s_1403b9410_1 *)a1->f0x40_64;
        if (a4 == NULL) {
            a4 = (struct s_1403378d0_0 *)sub_140cd8c80();
        }
        v7 = sub_140cfbe10(v8, local_100, sub_1403378d0(a4, 0));
    }
    if ((*(uint8_t *)local_e8 & 0x40) != 0) {
        v9 = (void *)local_f0;
        VCALL(v9, 2)(v9, local_100, local_e0) /* likely */;
    }
    return v7;
}
