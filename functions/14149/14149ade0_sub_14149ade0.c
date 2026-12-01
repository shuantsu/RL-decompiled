/* sub_14149ade0 @ 0x14149ade0
 * 206 bytes, 18 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149ae0d sub_1414993f0
 *   0x14149ae58 sub_14135f700
 *   0x14149ae85 (indirect)
 *   0x14149ae9a sub_14135f700
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14149ade0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149ade0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ade0_0) == 96, "");

struct s_14149ade0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414993f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ade0_32) == 64, "");

struct s_1414993f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14149ade0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ade0_33) == 160, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14149ade0 sub_14149ade0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_14149ade0(struct s_14149ade0_0 *a1)
{
    uint64_t v1, v3;
    struct s_14149ade0_33 *v2;
    void *v4, *v6;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v7;

    if (a1->f0x18_64 != 0) {
        v1 = 0;
        do {
            v2 = (struct s_14149ade0_33 *)sub_1414993f0(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + (v1 << 3)) + 56));
            if (v2 != NULL) {
                v2->f0x90_64 = 0;
                v2->f0x98_64 = 0;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x18_64);
    }
    v3 = a1->f0x40_64;
    if (v3 < 3) {
        v4 = (void *)a1 + 72;
    } else {
        v4 = (void *)a1->f0x48_64;
    }
    while (v3 != 0) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_14135f700(v5);
        }
        v4 = v4 + 8;
        v3 = v3 - 1;
    }
    if (a1->f0x40_64 >= 3) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, a1->f0x48_64) /* likely */;
    }
    a1->f0x40_64 = 0;
    v7 = (struct s_14135f700_0 *)a1->f0x58_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    a1->f0x58_64 = 0;
    return;
}
