/* sub_1400b2160 @ 0x1400b2160
 * 104 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b2170 sub_1400b1b70
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400b2160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b2160_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2160_2) == 44, "");

struct s_1400b2160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2160_1) == 44, "");

struct s_1400b2160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2160_0) == 44, "");

// 0x1400b2160 sub_1400b2160 (104 bytes)
// likely: the result (heuristic)
int32_t sub_1400b2160(struct s_1400b2160_0 *a1, struct s_1400b2160_1 *a2, struct s_1400b2160_2 *a3)
{
    uint64_t v1, v5, v6;
    bool v2;
    uint32_t v3;
    void *v4;

    v1 = sub_1400b1b70(a1, a2, a3);
    v2 = a2->f0x28_32 != 1;
    if (!(v2 ^ (a3->f0x28_32 != 1))) {
        return (v1 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    v3 = a1->f0x28_32;
    if (v3 == 1) {
        a1->f0x28_32 = 1 - v3;
        return v3;
    }
    v4 = (void *)a1->f0x20_64;
    if (*(uint64_u *)v4 != 0) {
        a1->f0x28_32 = 1 - v3;
        return v3;
    }
    v5 = a1->f0x18_64;
    for (;;) {
        if (v5 == 0) {
            return v3;
        }
        v6 = v5 - 1;
        if (*(uint64_u *)(v4 + (v5 << 3) - 8) == 0) {
            v5 = v6;
        } else {
            break;
        }
    }
    if ((uint32_t)v6 == -1) {
        return v3;
    }
    a1->f0x28_32 = 1 - v3;
    return v3;
}
