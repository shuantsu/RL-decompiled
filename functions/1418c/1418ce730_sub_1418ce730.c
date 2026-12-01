/* sub_1418ce730 @ 0x1418ce730
 * 242 bytes, 4 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ce760 memset (import)
 *   0x1418ce7ce (indirect)
 *   0x1418ce7de (indirect)
 *   0x1418ce7ed (indirect)
 *   0x1418ce7ff (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418ce730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ce730_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce730_2) == 16, "");

struct s_1418ce730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce730_1) == 40, "");

struct s_1418ce730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce730_0) == 64, "");

struct s_1418ce730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce730_32) == 104, "");

// 0x1418ce730 sub_1418ce730 (242 bytes)
// likely: that there is no result (heuristic)
void sub_1418ce730(struct s_1418ce730_0 *a1, struct s_1418ce730_1 *a2, struct s_1418ce730_2 *a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint32_t v2;
    uint64_t v4;
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint16_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint128_t local_98;
    uint32_t local_84;
    uint32_t local_68;

    memset(local_e8, 0, 224) /* likely */;
    v1 = (void *)a3->f0x0_64;
    local_c8 = *(uint64_u *)v1;
    local_98 = u128(0x3f80000000000000, 0x0);
    local_84 = 0x4008;
    local_b0 = *(uint16_u *)(*(uint64_u *)v1 + 96);
    local_a8 = *(uint32_u *)(*(uint64_u *)v1 + 84);
    v2 = a5;
    local_ac = *(uint32_u *)(*(uint64_u *)v1 + 100);
    v3 = (void *)a2->f0x18_64;
    local_68 = v2;
    v4 = VCALL(v3, 15)(v3, local_e8, __noarg, v1, 9, a4) /* likely */;
    a1->f0x3c_32 = a1->f0x3c_32 + 1;
    v5 = (void *)a2->f0x18_64;
    if ((uint32_t)VCALL(v5, 5)(v5) /* likely */ != 4) {
        v6 = (void *)a2->f0x18_64;
        if ((uint32_t)VCALL(v6, 5)(v6) /* likely */ != 5) {
            v7 = (void *)a2->f0x20_64;
            VCALL(v7, 5)(v7, v4) /* likely */;
        }
    }
    a3->f0x8_64 = v4;
    return;
}
