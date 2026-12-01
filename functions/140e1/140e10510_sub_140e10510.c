/* sub_140e10510 @ 0x140e10510
 * 117 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e10533 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140e10547 sub_140324820
 *   0x140e1055d sub_140324820
 *   0x140e10572 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e10510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e10510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10510_0) == 64, "");

// 0x140e10510 sub_140e10510 (117 bytes)
// likely: the result (heuristic)
uint64_t sub_140e10510(struct s_140e10510_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = eh_vector_destructor_iterator((void *)a1 + 72, 32, 2, sub_1402d3310);
    a1->f0x38_64 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        v1 = sub_140324820(v2) /* likely */;
        a1->f0x30_64 = 0;
    }
    a1->f0x28_64 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        v1 = sub_140324820(v3) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        v1 = sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    return v1;
}
