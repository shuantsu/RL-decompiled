/* sub_140fe04c0 @ 0x140fe04c0
 * 160 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe050d sub_140fbc1b0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe04c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe04c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe04c0_1) == 56, "");

// 0x140fe04c0 sub_140fe04c0 (160 bytes)
// likely: the result (heuristic)
int32_t sub_140fe04c0(uint64_t a1, struct s_140fe04c0_1 *a2, void *a3)
{
    void *v1, *v3;
    uint32_t v2, v4;
    uint64_t v5;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x30_32;
    v3 = v1 + ((uint64_t)v2 << 3);
    for (; v1 != v3; v1 = (uint64_t)v1 + 8) {
        if (*(uint64_u *)v1 == (uint64_t)a3) break;
    }
    if ((v1 != v3 ? (uint64_t)v1 : 0) != 0) {
        return 2;
    }
    if (v2 >= a2->f0x34_32) {
        if ((uint8_t)sub_140fbc1b0((void *)a2 + 40) == 0) {
            return 2;
        }
    }
    if (v2 < a2->f0x34_32) {
        v4 = a2->f0x30_32;
        a2->f0x30_32 = v4 + 1;
        v5 = a2->f0x28_64 + ((uint64_t)v4 << 3);
        if (v5 != 0) {
            *(ptr_u *)v5 = a3;
            return 1;
        }
    }
    return 2;
}
