/* sub_141057b50 @ 0x141057b50
 * 164 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141057b70 (indirect)
 *   0x141057b80 (indirect)
 *   0x141057bc1 sub_140fbb3c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 81, class_141f1e9d8 slot 81, class_141f1ed40 slot 81, class_141f1f0a0 slot 81, class_141f20220 slot 81
 * vtable slots:
 *   slot 81 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 81 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 81 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 81 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 81 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: i32@rax sub_141057b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ed40::vf7 at 0x1410558bd, through class_141f1ed40::vf81 (vf81__purecall)
 */
struct s_141057b50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057b50_1) == 120, "");

struct s_141057b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141057b50_0) == 36, "");

// 0x141057b50 sub_141057b50 (164 bytes)
// likely: the result (heuristic)
int32_t sub_141057b50(struct s_141057b50_0 *a1, struct s_141057b50_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = (uint32_t)VCALL(a2, 15)(a2) /* likely */;
    if ((uint16_t)VCALL(a1, 80)(a1) /* likely */ < 0xffff) {
        if (v1 - 2 < 4) {
            if (a2->f0x70_64 == 0) {
                v2 = a2->f0x20_32;
                if (sub_140fbb3c0((void *)a1 + 224, v2) == 0) {
                    v3 = a1->f0x20_32 == v2 ? (uint32_t)23 : 1;
                } else {
                    v3 = 5;
                }
            } else {
                v3 = 21;
            }
        } else {
            v3 = 4;
        }
    } else {
        v3 = 9;
    }
    return v3;
}
