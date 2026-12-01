/* class_141bace08::vf144 @ 0x1404aedf0
 * name: class_141bace08::vf144 (vtable); C name class_141bace08__vf144
 * 126 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404aee30 rand (import)
 *   0x1404aee45 sub_14038f5c0
 *   0x1404aee5a class_141bad690::class_141bad690
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bace08 (slot 144, overrides class_141b852b0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: i64@rax class_141bace08__vf144(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x318_32, f0x338_32 */

struct s_1404aedf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aedf0_32) == 104, "");

struct s_1404aedf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[68];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aedf0_33) == 308, "");

struct class_141bad690; /* likely: a class, its layout is in types.h */

// 0x1404aedf0 class_141bace08__vf144 (126 bytes)
// likely: the result (heuristic)
uint64_t class_141bace08__vf144(struct class_141bace08 *this)
{
    struct s_1404aedf0_32 *v1;
    struct s_1404aedf0_33 *v2;
    uint32_t v3;
    struct class_141bad690 *v4;

    if ((int32_t)this->f0x318_32 < 1) {
        return 0;
    }
    v1 = (struct s_1404aedf0_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1->f0x60_64;
    if (v2->f0xe8_32 == 0 || (int32_t)v2->f0x130_32 < 1) {
        return 0;
    }
    if (this->f0x338_32 == 0) {
        do {
            v3 = (uint32_t)rand() /* likely */;
            this->f0x338_32 = v3;
        } while (v3 == 0);
    }
    v4 = (struct class_141bad690 *)sub_14038f5c0(528) /* likely */;
    if (v4 != NULL) {
        v4 = (struct class_141bad690 *)class_141bad690__ctor(v4, this);
    }
    return (uint64_t)v4;
}
