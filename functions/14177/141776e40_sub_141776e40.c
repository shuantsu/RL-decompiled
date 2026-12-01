/* sub_141776e40 @ 0x141776e40
 * 113 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776e65 (indirect)
 *   0x141776e99 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141776e40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141776e40_1 * */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776e40_1) == 32, "");

// 0x141776e40 sub_141776e40 (113 bytes)
// likely: the result (heuristic)
int8_t sub_141776e40(void *a1, struct s_141776e40_1 *a2)
{
    struct s_141776e40_1 *v1;
    uint32_t v2;
    bool v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a2->f0x1c_32;
    if ((uint32_t)VCALL(a1, 3)(a1, &shadow_0, 4) /* likely */ == 4) {
        v1 = (struct s_141776e40_1 *)a2->f0x10_64;
        v2 = a2->f0x1c_32;
        v3 = (uint32_t)VCALL(a1, 3)(a1, v1 != NULL ? (uint64_t)v1 : (uint64_t)a2, v2) /* likely */ == v2;
        return v3;
    }
    return 0;
}
