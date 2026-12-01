/* sub_1416414d0 @ 0x1416414d0
 * 133 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141560fa0
 *   sub_141560f70
 *   sub_141579100
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416414d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416414d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416414d0_1) == 4, "");

// 0x1416414d0 sub_1416414d0 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_1416414d0(void *a1, struct s_1416414d0_1 *a2)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3, v5;
    uint8_t local_18[16];

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return sub_141579100(a2);
    }
    v2 = (void *)(v1 & 0xfffffffffffffff8);
    v3 = *(uint32_u *)a1 & 6;
    if (v3 == 0) {
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
        a2->f0x0_32 = a2->f0x0_32 | 0xc;
    } else {
        if (v3 != 2) {
            if (v3 == 4) {
                return sub_141560f70(a2, v2);
            }
            if (v3 != 6) {
                return sub_141579100(a2);
            }
            return sub_141560fa0(a2, v2);
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffed;
        a2->f0x0_32 = a2->f0x0_32 | 0xd;
    }
    *(ptr_u *)local_18 = v2;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    if (v2 == NULL) {
        return (uint64_t)a2;
    }
    v4 = v2 + 32;
    v5 = (*(uint32_u *)v4 + 1) & 0x8fbfffff;
    *(uint32_u *)v4 = v5;
    return v5;
}
