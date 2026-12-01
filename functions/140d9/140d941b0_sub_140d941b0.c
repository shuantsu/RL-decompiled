/* sub_140d941b0 @ 0x140d941b0
 * 106 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d941de (indirect)
 * tail calls:
 *   sub_140da7700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d941b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d941b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d941b0_1) == 48, "");

struct s_140d941b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[56];
    uint64_t f0xe8_64; /* struct s_140da7700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d941b0_0) == 240, "");

struct s_140da7700_0; /* likely: accessed elsewhere (types.h) */

// 0x140d941b0 sub_140d941b0 (106 bytes)
// likely: that there is no result (heuristic)
void sub_140d941b0(struct s_140d941b0_0 *a1, struct s_140d941b0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    struct s_140da7700_0 *v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0xa8_64;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140da7700_0 *)a1->f0xe8_64;
    if (v5 != NULL) {
        if (*(uint32_u *)&g_1423c1728 != 0 || *(uint32_u *)&g_1423c1724 != 0) {
            sub_140da7700(v5, v4); return;
        }
    }
    return;
}
