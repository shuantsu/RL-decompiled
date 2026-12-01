/* sub_140ff9950 @ 0x140ff9950
 * 106 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff997b (indirect)
 *   0x140ff99a0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff9950(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff9950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff9950_32) == 20, "");

// 0x140ff9950 sub_140ff9950 (106 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9950(uint64_t a1, void *a2, void *a3)
{
    struct s_140ff9950_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a3;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            VCALL(a2, 2)(a2, v2) /* likely */;
        }
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->f0x10_32 = 1;
        VCALL(a2, 2)(a2, v1) /* likely */;
        *(uint64_u *)a3 = 0;
    }
    return;
}
