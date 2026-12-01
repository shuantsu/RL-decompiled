/* sub_141776700 @ 0x141776700
 * 218 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776728 (indirect)
 *   0x141776743 (indirect)
 *   0x14177675e (indirect)
 *   0x141776779 (indirect)
 *   0x141776783 sub_141776c20
 *   0x14177678f sub_141776ec0
 *   0x14177679b sub_141776ec0
 *   0x1417767a7 sub_141776ec0
 *   0x1417767b3 sub_141776ec0
 *   0x1417767bf sub_141776ec0
 * tail calls:
 *   sub_141776ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141776700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776700_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776700_0) == 20, "");

// 0x141776700 sub_141776700 (218 bytes)
// likely: that there is no result (heuristic)
void sub_141776700(struct s_141776700_0 *a1, void *a2)
{
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    *(uint8_t *)shadow_0 = a1->f0x0_8;
    VCALL(a2, 3)(a2, shadow_0, 1) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x4_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x8_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = a1->f0x10_32;
    VCALL(a2, 3)(a2, shadow_0, 4) /* likely */;
    sub_141776c20(a2, (void *)a1 + 24);
    sub_141776ec0(a2, (void *)a1 + 60);
    sub_141776ec0(a2, (void *)a1 + 72);
    sub_141776ec0(a2, (void *)a1 + 84);
    sub_141776ec0(a2, (void *)a1 + 96);
    sub_141776ec0(a2, (void *)a1 + 108);
    sub_141776ec0(a2, (void *)a1 + 120); return;
}
