/* sub_140f0e4d0 @ 0x140f0e4d0
 * 118 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0e4f7 (indirect)
 *   0x140f0e52b (indirect)
 *   0x140f0e535 sub_14030ad50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f0e4d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f3a890_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f0e4d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e4d0_2) == 16, "");

struct s_140f0e4d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e4d0_1) == 24, "");

// 0x140f0e4d0 sub_140f0e4d0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140f0e4d0(uint64_t a1, struct s_140f0e4d0_1 *a2, struct s_140f0e4d0_2 *a3)
{
    void *v1, *v2;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    if (a3->f0x8_64 != 0) {
        v1 = (void *)a3->f0x0_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                local_28 = *(uint128_u *)a2;
                local_18 = a2->f0x10_64;
                v2 = (void *)a3->f0x0_64;
                shadow_3 = 0;
                VCALL(v2, 69)(v2, 0, a3, &local_28, 0) /* likely */;
            }
        }
    }
    sub_14030ad50(a3);
    return;
}
