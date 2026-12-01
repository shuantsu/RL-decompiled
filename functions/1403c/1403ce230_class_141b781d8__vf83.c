/* class_141b781d8::vf83 @ 0x1403ce230
 * name: class_141b781d8::vf83 (vtable); C name class_141b781d8__vf83
 * 196 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ce279 sub_140324c10
 *   0x1403ce295 memcpy (import)
 *   0x1403ce2bc sub_140324c10
 *   0x1403ce2dc memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b74170 u"< fixme >"
 *   0x141b74188 u"TMap"
 * class: class_141b781d8 (slot 83, overrides class_141a8bc00::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141b781d8 vtable_141b781d8 [code]
 * interface:
 *   signature: i64@rax class_141b781d8__vf83(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ce230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce230_1) == 16, "");

struct s_1403ce230_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce230_2) == 16, "");

// 0x1403ce230 class_141b781d8__vf83 (196 bytes)
// likely: the result (heuristic)
struct s_1403ce230_1 *class_141b781d8__vf83(uint64_t a1, struct s_1403ce230_1 *a2, struct s_1403ce230_2 *a3)
{
    uint64_t v1, v2, v4;
    int32_t v3, v5;

    if (a3 != NULL) {
        v1 = a3->f0x0_64;
        if (v1 != (uint64_t)u"< fixme >") {
            a3->f0xc_32 = 10;
            a3->f0x8_32 = 10;
            v2 = sub_140324c10(v1, 20, 8) /* likely */;
            a3->f0x0_64 = v2;
            v3 = a3->f0x8_32;
            if (v3 != 0) {
                memcpy(v2, u"< fixme >", (int64_t)v3 << 1) /* likely */;
            }
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 5;
    a2->f0xc_32 = 5;
    v4 = sub_140324c10(0, 10, 8) /* likely */;
    a2->f0x0_64 = v4;
    v5 = a2->f0x8_32;
    if (v5 != 0) {
        memcpy(v4, u"TMap", (int64_t)v5 << 1) /* likely */;
    }
    return a2;
}
