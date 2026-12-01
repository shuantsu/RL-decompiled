/* sub_141653de0 @ 0x141653de0
 * 170 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141653e18 sub_14145e270
 *   0x141653e34 sub_14145f7e0
 *   0x141653e46 sub_14145e100
 *   0x141653e53 (indirect)
 *   0x141653e6e sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141653de0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161e140_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141653de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141653de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653de0_0) == 32, "");

struct s_141653de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653de0_1) == 52, "");

struct s_141653de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[30];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653de0_32) == 259, "");

// 0x141653de0 sub_141653de0 (170 bytes)
// likely: the result (heuristic)
int8_t sub_141653de0(struct s_141653de0_0 *a1, struct s_141653de0_1 *a2, uint32_t a3)
{
    int64_t rax; // = rax at entry
    struct s_141653de0_32 *v1;
    void *v2;

    v1 = (struct s_141653de0_32 *)a1->f0x18_64;
    if (a3 >= v1->f0xe0_32) {
        return 0;
    }
    v2 = (void *)v1 + 216;
    rax = sub_14145e270(v2, a2);
    if (rax >= 0) {
        if (a2 != NULL) {
            a2->f0x8_32 = a2->f0x8_32 + 1;
        }
        sub_14145f7e0(v2, a1->f0x18_64, rax);
        sub_14145e100(v2, a1->f0x18_64, a3, a2);
        VCALL(a2, 53)(a2, 0) /* likely */;
        a2->f0x30_32 = 0;
        a2->f0x2c_32 = 0xffffffff;
        v1->f0x102_8 = v1->f0x102_8 | 3;
        sub_14135f720(a2);
        return 1;
    }
    return 0;
}
