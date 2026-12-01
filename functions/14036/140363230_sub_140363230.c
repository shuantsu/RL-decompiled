/* sub_140363230 @ 0x140363230
 * 116 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140363264 (indirect)
 *   0x140363291 sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62180 u"SQWORD overflow when trying to convert QWORD %llu into SQWOR..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140363230(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140363230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140363230_1) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140363230 sub_140363230 (116 bytes)
// likely: that there is no result (heuristic)
void sub_140363230(uint64_t a1, struct s_140363230_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = shadow_1;
    if (v3 >= 0x8000000000000000) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 769, u"SQWORD overflow when trying to convert QWORD %llu into SQWORD", v3) /* likely */;
        v3 = shadow_1;
    }
    *(uint64_u *)a3 = v3;
    return;
}
