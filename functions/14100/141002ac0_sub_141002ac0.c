/* sub_141002ac0 @ 0x141002ac0
 * 217 bytes, 18 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141002b2f sub_140ff6030
 *   0x141002b37 sub_141007610
 *   0x141002b47 sub_141002eb0
 *   0x141002b73 (indirect)
 *   0x141002b88 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a40 g_142518a40 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 36, class_141f17a40 slot 36, class_141f1a790 slot 36, class_141f1b9b0 slot 36, class_141f1c5e8 slot 36, class_141f1c930 slot 36, class_141f1dd40 slot 36, class_141f1e098 slot 36, … (19 in all)
 * vtable slots:
 *   slot 36 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 36 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 36 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 36 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 36 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 36 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 36 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 36 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 36 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 36 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 36 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 36 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 36 of 0x141f20220 vtable_141f20220 [code]
 *   slot 36 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 36 of 0x141f22528 vtable_141f22528 [code]
 *   slot 36 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: void sub_141002ac0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1e9d8::vf77 at 0x14105395a, through class_141f1e9d8::vf36
 * virtual caller (likely): class_141f1e9d8::vf77 at 0x1410539b0, through class_141f1e9d8::vf36
 * virtual caller (likely): class_141f1e9d8::vf77 at 0x141053be5, through class_141f1e9d8::vf36
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64 */

struct s_141002ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[20];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
    uint16_t f0xd6_16;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002ac0_32) == 217, "");

// 0x141002ac0 sub_141002ac0 (217 bytes)
// likely: that there is no result (heuristic)
void sub_141002ac0(struct class_141f1ed40 *a1, uint64_t a2)
{
    struct s_141002ac0_32 *v1, *v3;
    uint16_t v2;
    void *v4, *v5;

    v1 = (struct s_141002ac0_32 *)a1->f0x68_64;
    v2 = a2;
    if (v1 != NULL) {
        v1->f0xd4_16 = v1->f0xd4_16 - 1;
        if (((uint8_t)a2 & 1) != 0) {
            v1->f0xd6_16 = v1->f0xd6_16 - 1;
        }
        v3 = (struct s_141002ac0_32 *)a1->f0x68_64;
        if ((int16_t)v3->f0xd0_16 <= 0 && (int16_t)v3->f0xd4_16 <= 0 && v3->f0xb8_16 == 0 && v3->f0xba_16 == 0 && v3->f0x18_64 == 0 && v3->f0x8_32 == 0) {
            if ((v3->f0xd8_8 & 2) != 0) {
                sub_140ff6030(a1);
            }
            sub_141007610(a1);
            sub_141002eb0(&g_142518a40, a1->f0x68_64);
            a1->f0x68_64 = 0;
        }
    }
    if (((uint8_t)a2 & 1) != 0) {
        v4 = (void *)a1->f0x78_64;
        if (v4 != NULL) {
            VCALL(v4, 36)(v4, 1) /* likely */;
            v2 = (uint16_t)a2 & 0xfffe;
        }
    }
    v5 = (void *)a1->f0x70_64;
    if (v5 != NULL) {
        VCALL(v5, 36)(v5, v2) /* likely */;
    }
    return;
}
