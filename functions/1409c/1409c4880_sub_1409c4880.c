/* sub_1409c4880 @ 0x1409c4880
 * 98 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c48ae (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409c4880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c4880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4880_1) == 48, "");

struct s_1409c4880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1664];
    uint64_t f0x680_64; /* pointer */
    uint8_t _pad_0x688[4];
    uint8_t f0x68c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4880_0) == 1677, "");

// 0x1409c4880 sub_1409c4880 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1409c4880(struct s_1409c4880_0 *a1, struct s_1409c4880_1 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (void *)a1->f0x680_64;
    if (v4 == NULL || (a1->f0x68c_8 & 1) == 0) {
        return;
    }
    VCALL(v4, 77)(v4, 0.39999998f) /* likely */; return;
}
