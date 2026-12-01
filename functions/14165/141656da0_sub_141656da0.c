/* sub_141656da0 @ 0x141656da0
 * 202 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141656dd9 sub_14138f2a0
 *   0x141656deb (indirect)
 *   0x141656e09 (indirect)
 *   0x141656e2c (indirect)
 *   0x141656e52 sub_14138f2a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141656da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141656da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141656da0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656da0_0) == 64, "");

struct s_141656da0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656da0_2) == 8, "");

struct s_141656da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656da0_1) == 64, "");

struct s_141656da0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141656da0_1 * */
    uint64_t f0x8_64; /* struct s_141656da0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656da0_16) == 16, "");

// 0x141656da0 sub_141656da0 (202 bytes)
// likely: the result (heuristic)
struct s_141656da0_16 *sub_141656da0(struct s_141656da0_0 *a1, struct s_141656da0_1 *a2, struct s_141656da0_2 *a3, uint8_t a4)
{
    struct s_141656da0_16 *v1, *v7;
    struct s_141656da0_2 *v2, *v3;
    uint64_t v4;
    void *v5, *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141656da0_16 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_141656da0_2 *)v1->f0x8_64;
        if (v2 != NULL) {
            sub_14138f2a0(v2, 0, 0, 0);
            v3 = (struct s_141656da0_2 *)v1->f0x8_64;
            VCALL(v3, 1)(v3, v1->f0x0_64, a1, 0) /* likely */;
            v1->f0x8_64 = 0;
        }
        v4 = a1->f0x38_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v4) /* likely */;
        }
    }
    v6 = *(ptr_u *)&g_14251f348;
    shadow_0 = 337;
    v7 = (struct s_141656da0_16 *)VCALL(v6, 14)(v6, a1, 16, &shadow_0) /* likely */;
    if (v7 != NULL) {
        v7->f0x0_64 = (uint64_t)a2;
        v7->f0x8_64 = (uint64_t)a3;
    }
    a1->f0x38_64 = (uint64_t)v7;
    if (a3 != NULL) {
        sub_14138f2a0(a3, a2->f0x38_64, a1, a4);
    }
    return v7;
}
