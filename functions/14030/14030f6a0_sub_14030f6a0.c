/* sub_14030f6a0 @ 0x14030f6a0
 * 201 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030f6d4 (indirect)
 *   0x14030f6e1 sub_1403078b0
 *   0x14030f70a (indirect)
 *   0x14030f727 sub_140301e80
 *   0x14030f744 sub_140301e80
 *   0x14030f74d sub_14030ad50
 *   0x14030f756 sub_14030ad50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030f6a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140301e80_2; /* likely: accessed elsewhere (types.h) */

struct s_14030f6a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f6a0_2) == 16, "");

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14030f6a0 sub_14030f6a0 (201 bytes)
// likely: that there is no result (heuristic)
void sub_14030f6a0(struct s_1403078b0_0 *a1, struct s_1403078b0_1 *a2, struct s_14030f6a0_2 *a3, struct s_140301e80_2 *a4)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    if (a3->f0x8_64 != 0) {
        v1 = (void *)a3->f0x0_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                v2 = sub_1403078b0(a1, a2);
                if (v2 == 0) {
                    sub_140301e80(a1, a2, a3, (void *)a1 + 232, 1);
                } else {
                    local_28 = v2;
                    v3 = (void *)a3->f0x0_64;
                    shadow_0 = 0;
                    VCALL(v3, 69)(v3, 0, a3, &local_28, 0) /* likely */;
                }
            }
        }
    }
    sub_140301e80(a1, a2, a4, (void *)a1 + 248, 1);
    sub_14030ad50(a3);
    sub_14030ad50(a4);
    return;
}
