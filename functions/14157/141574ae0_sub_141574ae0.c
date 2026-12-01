/* sub_141574ae0 @ 0x141574ae0
 * 136 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141574b2e sub_141574720
 *   0x141574b3c sub_1413c5580
 *   0x141574b55 sub_1415747f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141574ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141574ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_141574ae0_32 * */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574ae0_0) == 88, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141574ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141574ae0_32) == 28, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141574ae0 sub_141574ae0 (136 bytes)
// likely: the result (heuristic)
void *sub_141574ae0(struct s_141574ae0_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    uint64_t v2;
    struct s_141574ae0_32 *v3;
    struct s_14157ac90_1 *v4;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v2 = a1->f0x50_64;
    if (v2 == 0) {
        sub_1415747f0(a2, v1);
        return a2;
    }
    if (a1->f0x40_64 != 0) {
        v3 = (struct s_141574ae0_32 *)a1->f0x48_64;
        if (v3 != NULL) {
            v3->f0x18_32 = v3->f0x18_32 + 1;
            v4 = (struct s_14157ac90_1 *)a1->f0x40_64;
            shadow_0 = (uint64_t)v3;
            sub_141574720(__noarg, a2, v1, v4, &shadow_0, v2);
            v5 = v3->f0x18_32;
            v3->f0x18_32 = v5 - 1;
            if (v5 != 1) {
                return a2;
            }
            sub_1413c5580(v3);
            return a2;
        }
    }
    sub_1415747f0(a2, v1);
    return a2;
}
