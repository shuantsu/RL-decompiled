/* class_141d89440::vf81 @ 0x140c1b510
 * name: class_141d89440::vf81 (vtable); C name class_141d89440__vf81
 * 222 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1b575 (indirect)
 *   0x140c1b5b6 sub_140324c10
 *   0x140c1b5e1 sub_140396550
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7aed0 u"Can't free search results while the search is in progress"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d89440 (slot 81, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 81 of 0x141d89440 vtable_141d89440 [code]
 *   slot 81 of 0x141e15aa0 vtable_141e15aa0 [code]
 *   slot 81 of 0x141e15df8 vtable_141e15df8 [code]
 * interface:
 *   signature: i32@rax class_141d89440__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf85 at 0x140c10b17, through class_141d89440::vf81
 * virtual caller (likely): class_141d89440::vf80 at 0x140c1aad2, through class_141d89440::vf81
 * virtual caller (likely): class_141e15aa0::vf80 at 0x140d29e3f, through class_141e15aa0::vf81
 */
struct s_140c1b510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[15];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b510_1) == 208, "");

struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1b510 class_141d89440__vf81 (222 bytes)
// likely: the result (heuristic)
int32_t class_141d89440__vf81(struct class_141d89440 *this, struct s_140c1b510_1 *a2)
{
    uint64_t v1, v6;
    int32_t v2, v4;
    void *v3;
    uint32_t v5;

    if (a2 == NULL) {
        a2 = (struct s_140c1b510_1 *)this->f0x70_64;
        if (a2 == NULL) {
            return 0;
        }
    }
    if ((a2->f0xb0_8 & 4) != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't free search results while the search is in progress") /* likely */;
        return 0;
    }
    if ((int32_t)a2->f0xc8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2->f0xc0_64 + v1 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 16;
            v2 = v4;
        } while (v2 < (int32_t)a2->f0xc8_32);
    }
    v5 = a2->f0xcc_32;
    a2->f0xc8_32 = 0;
    if (v5 != 0) {
        a2->f0xcc_32 = 0;
        v6 = a2->f0xc0_64;
        if (v6 != 0) {
            a2->f0xc0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    return 1;
}
