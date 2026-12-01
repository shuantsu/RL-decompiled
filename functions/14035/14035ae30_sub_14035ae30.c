/* sub_14035ae30 @ 0x14035ae30
 * 104 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035ae74 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14035ae30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035ae30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14035ae30_33 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035ae30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ae30_1) == 48, "");

struct s_14035ae30_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ae30_32) == 3, "");

struct s_14035ae30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ae30_33) == 160, "");

// 0x14035ae30 sub_14035ae30 (104 bytes)
// likely: that there is no result (heuristic)
void sub_14035ae30(uint64_t a1, struct s_14035ae30_1 *a2)
{
    struct s_14035ae30_32 *v1;
    uint64_t v2, v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14035ae30_32 *)a2->f0x28_64;
    v2 = v1->f0x0_16;
    a2->f0x28_64 = (uint64_t)&v1->f0x2_8;
    shadow_1 = 0;
    v3 = v1->f0x2_8;
    a2->f0x28_64 = (uint64_t)v1 + 3;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    if (shadow_1 == 0) {
        a2->f0x28_64 = v2 + *(uint64_u *)(a2->f0x18_64 + 152);
    }
    return;
}
