/* sub_141740e40 @ 0x141740e40
 * 140 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141740e8d sub_14149e790
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141740e40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141740e40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740e40_1) == 16, "");

struct s_141740e40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740e40_2) == 16, "");

struct s_141740e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[6];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740e40_32) == 68, "");

// 0x141740e40 sub_141740e40 (140 bytes)
// likely: that there is no result (heuristic)
void sub_141740e40(uint64_t a1, struct s_141740e40_1 *a2, struct s_141740e40_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6;
    uint32_t v5;
    struct s_141740e40_32 *v7;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x0_64;
    if (*(uint32_u *)v1 != 2) {
        v2 = 0;
    } else {
        if (a3->f0x8_64 < 2) {
            return;
        }
        v2 = 1;
    }
    v3 = v1 + v2 * 24;
    if (*(uint32_u *)v3 != 4 || *(uint64_u *)(v3 + 16) != 7) {
        return;
    }
    v4 = (void *)(*(uint64_u *)(v3 + 8) + 2);
    shadow_2 = 0;
    sub_14149e790(&shadow_2, v4, 6);
    if (a2->f0x8_64 == 0) {
        return;
    }
    v5 = shadow_2 & 0xffffff;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(a2->f0x0_64 + (v6 << 3));
        v6 = v6 + 1;
        v7->f0x38_32 = v7->f0x38_32 & 0xff000000;
        v7->f0x38_32 = v7->f0x38_32 | v5;
        v7->f0x42_16 = v7->f0x42_16 | 1;
        if (v6 >= a2->f0x8_64) {
            return;
        }
    }
}
