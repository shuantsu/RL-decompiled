/* sub_1415e2d90 @ 0x1415e2d90
 * 103 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e2da7 (indirect)
 *   0x1415e2dae sub_14154eba0
 *   0x1415e2de5 sub_141543270
 * tail calls:
 *   class_142027670::class_142027670 (3)
 *   class_142027670::class_142027670 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415e2d90(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64 */

struct s_1415e2d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e2d90_32) == 36, "");

// 0x1415e2d90 sub_1415e2d90 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1415e2d90(struct class_142027670 *a1)
{
    void *v1;
    struct s_1415e2d90_32 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x60_64) /* likely */;
    sub_14154eba0((void *)a1 + 72);
    v2 = (struct s_1415e2d90_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        class_142027670__ctor_3(a1); return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        a1->f0x40_64 = (uint64_t)v2 - 1;
        class_142027670__ctor_3(a1); return;
    }
    v3 = v2->f0x20_32;
    if ((v3 & 0x3fffff) != 0) {
        v2->f0x20_32 = v3 - 1;
        sub_141543270(v2);
    }
    class_142027670__ctor_3(a1); return;
}
