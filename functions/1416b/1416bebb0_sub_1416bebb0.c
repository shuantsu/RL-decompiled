/* sub_1416bebb0 @ 0x1416bebb0
 * 164 bytes, 13 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bec40 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1416bebb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416bebb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bebb0_1) == 16, "");

// 0x1416bebb0 sub_1416bebb0 (164 bytes)
// likely: the result (heuristic)
uint64_t sub_1416bebb0(void *a1, struct s_1416bebb0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;

    if (a3 == NULL) {
        return 0x80070057;
    }
    *(uint64_u *)a3 = 0;
    if ((a2->f0x0_64 != 0 || a2->f0x8_64 != 0x46000000000000c0) && (a2->f0x0_64 != 0x11d80f2871c6e74e || a2->f0x8_64 != 0x5c43845b06002aa8)) {
        if (a2->f0x0_64 != 0x48dff26d743abd5f || a2->f0x8_64 != 0x649b41928423c58c) {
            return 0x80004002;
        }
        v1 = a1 - 392;
        v2 = a1;
    } else {
        v1 = a1 - 392;
        v2 = a1 + 8;
    }
    v3 = v1 == NULL ? 0 : (uint64_t)v2;
    *(uint64_u *)a3 = v3;
    if (v3 == 0) {
        return 0x80004002;
    }
    VCALL(a1, 1)(a1, a2, a3) /* likely */;
    return 0;
}
