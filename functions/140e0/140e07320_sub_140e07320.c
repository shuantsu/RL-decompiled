/* sub_140e07320 @ 0x140e07320
 * 158 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0735d (indirect)
 *   0x140e0738b sub_140e315c0
 *   0x140e073aa (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e07320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e07320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07320_1) == 48, "");

struct s_140e07320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140e315c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07320_0) == 144, "");

struct s_140e315c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e07320 sub_140e07320 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140e07320(struct s_140e07320_0 *a1, struct s_140e07320_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint64_t local_18;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_28 = 0;
    *(uint32_u *)local_20 = 131;
    local_18 = 0;
    sub_140e315c0(a1->f0x88_64, (void *)a1 + 96, local_38, a2, a3);
    if ((*(uint8_t *)local_20 & 0x40) != 0) {
        v3 = (void *)local_28;
        VCALL(v3, 2)(v3, local_38, local_18) /* likely */;
    }
    return;
}
