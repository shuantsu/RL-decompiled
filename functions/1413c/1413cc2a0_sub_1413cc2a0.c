/* sub_1413cc2a0 @ 0x1413cc2a0
 * 161 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc2d0 (indirect)
 *   0x1413cc2f2 sub_1413793c0
 *   0x1413cc314 sub_1413793c0
 *   0x1413cc328 sub_1413c8540
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413cc2a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cc2a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1413cc2a0_32 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64; /* struct s_1413cc2a0_16 * */
    uint8_t _pad_0x50[26];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc2a0_0) == 108, "");

struct s_1413cc2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc2a0_32) == 24, "");

struct s_1413cc2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc2a0_33) == 16, "");

struct s_1413cc2a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc2a0_16) == 16, "");

struct s_1413cc2a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc2a0_34) == 16, "");

// 0x1413cc2a0 sub_1413cc2a0 (161 bytes)
// likely: the result (heuristic)
struct s_1413cc2a0_16 *sub_1413cc2a0(struct s_1413cc2a0_0 *a1)
{
    uint64_t v1, v4, v6;
    struct s_1413cc2a0_33 *v2;
    struct s_1413cc2a0_16 *v3;
    struct s_1413cc2a0_34 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x48_64 != 0) {
        return (struct s_1413cc2a0_16 *)a1->f0x48_64;
    }
    v1 = VCALL(a1, 1)(a1, &shadow_0, *(uint64_u *)(a1->f0x20_64 + 16) + 0x43a0) /* likely */;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v2->f0x8_64 = v2->f0x8_64 + 1;
    }
    v3 = (struct s_1413cc2a0_16 *)a1->f0x48_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        v3->f0x8_64 = v4 - 1;
        if (v4 == 1) {
            sub_1413793c0(v3);
        }
    }
    v5 = (struct s_1413cc2a0_34 *)shadow_0;
    a1->f0x48_64 = *(uint64_u *)v1;
    if (v5 != NULL) {
        v6 = v5->f0x8_64;
        v5->f0x8_64 = v6 - 1;
        if (v6 == 1) {
            sub_1413793c0(v5);
        }
    }
    sub_1413c8540(a1->f0x48_64, (uint8_t)(a1->f0x6a_16 >> 14) & 1);
    return (struct s_1413cc2a0_16 *)a1->f0x48_64;
}
