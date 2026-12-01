/* sub_14180e650 @ 0x14180e650
 * 92 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180e698 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14180e650(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180e650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e650_0) == 16, "");

// 0x14180e650 sub_14180e650 (92 bytes)
// likely: the result (heuristic)
uint32_t sub_14180e650(struct s_14180e650_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = a1->f0x0_64;
    v2 = *(uint32_u *)a4;
    v3 = (uint32_t)((a1->f0x8_64 - v1) >> 3);
    if (v2 < v3) {
        v4 = v3 - v2;
        v5 = a3 < v4 ? a3 : v4;
        memcpy(a2, v1 + ((uint64_t)v2 << 3), (uint64_t)v5 << 3, v1) /* likely */;
        *(uint32_u *)a4 = *(uint32_u *)a4 + v5;
        return v5;
    }
    return 0;
}
