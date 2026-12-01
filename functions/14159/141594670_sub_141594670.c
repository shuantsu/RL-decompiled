/* sub_141594670 @ 0x141594670
 * 58 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159468a sub_141594570
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141594670(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141594670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141594570_1 * */
    uint64_t f0x18_64; /* struct s_141594670_32 * */
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594670_0) == 104, "");

struct s_141594670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141594570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594670_32) == 128, "");

struct s_141594570_0; /* likely: accessed elsewhere (types.h) */

struct s_141594570_1; /* likely: accessed elsewhere (types.h) */

// 0x141594670 sub_141594670 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141594670(struct s_141594670_0 *a1)
{
    struct s_141594570_0 *v1;
    void *v2;

    v1 = *(ptr_u *)(a1->f0x18_64 + 120);
    if (v1 != NULL) {
        sub_141594570(v1, a1->f0x10_64);
    }
    v2 = (void *)a1->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 2)(v2) /* likely */; return;
}
