/* sub_14074bba0 @ 0x14074bba0
 * 97 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074bbec memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14074bba0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14074bba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074bba0_0) == 24, "");

// 0x14074bba0 sub_14074bba0 (97 bytes)
// likely: the result (heuristic)
int32_t sub_14074bba0(struct s_14074bba0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2;

    *(uint8_t *)a4 = 0;
    if (a1->f0x8_64 == 0) {
        return 0xffffffff;
    }
    v1 = a1->f0x14_32 - a1->f0x10_32;
    if (a3 <= v1) {
        v2 = a3;
    } else {
        *(uint8_t *)a4 = 1;
        v2 = v1;
    }
    memcpy(a2, a1->f0x10_32 + a1->f0x8_64, (int64_t)(int32_t)v2) /* likely */;
    a1->f0x10_32 = a1->f0x10_32 + v2;
    return v2;
}
