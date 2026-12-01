/* sub_140e8e530 @ 0x140e8e530
 * 133 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8e55b (indirect)
 *   0x140e8e57c sub_140e39660
 *   0x140e8e588 sub_140e420c0
 *   0x140e8e597 sub_1403078b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x1422d166c g_1422d166c write 4
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512508 g_142512508 read|write 8
 * interface:
 *   signature: void sub_140e8e530(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8e530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e530_1) == 48, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e8e530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e530_32) == 124, "");

// 0x140e8e530 sub_140e8e530 (133 bytes)
// likely: that there is no result (heuristic)
void sub_140e8e530(uint64_t a1, struct s_140e8e530_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1403078b0_0 *v4;
    struct s_1403078b0_1 *v5;
    struct s_140e8e530_32 *v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1423db628;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)&g_142512508;
    if (v5 == NULL) {
        *(uint64_u *)&g_142512508 = sub_140e39660(u"ProjectX");
        sub_140e420c0();
        v5 = *(ptr_u *)&g_142512508;
    }
    v6 = (struct s_140e8e530_32 *)sub_1403078b0(v4, v5);
    if (v6 != NULL) {
        *(uint32_u *)&g_1422d166c = (v6->f0x78_32 >> 1) & 1;
    }
    return;
}
