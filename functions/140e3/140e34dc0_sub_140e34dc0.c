/* sub_140e34dc0 @ 0x140e34dc0
 * 171 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e34dd9 sub_140e33400
 *   0x140e34e4a sub_1402d3fe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e34dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e34dc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64; /* struct s_140e34dc0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34dc0_1) == 72, "");

struct s_140e33400_1; /* likely: accessed elsewhere (types.h) */

struct s_140e34dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34dc0_32) == 66, "");

// 0x140e34dc0 sub_140e34dc0 (171 bytes)
// likely: the result (heuristic)
struct s_140e34dc0_1 *sub_140e34dc0(void *a1, struct s_140e34dc0_1 *a2, struct s_140e33400_1 *a3)
{
    struct s_140e34dc0_32 *v1;
    void *v2;

    v1 = (struct s_140e34dc0_32 *)sub_140e33400(a1 + 112, a3);
    if (v1 != NULL) {
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        v2 = (void *)a2 + 48;
        *(uint128_u *)v2 = 0;
        a2->f0x40_64 = 0;
        a2->f0x0_64 = v1->f0x0_64;
        *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)((void *)v1 + 8);
        *(uint128_u *)((void *)a2 + 24) = *(uint128_u *)((void *)v1 + 24);
        a2->f0x28_64 = v1->f0x28_64;
        sub_1402d3fe0(v2, (void *)v1 + 48);
        a2->f0x40_8 = v1->f0x40_8;
        a2->f0x41_8 = v1->f0x41_8;
        return a2;
    }
    *(uint128_u *)a2 = 0;
    *(uint128_u *)((void *)a2 + 16) = 0;
    *(uint128_u *)((void *)a2 + 32) = 0;
    *(uint128_u *)((void *)a2 + 48) = 0;
    a2->f0x40_64 = (uint64_t)v1;
    return a2;
}
