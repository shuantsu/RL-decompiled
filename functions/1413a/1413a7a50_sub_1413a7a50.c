/* sub_1413a7a50 @ 0x1413a7a50
 * 240 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a7a83 (indirect)
 *   0x1413a7a8d sub_1413a7df0
 *   0x1413a7ac5 sub_1413a7d50
 *   0x1413a7aff sub_1413a7c90
 *   0x1413a7b27 sub_1413a7b60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a7a50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a7a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413a7a50_33 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[120];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7a50_0) == 160, "");

struct s_1413a7a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7a50_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7a50_32) == 32, "");

struct s_1413a7a50_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7a50_32 * */
    uint16_t f0x8_16;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7a50_16) == 11, "");

struct s_1413a7a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7a50_33) == 48, "");

// 0x1413a7a50 sub_1413a7a50 (240 bytes)
// likely: the result (heuristic)
struct s_1413a7a50_16 *sub_1413a7a50(struct s_1413a7a50_0 *a1)
{
    uint64_t v1, v3, v4, v7;
    struct s_1413a7a50_32 *v2;
    struct s_1413a7a50_16 *v5;
    struct s_1413a7a50_33 *v6;

    if (a1->f0x18_64 == (uint64_t)&a1->f0x10_64) {
        return NULL;
    }
    v1 = VCALL(a1, 6)(a1) /* likely */;
    v2 = (struct s_1413a7a50_32 *)sub_1413a7df0((void *)a1 + 72);
    if (v2 != NULL) {
        v3 = a1->f0x10_64;
        v4 = a1->f0x98_64 + 1;
        a1->f0x98_64 = v4;
        v2->f0x0_64 = (uint64_t)a1;
        v2->f0x8_64 = v3;
        v2->f0x10_64 = v1;
        v2->f0x18_64 = v4;
    }
    v5 = (struct s_1413a7a50_16 *)sub_1413a7d50((void *)a1 + 112);
    if (v5 != NULL) {
        v5->f0x0_64 = 0;
        v5->f0x8_16 = 1;
        v5->f0xa_8 = 0;
    }
    v5->f0xa_8 = 1;
    v5->f0x0_64 = (uint64_t)v2;
    v6 = (struct s_1413a7a50_33 *)a1->f0x10_64;
    sub_1413a7c90((void *)v6 + 32, (void *)v6 + 32, v6->f0x28_64 + 1);
    v7 = v6->f0x20_64 + ((v6->f0x28_64 - 1) << 3);
    if (v7 != 0) {
        v5->f0x8_16 = v5->f0x8_16 + 1;
        *(ptr_u *)v7 = v5;
    }
    sub_1413a7b60(v5);
    return v5;
}
