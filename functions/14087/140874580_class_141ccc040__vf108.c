/* class_141ccc040::vf108 @ 0x140874580
 * name: class_141ccc040::vf108 (vtable); C name class_141ccc040__vf108
 * 119 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408745a2 sub_1403963c0
 *   0x1408745c9 sub_140324c10
 *   0x1408745e9 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141ccc4c0 u"USeqCond_SwitchBase::GetCaseValueString"
 *   0x141ccc510 u"NOT IMPLMENTED"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141ccc040 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141ccc040 vtable_141ccc040 [code]
 * interface:
 *   signature: i64@rax class_141ccc040__vf108(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf104 at 0x14089a5fe, through class_141ccc040::vf108
 */
struct s_140874580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874580_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140874580 class_141ccc040__vf108 (119 bytes)
// likely: the result (heuristic)
struct s_140874580_1 *class_141ccc040__vf108(uint64_t a1, struct s_140874580_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"USeqCond_SwitchBase::GetCaseValueString") /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 15;
    a2->f0xc_32 = 15;
    v1 = sub_140324c10(0, 30, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"NOT IMPLMENTED", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
