/* sub_140d90d80 @ 0x140d90d80
 * 120 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d90db7 (indirect)
 *   0x140d90dda sub_140da4210
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d90d80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d90d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90d80_1) == 48, "");

struct s_140d90d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[9];
    uint8_t f0x15d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d90d80_0) == 350, "");

// 0x140d90d80 sub_140d90d80 (120 bytes)
// likely: that there is no result (heuristic)
void sub_140d90d80(struct s_140d90d80_0 *a1, struct s_140d90d80_1 *a2)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (void *)a1->f0x148_64;
    v5 = v4 + ((int64_t)(int32_t)a1->f0x150_32 << 3);
    while (v4 != v5) {
        sub_140da4210(*(uint64_u *)v4, a1->f0x15d_8);
        v4 = v4 + 8;
    }
    return;
}
