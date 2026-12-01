/* sub_1415e3770 @ 0x1415e3770
 * 211 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e37a0 (indirect)
 *   0x1415e37c6 strcmp (import)
 *   0x1415e37df strcmp (import)
 *   0x1415e37f8 strcmp (import)
 *   0x1415e3811 strcmp (import)
 *   0x1415e3828 (indirect)
 *   0x1415e382e sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420237e8 "ALPHANUMERIC_HALF"
 *   0x142023808 "JAPANESE_HIRAGANA"
 *   0x142023820 "JAPANESE_KATAKANA_FULL"
 *   0x142023838 "JAPANESE_KATAKANA_HALF"
 * interface:
 *   signature: void sub_1415e3770(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e3770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e3770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3770_0) == 48, "");

struct s_1415e3770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415e3770_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3770_32) == 136, "");

struct s_1415e3770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415e3770_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3770_33) == 736, "");

struct s_1415e3770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415e3770_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3770_34) == 24, "");

struct s_1415e3770_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3770_35) == 24, "");

struct s_1415e3770_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3770_36) == 8, "");

// 0x1415e3770 sub_1415e3770 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1415e3770(struct s_1415e3770_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    struct s_1415e3770_36 *v2;
    uint64_t v3, v7;
    bool v4;
    uint32_t v5, v6;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 16);
    v2 = (struct s_1415e3770_36 *)VCALL(v1, 3)(v1, 24) /* likely */;
    if (v2 != NULL) {
        v3 = *(uint64_u *)*(uint64_u *)a3;
        v4 = (uint32_t)strcmp(v3, "ALPHANUMERIC_HALF") /* likely */ == 0;
        v5 = (uint32_t)strcmp(v3, "JAPANESE_HIRAGANA") /* likely */ == 0 ? 4 : (uint32_t)v4;
        v6 = (uint32_t)strcmp(v3, "JAPANESE_KATAKANA_FULL") /* likely */ == 0 ? 8 : v5;
        v7 = strcmp(v3, "JAPANESE_KATAKANA_HALF") /* likely */;
        VCALL(v2, 6)(v2, (uint32_t)v7 == 0 ? 22 : v6) /* likely */;
        sub_14135f700(v2);
    }
    return;
}
