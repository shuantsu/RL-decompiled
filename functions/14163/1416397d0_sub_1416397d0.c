/* sub_1416397d0 @ 0x1416397d0
 * 124 bytes, 13 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416397f2 (indirect)
 *   0x141639818 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416397d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416397d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416397d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416397d0_0) == 32, "");

struct s_1416397d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1416397d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416397d0_32) == 64, "");

struct s_1416397d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416397d0_33) == 110, "");

struct s_1416397d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416397d0_34) == 24, "");

// 0x1416397d0 sub_1416397d0 (124 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416397d0(struct s_1416397d0_0 *a1)
{
    struct s_1416397d0_33 *v1, *v4;
    void *v2, *v6, *v8;
    uint64_t v3, v7;
    struct s_1416397d0_34 *v5;

    v1 = *(ptr_u *)(a1->f0x18_64 + 56);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    v3 = VCALL(v2, 1)(v2, v1) /* likely */;
    if (v3 == 0 || v3 == 56) {
        return NULL;
    }
    v4 = *(ptr_u *)(a1->f0x18_64 + 56);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
        v7 = VCALL(v6, 1)(v6) /* likely */;
        if (v7 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_1416397d0_34 *)(v7 - 56);
        }
    }
    v8 = (void *)v5->f0x10_64;
    if (v8 == NULL) {
        v8 = (void *)v5->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v8 & 1) == 0) {
        return v8;
    }
    return v8 - 1;
}
