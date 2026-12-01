/* sub_140ab0890 @ 0x140ab0890
 * 59 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab08a0 class_141d30380::vf30
 *   0x140ab08ba (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d2e9e0 slot 30, class_141d395d8 slot 30
 * vtable slots:
 *   slot 30 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 30 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void sub_140ab0890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf27 at 0x140ab6f1f, through class_141d2e9e0::vf30
 * virtual caller (likely): class_141d30380::vf29 at 0x140abce86, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf29 at 0x140abd123, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac9152, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac93d6, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf27 at 0x140ac985b, through class_141d30380::vf30
 * virtual caller (likely): class_141d395d8::vf27 at 0x140ae47c5, through class_141d395d8::vf30
 */
struct s_140ac6370_1; /* likely: accessed elsewhere (types.h) */

struct s_140ab0890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab0890_0) == 440, "");

// 0x140ab0890 sub_140ab0890 (59 bytes)
// likely: that there is no result (heuristic)
void sub_140ab0890(struct s_140ab0890_0 *a1, struct s_140ac6370_1 *a2)
{
    void *v1;

    class_141d30380__vf30((struct class_141d30380 *)a1, a2);
    v1 = (void *)a1->f0x1b0_64;
    if (v1 != NULL) {
        VCALL(v1, 108)(v1, a1, a2) /* likely */;
    }
    return;
}
