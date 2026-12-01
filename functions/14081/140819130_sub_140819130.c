/* sub_140819130 @ 0x140819130
 * 217 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081916b sub_1403a9c70
 *   0x14081917e (indirect)
 *   0x140819193 sub_14099d580
 *   0x14081919e (indirect)
 *   0x1408191be sub_1408e3140
 *   0x1408191e8 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb8b8 g_1424fb8b8 read 8
 *   0x1424fc540 g_1424fc540 read 8
 * interface:
 *   signature: void sub_140819130(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140819130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1072];
    uint64_t f0x438_64; /* struct s_140819130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819130_0) == 1088, "");

struct s_140819130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1260];
    uint32_t f0x4ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819130_32) == 1264, "");

// 0x140819130 sub_140819130 (217 bytes)
// likely: that there is no result (heuristic)
void sub_140819130(struct s_140819130_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v6, v7;
    struct s_140819130_32 *v4, *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        v1 = (void *)a1->f0x0_64;
        v2 = *(uint64_u *)&g_1424fc540;
        shadow_0 = 0;
        v3 = *(uint64_u *)(v1 + 536);
        ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_0, 0) /* likely */;
        if (shadow_0 != 0) goto L_b5;
    }
    v4 = (struct s_140819130_32 *)a1->f0x438_64;
    if (v4 != NULL) {
        sub_14099d580(v4);
    }
L_b5:
    VCALL(a1, 258)(a1) /* likely */;
    v5 = (struct s_140819130_32 *)a1->f0x438_64;
    if (v5 != NULL) {
        v5->f0x4ec_32 = v5->f0x4ec_32 | 1;
        sub_1408e3140(a1->f0x438_64);
        v6 = a1->f0x438_64 + 1260;
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffffe;
    }
    v7 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fb8b8, 0), 0, 0) /* likely */; return;
}
