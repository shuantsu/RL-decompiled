/* sub_14135df80 @ 0x14135df80
 * 132 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135dfab (indirect)
 *   0x14135dfc6 class_142008360::class_142008360
 *   0x14135dfcf sub_14135dc00
 *   0x14135dfd4 GetCurrentThreadId (import)
 * tail calls:
 *   sub_14135e9c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f2b8 g_14251f2b8 read|write 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14135df80(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420083a0; /* likely: a class, its layout is in types.h */

struct s_14135df80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135df80_32) == 64, "");

struct s_14135e9c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135df80 sub_14135df80 (132 bytes)
// likely: that there is no result (heuristic)
void sub_14135df80(struct class_1420083a0 *a1)
{
    void *v1;
    struct s_14135df80_32 *v2;

    if (*(uint64_u *)&g_14251f2b8 != 0) {
        sub_14135e9c0(*(uint64_u *)&g_14251f2b8, a1); return;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_14135df80_32 *)VCALL(v1, 10)(v1, 64, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        class_142008360__ctor((struct class_142008360 *)((uint64_t)v2 + 8), 1, 0);
        sub_14135dc00((void *)v2 + 48);
        v2->f0x38_64 = (uint32_t)GetCurrentThreadId() /* likely */;
    }
    *(ptr_u *)&g_14251f2b8 = v2;
    sub_14135e9c0(*(uint64_u *)&g_14251f2b8, a1); return;
}
