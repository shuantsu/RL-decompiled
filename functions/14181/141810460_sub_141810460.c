/* sub_141810460 @ 0x141810460
 * 144 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418104be (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141810460(i64 a0@rcx, i16 a1@rdx (likely), i16 a2@r8 (likely), i8 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810460_0) == 16, "");

struct s_141810460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141810460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810460_32) == 64, "");

struct s_141810460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810460_33) == 56, "");

// 0x141810460 sub_141810460 (144 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_141810460(struct s_141810460_0 *a1, uint16_t a2, uint16_t a3, uint8_t a4)
{
    int64_t v1, v6;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5;

    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + (v3 << 3)) + 56) + 48);
            VCALL(v4, 88)(v4, a2, a3, a4) /* likely */;
            v5 = (uint32_t)v3 + 1;
            v6 = a1->f0x8_64 - a1->f0x0_64;
            v3 = v5;
        } while (v5 < (uint32_t)((uint64_t)v6 >> 3));
        v2 = v6 >> 3;
    }
    return v2;
}
