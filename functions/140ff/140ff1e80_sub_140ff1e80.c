/* sub_140ff1e80 @ 0x140ff1e80
 * 145 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff1e9a (indirect)
 *   0x140ff1ea5 (indirect)
 *   0x140ff1eb2 sub_140fbb3c0
 *   0x140ff1ee2 memmove (import)
 *   0x140ff1f03 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 10, class_141f1dd40 slot 10, class_141f1e098 slot 10, class_141f1e3f0 slot 10, class_141f1e9d8 slot 10, class_141f1ed40 slot 10, class_141f1f0a0 slot 10, class_141f20220 slot 10, … (13 in all)
 * vtable slots:
 *   slot 10 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 10 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 10 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 10 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 10 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 10 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 10 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 10 of 0x141f20220 vtable_141f20220 [code]
 *   slot 10 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 10 of 0x141f22528 vtable_141f22528 [code]
 *   slot 10 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 10 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 10 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_140ff1e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff1e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1e80_1) == 120, "");

struct s_140ff1e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[192];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1e80_0) == 244, "");

// 0x140ff1e80 sub_140ff1e80 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140ff1e80(struct s_140ff1e80_0 *a1, struct s_140ff1e80_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a2->f0x70_64 == 0) {
        return;
    }
    VCALL(a1, 11)(a1) /* likely */;
    VCALL(a2, 4)(a2, 0) /* likely */;
    v1 = sub_140fbb3c0((void *)a1 + 224, a2->f0x20_32);
    if (v1 != 0) {
        v2 = a1->f0xe8_64 + ((uint64_t)(a1->f0xf0_32 - 1) << 3);
        if (v1 < v2) {
            memmove(v1, v1 + 8, (uint32_t)(v2 - v1) & 0xfffffff8) /* likely */;
        }
        a1->f0xf0_32 = a1->f0xf0_32 - 1;
    }
    v3 = a1->f0x24_32;
    a1->f0x24_32 = v3 - 1;
    if (v3 == 1) {
        VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
    }
    return;
}
