/* sub_140089e00 @ 0x140089e00
 * 166 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140089e58 sub_14170a484
 *   0x140089e93 atexit
 *   0x140089e9f sub_14170a418
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc40 g_14251bc40 write|arg 16
 *   0x14251bc58 g_14251bc58 read|arg 4
 *   0x14251bc60 g_14251bc60 arg
 *   0x1425370c0 g_1425370c0 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ffff80 slot 11, class_142006fb0 slot 11, class_142007660 slot 11, class_1420076e0 slot 11, class_142007a90 slot 11
 * vtable slots:
 *   slot 11 of 0x141ffff80 vtable_141ffff80 [code]
 *   slot 11 of 0x142006fb0 vtable_142006fb0 [code]
 *   slot 11 of 0x142007660 vtable_142007660 [code]
 *   slot 11 of 0x1420076e0 vtable_1420076e0 [code]
 *   slot 11 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: void sub_140089e00(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140089e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140089e00_32) == 96, "");

struct s_140089e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140089e00_33) == 100, "");

// 0x140089e00 sub_140089e00 (166 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140089e00(void *a1, uint64_t a2)
{
    struct s_140089e00_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_14251bc58 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bc58);
        if (*(uint32_u *)&g_14251bc58 == -1) {
            *(uint64_u *)&g_14251bc40 = 0x141ffecf0;
            *(uint64_u *)((void *)&g_14251bc40 + 8) = 0x141ffee60;
            atexit(sub_1400857b0);
            sub_14170a418(&g_14251bc58);
        }
    }
    VCALL(a1, 10)(a1, &g_14251bc40, &g_14251bc60, a2) /* likely */; return;
}
