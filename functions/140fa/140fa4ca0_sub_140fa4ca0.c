/* sub_140fa4ca0 @ 0x140fa4ca0
 * 130 bytes, 14 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa4d04 sub_140fa4d30
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518358 g_142518358 read 8
 *   0x142518360 g_142518360 read 8
 * interface:
 *   signature: void sub_140fa4ca0(i32 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa4ca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa4ca0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4ca0_32) == 12, "");

struct s_140fa4ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa4ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4ca0_33) == 16, "");

struct s_140fa4ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140fa4ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4ca0_34) == 80, "");

// 0x140fa4ca0 sub_140fa4ca0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140fa4ca0(uint32_t a1)
{
    uint32_t v1;
    struct s_140fa4ca0_32 *v2;
    struct s_140fa4ca0_33 *v3;
    struct s_140fa4ca0_34 *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)&g_142518360;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_142518358 + ((uint64_t)(a1 % v1) << 3));
    while (v2 != NULL) {
        if (v2->f0x8_32 == a1) {
            v3 = (void *)v2 + 16;
            goto L_b6;
        }
        v2 = (struct s_140fa4ca0_32 *)v2->f0x0_64;
    }
    v3 = NULL;
L_b6:
    if (v3 != NULL) {
        v4 = (struct s_140fa4ca0_34 *)v3->f0x8_64;
        while (v4 != NULL) {
            shadow_1 = 0xffffffffffffffff;
            sub_140fa4d30(v4, &shadow_1, 1);
            v4 = (struct s_140fa4ca0_34 *)v4->f0x48_64;
        }
    }
    return;
}
