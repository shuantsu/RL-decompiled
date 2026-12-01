/* sub_140e03e00 @ 0x140e03e00
 * 119 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e03e32 (indirect)
 *   0x140e03e55 (indirect)
 *   0x140e03e5f sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e03e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e03e00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e03e00_1) == 48, "");

struct s_140e03e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e03e00_32 * */
    uint8_t _pad_0x80[16];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e03e00_0) == 145, "");

struct s_140e03e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e03e00_32) == 24, "");

// 0x140e03e00 sub_140e03e00 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140e03e00(struct s_140e03e00_0 *a1, struct s_140e03e00_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    struct s_140e03e00_32 *v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e03e00_32 *)a1->f0x78_64;
    if (v4 != NULL) {
        a1->f0x90_8 = 0;
        v5 = (void *)v4->f0x10_64;
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1) /* likely */;
        }
        sub_14038f780();
        a1->f0x78_64 = 0;
    }
    return;
}
