/* sub_141469b90 @ 0x141469b90
 * 233 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141469bf6 sub_141495bf0
 *   0x141469c0b sub_141491e00
 *   0x141469c2a sub_141492760
 *   0x141469c69 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141469b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141469b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141469b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469b90_0) == 232, "");

struct s_141469b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469b90_1) == 16, "");

struct s_141469b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141495bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469b90_32) == 224, "");

struct s_141495bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141469b90 sub_141469b90 (233 bytes)
// likely: the result (heuristic)
struct s_141469b90_1 *sub_141469b90(struct s_141469b90_0 *a1, struct s_141469b90_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_141495bf0_0 *v2;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v2 != NULL) {
        local_48 = 0;
        if ((uint8_t)sub_141495bf0(v2, a3, &local_48, 0, 0, 0, 0) != 0) {
            if (a4 != NULL) {
                *(float_u *)a4 = (float)(int64_t)(uint64_t)(uint32_t)sub_141491e00(a1->f0xe0_64);
            }
            if (v1 != NULL) {
                *(float_u *)v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_141492760(a1->f0xe0_64);
            }
            *(uint128_u *)a2 = local_48;
            return a2;
        }
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
