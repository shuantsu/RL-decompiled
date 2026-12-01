/* sub_140caf160 @ 0x140caf160
 * 130 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140caf16b sub_14038f5c0
 *   0x140caf180 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba70d8 g_141ba70d8 stored
 *   0x141dfa980 g_141dfa980 stored
 *   0x14231bf28 g_14231bf28 read 8
 * interface:
 *   signature: void sub_140caf160()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa980; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64 */

struct s_140caf160_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caf160_32) == 6, "");

// 0x140caf160 sub_140caf160 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140caf160(void)
{
    struct class_141dfa980 *v1;
    struct s_140caf160_32 *v2;
    uint64_t v3;

    v1 = (struct class_141dfa980 *)sub_14038f5c0(408) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141dfa980;
    v2 = (void *)v1 + 288;
    v3 = 14;
    do {
        v2->f0x0_32 = 0;
        v2->f0x4_16 = 0;
        v2 = (void *)v2 + 6;
        v3 = v3 - 1;
    } while (v3 != 0);
    v1->vt = (void *)&g_141dfa980;
    v1->f0x28_64 = (uint64_t)&g_141ba70d8;
    v1->f0x118_64 = *(uint64_u *)&g_14231bf28;
    return;
}
