/* class_141b55d50::vf9 @ 0x14031ac00
 * name: class_141b55d50::vf9 (vtable); C name class_141b55d50__vf9
 * 117 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031ac2c sub_140ddc960
 *   0x14031ac49 (indirect)
 *   0x14031ac67 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b55e48 u"FDuplicateDataWriter"
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55d50 (slot 9, overrides sub_14031aa60) [likely]
 * vtable slots:
 *   slot 9 of 0x141b55d50 vtable_141b55d50 [code]
 * interface:
 *   signature: i64@rax class_141b55d50__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031ac00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ac00_1) == 16, "");

// 0x14031ac00 class_141b55d50__vf9 (117 bytes)
// likely: the result (heuristic)
struct s_14031ac00_1 *class_141b55d50__vf9(uint64_t a1, struct s_14031ac00_1 *a2)
{
    void *v1;
    uint64_t v2;
    int32_t v3;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 21;
    a2->f0xc_32 = 21;
    v1 = *(ptr_u *)&g_1423b8e90;
    if (v1 == NULL) {
        sub_140ddc960();
        v1 = *(ptr_u *)&g_1423b8e90;
    }
    v2 = VCALL(v1, 3)(v1, 0, 42, 8) /* likely */;
    a2->f0x0_64 = v2;
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, u"FDuplicateDataWriter", (int64_t)v3 << 1) /* likely */;
    }
    return a2;
}
