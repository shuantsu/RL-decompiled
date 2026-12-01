/* class_141c49e10::vf93 @ 0x140619880
 * name: class_141c49e10::vf93 (vtable); C name class_141c49e10__vf93
 * 211 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406198b6 sub_140324c10
 *   0x1406198d9 memcpy (import)
 *   0x14061990f sub_1402d7bd0
 *   0x14061992f sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3f248 u"WaveStreaming"
 * class: class_141c49e10 (slot 93, overrides class_141c49ad8::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: i64@rax class_141c49e10__vf93(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140619880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619880_1) == 16, "");

// 0x140619880 class_141c49e10__vf93 (211 bytes)
// likely: the result (heuristic)
struct s_140619880_1 *class_141c49e10__vf93(uint64_t a1, struct s_140619880_1 *a2)
{
    void *v1;
    int32_t v2, v3, v4, v5;
    uint64_t v6;
    uint32_t local_18;

    local_18 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 14;
    a2->f0xc_32 = 14;
    v1 = (void *)sub_140324c10(0, 28, 8) /* likely */;
    a2->f0x0_64 = (uint64_t)v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"WaveStreaming", (int64_t)v2 << 1) /* likely */;
        v1 = (void *)a2->f0x0_64;
    }
    local_18 = 1;
    v3 = a2->f0x8_32;
    v4 = -(int32_t)(v3 != 0) + (v3 + 2);
    a2->f0x8_32 = v4;
    v5 = a2->f0xc_32;
    if (v4 > v5) {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        a2->f0xc_32 = v6;
        v1 = (void *)a2->f0x0_64;
        if (v1 != NULL || (int32_t)v6 >= 1) {
            v1 = (void *)sub_140324c10(v1, (uint32_t)(v6 << 1), 8) /* likely */;
            a2->f0x0_64 = (uint64_t)v1;
        }
    }
    *(uint32_u *)(v1 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1)) = 47;
    return a2;
}
