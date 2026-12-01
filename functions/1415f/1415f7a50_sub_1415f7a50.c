/* sub_1415f7a50 @ 0x1415f7a50
 * 66 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f7a7b sub_1413c3e10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f7a50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f7a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f7a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7a50_0) == 48, "");

struct s_1415f7a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f7a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7a50_32) == 136, "");

struct s_1415f7a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f7a50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7a50_33) == 736, "");

struct s_1415f7a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7a50_34) == 24, "");

// 0x1415f7a50 sub_1415f7a50 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1415f7a50(struct s_1415f7a50_0 *a1, void *a2)
{
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413c3e10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 5208, &shadow_0);
    *(uint8_t *)a2 = (shadow_0 >> 4) & 1;
    return;
}
