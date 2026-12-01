/* class_1420125d0::vf23 @ 0x1413f7550
 * name: class_1420125d0::vf23 (vtable); C name class_1420125d0__vf23
 * 152 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f756e (indirect)
 *   0x1413f759f (indirect)
 *   0x1413f75bb sub_1413f89f0
 *   0x1413f75ca (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420102a0 g_1420102a0 stored
 *   0x142012898 g_142012898 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420125d0 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x1420125d0 vtable_1420125d0 [code]
 * interface:
 *   signature: i64@rax class_1420125d0__vf23(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f7550_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f7550_16) == 32, "");

// 0x1413f7550 class_1420125d0__vf23 (152 bytes)
// likely: the result (heuristic)
struct s_1413f7550_16 *class_1420125d0__vf23(uint64_t a1, void *a2)
{
    void *v1;
    struct s_1413f7550_16 *v2;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_1413f7550_16 *)VCALL(v1, 10)(v1, 32, 0) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v2->f0x0_64 = (uint64_t)&g_141dfa7f0;
    v2->f0x0_64 = (uint64_t)&g_1420102a0;
    v2->f0x8_32 = 1;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    v2->f0x10_64 = (uint64_t)a2;
    v2->f0x0_64 = (uint64_t)&g_142012898;
    v2->f0x18_64 = 0;
    if ((uint8_t)sub_1413f89f0(v2) != 0) {
        return v2;
    }
    VCALL(v2, 2)(v2) /* likely */;
    return NULL;
}
