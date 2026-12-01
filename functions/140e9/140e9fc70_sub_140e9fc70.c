/* sub_140e9fc70 @ 0x140e9fc70
 * 178 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9fc8f sub_140e9f960
 *   0x140e9fcca sub_14038e730
 *   0x140e9fcf3 memmove (import)
 *   0x140e9fd1b sub_140f7bc20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e9fc70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9fc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9fc70_0) == 64, "");

struct s_140e9fc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9fc70_1) == 56, "");

// 0x140e9fc70 sub_140e9fc70 (178 bytes)
// likely: the result (heuristic)
struct s_140e9fc70_0 *sub_140e9fc70(struct s_140e9fc70_0 *a1, struct s_140e9fc70_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_140e9f960(a1, a2);
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    v1 = (int64_t)(a2->f0x30_64 - a2->f0x28_64) >> 4;
    if (v1 != 0) {
        if (v1 > 0xfffffffffffffff) {
            sub_140f7bc20();
            __trap("bp");
        }
        v2 = v1 << 4;
        v3 = sub_14038e730(v2);
        a1->f0x28_64 = v3;
        a1->f0x30_64 = v3;
        a1->f0x38_64 = v3 + v2;
        v4 = a1->f0x28_64;
        v5 = a2->f0x28_64;
        v6 = a2->f0x30_64 - v5;
        memmove(v4, v5, v6) /* likely */;
        a1->f0x30_64 = (v6 & 0xfffffffffffffff0) + v4;
    }
    return a1;
}
