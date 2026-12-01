/* sub_140e048f0 @ 0x140e048f0
 * 199 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0491e (indirect)
 *   0x140e0494a (indirect)
 *   0x140e04955 sub_14082a7f0
 *   0x140e04963 (indirect)
 *   0x140e0496f (indirect)
 *   0x140e0498b sub_140580e00
 *   0x140e04997 sub_14057bc40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1422c4238 g_1422c4238 read|write 4
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e048f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082a7f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e048f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e048f0_1) == 48, "");

struct s_140e048f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e048f0_0) == 120, "");

// 0x140e048f0 sub_140e048f0 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140e048f0(struct s_140e048f0_0 *a1, struct s_140e048f0_1 *a2)
{
    void *v1, *v2, *v4, *v8, *v10;
    uint64_t v3, v6, v7, v9, v11;
    uint32_t v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (void *)a1->f0x70_64;
    if (v4 != NULL) {
        v5 = *(uint32_u *)&g_1422c4238;
        v6 = VCALL(v4, 29)(v4) /* likely */;
        v7 = sub_14082a7f0(a1);
        v8 = (void *)a1->f0x70_64;
        v9 = VCALL(v8, 3)(v8) /* likely */;
        v10 = (void *)a1->f0x70_64;
        v11 = VCALL(v10, 2)(v10) /* likely */;
        *(uint32_u *)&g_1422c4238 = v5;
        sub_140580e00(&g_1422c3e00, (uint32_t)v11, (uint32_t)v9, (uint32_t)v7, (uint32_t)v6);
        sub_14057bc40(&g_1422c3e00);
    }
    return;
}
