/* sub_14086f0a0 @ 0x14086f0a0
 * 160 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f0c0 (indirect)
 *   0x14086f0d6 sub_14030d350
 *   0x14086f0f1 (indirect)
 *   0x14086f12d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * interface:
 *   signature: void sub_14086f0a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086f0a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f0a0_1) == 24, "");

struct s_14086f0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f0a0_0) == 144, "");

// 0x14086f0a0 sub_14086f0a0 (160 bytes)
// likely: that there is no result (heuristic)
void sub_14086f0a0(struct s_14086f0a0_0 *a1, struct s_14086f0a0_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = VCALL(a2, 57)(a2) /* likely */;
    a2->f0x10_64 = a2->f0x10_64 & 0xffffffffffffffbf;
    sub_14030d350((void *)a1 + 96, &shadow_1);
    v2 = *(ptr_u *)&g_1423b8df0;
    VCALL(v2, 5)(v2, 29, a2) /* likely */;
    if ((uint32_t)v1 != 0) {
        if (a1->f0x88_32 != 0) {
            a1->f0x8c_32 = 1;
            return;
        }
        v3 = *(ptr_u *)&g_1423b8df0;
        VCALL(v3, 5)(v3, 1, a1) /* likely */;
    }
    return;
}
