/* sub_14109cca0 @ 0x14109cca0
 * 241 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109cce7 sub_14108d7c0
 *   0x14109ccf4 sub_141093f80
 *   0x14109cd1d sub_14109cf30
 *   0x14109cd36 sub_14108e6a0
 *   0x14109cd72 sub_14108db60
 *   0x14109cd7a sub_14108d5b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109cca0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f236a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64, f0x50_32, f0x62_8, f0x68_64, f0x70_64 */

struct s_14109cca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14109cca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109cca0_32) == 16, "");

struct s_14109cca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109cca0_33) == 57, "");

struct s_14108e6a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14109cca0 sub_14109cca0 (241 bytes)
// likely: the result (heuristic)
int32_t sub_14109cca0(struct class_141f236a8 *a1, uint32_t a2)
{
    struct s_14109cca0_32 *v1, *v2;
    struct s_14109cca0_33 *v3;
    uint64_t v4, v6;
    struct s_14108e6a0_0 *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    if ((a1->f0x62_8 & 0xf) >= 2) {
        return 2;
    }
    a1->f0x50_32 = a1->f0x50_32 + 1;
    v1 = (struct s_14109cca0_32 *)a1->f0x38_64;
    while (v1 != NULL) {
        v2 = (struct s_14109cca0_32 *)v1->f0x8_64;
        sub_14108d7c0(v1);
        v1 = v2;
    }
    sub_141093f80(a1);
    v3 = (struct s_14109cca0_33 *)a1->f0x68_64;
    v4 = sub_14109cf30(a1, v3->f0x30_64, (void *)v3 + 24, a2, &shadow_0, v3->f0x38_8);
    if ((uint32_t)v4 != 1) {
        shadow_2_4 = 4;
        shadow_2 = 0;
        sub_14108db60(a1, &shadow_2, 0) /* likely */;
    } else {
        v5 = (struct s_14108e6a0_0 *)a1->f0x10_64;
        v6 = a1->f0x70_64;
        if (v5 != NULL) {
            v6 = v6 + sub_14108e6a0(v5);
        }
        a1->f0x70_64 = *(uint64_u *)(a1->f0x68_64 + 8) - v6 + (int32_t)shadow_0;
    }
    sub_14108d5b0(a1);
    return v4;
}
