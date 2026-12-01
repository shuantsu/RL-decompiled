/* sub_141595120 @ 0x141595120
 * 131 bytes, 13 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141595178 sub_14135f720
 *   0x141595190 sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141595120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141595120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141595120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595120_0) == 104, "");

struct s_141595120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141595120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595120_32) == 104, "");

struct s_141595120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595120_33) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141595120 sub_141595120 (131 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141595120(struct s_141595120_0 *a1)
{
    struct s_141595120_32 *v1;
    uint32_t v2;
    struct s_14135f720_0 *v3;
    struct s_141595120_33 *v4, *v6;
    void *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141595120_32 *)a1->f0x60_64;
    *(uint32_u *)shadow_0 = 0;
    if (v1 == NULL) {
        v2 = 2;
        v3 = NULL;
        v4 = *(ptr_u *)shadow_0;
        v5 = NULL;
    } else {
        v6 = (struct s_141595120_33 *)v1->f0x60_64;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
        v4 = (struct s_141595120_33 *)v1->f0x60_64;
        v2 = 1;
        v3 = *(ptr_u *)shadow_0;
        v5 = (void *)v4;
    }
    if (((uint8_t)v2 & 2) != 0) {
        v2 = v2 & 0xfffffffd;
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
    }
    if (((uint8_t)v2 & 1) != 0 && v4 != NULL) {
        sub_14135f720(v4);
    }
    return v5;
}
