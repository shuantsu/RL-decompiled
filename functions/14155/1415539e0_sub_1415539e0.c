/* sub_1415539e0 @ 0x1415539e0
 * 146 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141553a0d sub_141646000
 *   0x141553a43 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415539e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415539e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141646000_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415539e0_2) == 24, "");

struct s_1415539e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415539e0_0) == 104, "");

struct s_141646000_0; /* likely: accessed elsewhere (types.h) */

// 0x1415539e0 sub_1415539e0 (146 bytes)
// likely: that there is no result (heuristic)
void sub_1415539e0(struct s_1415539e0_0 *a1, void *a2, struct s_1415539e0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    *(uint8_t *)a2 = 0;
    if ((a3->f0x0_32 & 0x1f) - 12 > 3) {
        return;
    }
    if ((uint8_t)sub_141646000(a3->f0x10_64) == 0) {
        return;
    }
    v1 = a1->f0x60_64;
    v2 = a3->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    while (*(uint8_t *)a2 == 0) {
        v4 = *(ptr_u *)(a1->f0x58_64 + (v3 << 3));
        v5 = VCALL(v4, 27)(v4, v2) /* likely */;
        if ((uint32_t)v5 == 1) {
            *(uint8_t *)a2 = v5;
        }
        v3 = v3 + 1;
        if (v3 >= v1) break;
    }
    return;
}
