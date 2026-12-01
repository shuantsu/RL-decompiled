/* sub_1418f6380 @ 0x1418f6380
 * 79 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6391 sub_1418f4c10
 *   0x1418f639e (indirect)
 *   0x1418f63a8 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418f6380(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f6380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6380_0) == 28, "");

struct s_1418f6380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6380_32) == 28, "");

// 0x1418f6380 sub_1418f6380 (79 bytes)
// likely: the result (heuristic)
struct s_1418f6380_0 *sub_1418f6380(struct s_1418f6380_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_1418f6380_32 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (void *)sub_1418f4c10(a2);
    v2 = (void *)VCALL(v1, 12)(v1, a2) /* likely */;
    v3 = (struct s_1418f6380_32 *)VCALL(v2, 1)(v2) /* likely */;
    v4 = v3->f0x10_64;
    v5 = v3->f0x18_32;
    *(uint128_u *)a1 = *(uint128_u *)v3;
    a1->f0x10_64 = v4;
    a1->f0x18_32 = v5;
    return a1;
}
