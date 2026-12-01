/* sub_140e08d50 @ 0x140e08d50
 * 121 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e08d7e (indirect)
 *   0x140e08d8c (indirect)
 * tail calls:
 *   (through a pointer)
 *   sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50820 u"AdHoc: Tried to AdHocDestroy when already destroyed ahcs = %..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e08d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e08d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08d50_1) == 48, "");

struct s_140e08d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08d50_0) == 112, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e08d50 sub_140e08d50 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140e08d50(struct s_140e08d50_0 *a1, struct s_140e08d50_1 *a2)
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
    v4 = (void *)a1->f0x68_64;
    if (v4 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v4, 11)(v4) /* likely */ == 0) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"AdHoc: Tried to AdHocDestroy when already destroyed ahcs = %d", 0) /* likely */; return;
    }
    v5 = (void *)a1->f0x68_64;
    VCALL(v5, 3)(v5) /* likely */; return;
}
