/* sub_141061850 @ 0x141061850
 * 90 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141061892 sub_14102a010
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141061850(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141061850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141061850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061850_0) == 24, "");

struct s_141061850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141061850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061850_32) == 80, "");

struct s_141061850_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141061850_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141061850_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061850_33) == 24, "");

struct s_141061850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061850_34) == 892, "");

// 0x141061850 sub_141061850 (90 bytes)
// likely: that there is no result (heuristic)
void sub_141061850(struct s_141061850_0 *a1)
{
    struct s_141061850_33 *v1;
    struct s_141061850_34 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = *(ptr_u *)(a1->f0x10_64 + 72);
    while (v1 != NULL) {
        v2 = (struct s_141061850_34 *)v1->f0x10_64;
        v2->f0x378_32 = 0xffffffff;
        shadow_0 = 0;
        shadow_0_4 = 4;
        sub_14102a010(v2, &shadow_0, 1);
        v1 = (struct s_141061850_33 *)v1->f0x0_64;
    }
    return;
}
