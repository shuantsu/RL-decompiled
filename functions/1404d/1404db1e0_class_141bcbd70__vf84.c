/* class_141bcbd70::vf84 @ 0x1404db1e0
 * name: class_141bcbd70::vf84 (vtable); C name class_141bcbd70__vf84
 * 210 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404db212 sub_140324c10
 *   0x1404db250 sub_140324c10
 *   0x1404db284 sub_140324c10
 *   0x1404db2a4 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2730 u"True"
 *   0x141bb2740 u"False"
 *   0x141bb2750 u"Value"
 * class: class_141bcbd70 (slot 84, overrides class_141bb8ae0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141bcbd70 vtable_141bcbd70 [code]
 * interface:
 *   signature: i64@rax class_141bcbd70__vf84(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404db1e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db1e0_1) == 16, "");

// 0x1404db1e0 class_141bcbd70__vf84 (210 bytes)
// likely: the result (heuristic)
struct s_1404db1e0_1 *class_141bcbd70__vf84(uint64_t a1, struct s_1404db1e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    int32_t v2, v5, v6;

    a2->f0x0_64 = 0;
    if (a3 != 0) {
        if (a3 != 1) {
            a2->f0x8_32 = 6;
            a2->f0xc_32 = 6;
            v1 = sub_140324c10(0, 12, 8) /* likely */;
            a2->f0x0_64 = v1;
            v2 = a2->f0x8_32;
            if (v2 == 0) {
                return a2;
            }
            v3 = v2;
            v4 = (uint64_t)u"Value";
        } else {
            a2->f0x8_32 = 6;
            a2->f0xc_32 = 6;
            v1 = sub_140324c10(0, 12, 8) /* likely */;
            a2->f0x0_64 = v1;
            v5 = a2->f0x8_32;
            if (v5 == 0) {
                return a2;
            }
            v3 = v5;
            v4 = (uint64_t)u"False";
        }
    } else {
        a2->f0x8_32 = 5;
        a2->f0xc_32 = 5;
        v1 = sub_140324c10(0, 10, 8) /* likely */;
        a2->f0x0_64 = v1;
        v6 = a2->f0x8_32;
        if (v6 == 0) {
            return a2;
        }
        v3 = v6;
        v4 = (uint64_t)u"True";
    }
    memcpy(v1, v4, v3 << 1) /* likely */;
    return a2;
}
