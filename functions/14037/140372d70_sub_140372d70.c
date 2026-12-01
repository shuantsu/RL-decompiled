/* sub_140372d70 @ 0x140372d70
 * 146 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140372d8e GetOutermost
 *   0x140372db4 sub_1403a6150
 *   0x140372dc3 sub_140370630
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b62698 slot 89, class_141d65bd8 slot 89
 * vtable slots:
 *   slot 89 of 0x141b62698 vtable_141b62698 [code]
 *   slot 89 of 0x141d65bd8 vtable_141d65bd8 [code]
 * interface:
 *   signature: i32@rax sub_140372d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140375230 at 0x140375237, through class_141b62698::vf89
 * virtual caller (likely): class_141d65bd8::vf81 at 0x140bb17c1, through class_141d65bd8::vf89
 * virtual caller (likely): class_141eefd30::vf83 at 0x140efc29e, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf83 at 0x140efc2c9, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fae8, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fb0e, through class_141eefd30::vf89
 */
struct s_140372d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372d70_1) == 64, "");

struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140372d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372d70_32) == 60, "");

struct s_140372d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372d70_33) == 8, "");

// 0x140372d70 sub_140372d70 (146 bytes)
// likely: the result (heuristic)
int32_t sub_140372d70(struct class_141b62698 *this, struct s_140372d70_1 *a2)
{
    struct s_140372d70_32 *v1;
    struct s_140372d70_33 *v2;
    uint64_t v3, v5;
    int32_t v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0xffffffff;
    }
    if (a2->f0x3c_32 == -1) {
        return 0xffffffff;
    }
    v1 = (struct s_140372d70_32 *)GetOutermost(a2);
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_140372d70_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = sub_140370630((void *)this + 112, v2->f0x0_64);
    if (v3 != 0) {
        v4 = a2->f0x3c_32;
        v5 = (int64_t)*(int32_u *)v3 * 88 + this->f0x60_64;
        if (v4 < *(int32_u *)(v5 + 36)) {
            return *(uint32_u *)(v5 + 32) + v4;
        }
    }
    return 0xffffffff;
}
