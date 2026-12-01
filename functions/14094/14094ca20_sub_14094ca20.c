/* sub_14094ca20 @ 0x14094ca20
 * 101 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094ca76 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14094ca20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ca20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ca20_0) == 300, "");

// 0x14094ca20 sub_14094ca20 (101 bytes)
// likely: the result (heuristic)
int32_t sub_14094ca20(struct s_14094ca20_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1->f0x128_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            *(uint32_u *)(a2 + (v2 << 2)) = *(uint32_u *)((void *)a1 + ((v2 + 3) << 4));
            v3 = (uint32_t)v2 + 1;
            v2 = v3;
        } while (v3 < a1->f0x128_32);
        v1 = v3;
    }
    if (a3 != 0) {
        if ((uint32_t)v1 <= 15) {
            memset(a2 + (v1 << 2), 0, (uint64_t)(16 - (uint32_t)v1) << 2) /* likely */;
            v1 = 16;
        }
    }
    return v1;
}
