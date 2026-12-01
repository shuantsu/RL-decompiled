/* sub_140d93790 @ 0x140d93790
 * 223 bytes, 15 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d937b9 (indirect)
 *   0x140d937e3 (indirect)
 *   0x140d93820 sub_140324c10
 *   0x140d93854 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d93790(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d93790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93790_1) == 48, "");

struct s_140d93790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93790_32) == 1888, "");

struct s_140d93790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93790_33) == 360, "");

// 0x140d93790 sub_140d93790 (223 bytes)
// likely: that there is no result (heuristic)
void sub_140d93790(uint64_t a1, struct s_140d93790_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v7, v8;
    struct s_140d93790_32 *v4;
    struct s_140d93790_33 *v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x758_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140d93790_33 *)VCALL(v5, 86)(v5) /* likely */;
    if (v6 == NULL) {
        return;
    }
    v6->f0x150_32 = 0;
    if (v6->f0x154_32 != 0) {
        v6->f0x154_32 = 0;
        v7 = v6->f0x148_64;
        if (v7 != 0) {
            v6->f0x148_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v6->f0x160_32 = 0;
    if (v6->f0x164_32 != 0) {
        v6->f0x164_32 = 0;
        v8 = v6->f0x158_64;
        if (v8 != 0) {
            v6->f0x158_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    return;
}
