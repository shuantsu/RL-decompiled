/* sub_140e7f6b0 @ 0x140e7f6b0
 * 153 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7f6db (indirect)
 *   0x140e7f6e9 sub_140f4c950
 *   0x140e7f6f3 sub_1403378d0
 *   0x140e7f702 sub_140f13980
 *   0x140e7f718 sub_140f68a90
 *   0x140e7f721 sub_140f113d0
 *   0x140e7f72a sub_140f3c300
 *   0x140e7f733 sub_140f68f00
 * tail calls:
 *   sub_140f34860
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140e7f6b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7f6b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f6b0_1) == 48, "");

struct s_140e7f6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f113d0_0 * */
    uint8_t _pad_0x68[528];
    uint64_t f0x278_64; /* struct s_140f68a90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f6b0_32) == 640, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f68a90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f113d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e7f6b0 sub_140e7f6b0 (153 bytes)
// likely: that there is no result (heuristic)
void sub_140e7f6b0(uint64_t a1, struct s_140e7f6b0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140e7f6b0_32 *v4;
    struct s_140f13980_0 *v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_142515660;
    if (v4 == NULL) {
        v5 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v5;
        sub_140f13980(v5);
        v4 = *(ptr_u *)&g_142515660;
    }
    sub_140f68a90(v4->f0x278_64);
    sub_140f113d0(v4->f0x60_64);
    sub_140f3c300(v4->f0x60_64);
    sub_140f68f00(v4->f0x60_64);
    sub_140f34860(); return;
}
