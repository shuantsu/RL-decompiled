/* sub_141281cc0 @ 0x141281cc0
 * 102 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281cd5 __chkstk
 *   0x141281ce7 sub_1411ec540
 *   0x141281cfa sub_1411ec790
 *   0x141281d09 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141281cc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281cc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281cc0_1) == 16, "");

struct s_141281cc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281cc0_2) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141281cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281cc0_32) == 24, "");

// 0x141281cc0 sub_141281cc0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141281cc0(uint64_t a1, struct s_141281cc0_1 *a2, struct s_141281cc0_2 *a3)
{
    int32_t v1, v4;
    uint32_t v2;
    struct s_141281cc0_32 *v3;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a2->f0x8_64);
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (struct s_141281cc0_32 *)sub_1411ec790(a2->f0x8_64, v2);
            ((fn_t)a3->f0x0_64)(a2->f0x0_32, v3->f0x10_64, a3->f0x8_64) /* likely */;
            v4 = v2 + 1;
            v2 = v4;
        } while ((int32_t)v2 < v1);
    }
    return;
}
