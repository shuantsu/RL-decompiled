/* sub_1416223c0 @ 0x1416223c0
 * 58 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416223ec sub_141625d40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416223c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416223c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416223c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416223c0_0) == 24, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1416223c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1416223c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416223c0_32) == 512, "");

struct s_1416223c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416223c0_33) == 92, "");

// 0x1416223c0 sub_1416223c0 (58 bytes)
// likely: the result (heuristic)
void *sub_1416223c0(struct s_1416223c0_0 *a1, void *a2, struct s_141625d40_0 *a3)
{
    struct s_1416223c0_33 *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x10_64 + 504);
    *(ptr_u *)a2 = (void *)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    sub_141625d40(a3, shadow_0, a2);
    return a2;
}
