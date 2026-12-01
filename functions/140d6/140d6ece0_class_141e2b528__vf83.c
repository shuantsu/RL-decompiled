/* class_141e2b528::vf83 @ 0x140d6ece0
 * name: class_141e2b528::vf83 (vtable); C name class_141e2b528__vf83
 * 107 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6ed1d sub_140324c10
 *   0x140d6ed3d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e29420 u"xyza7891p5D7s9R6Gm6moTHWGloerp7B"
 * class: class_141e2b528 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i64@rax class_141e2b528__vf83(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6ece0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ece0_1) == 16, "");

// 0x140d6ece0 class_141e2b528__vf83 (107 bytes)
// likely: the result (heuristic)
struct s_140d6ece0_1 *class_141e2b528__vf83(uint64_t a1, struct s_140d6ece0_1 *a2)
{
    uint64_t v1;
    int32_t v2;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    a2->f0xc_32 = 33;
    a2->f0x8_32 = 33;
    v1 = sub_140324c10(0, 66, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"xyza7891p5D7s9R6Gm6moTHWGloerp7B", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
