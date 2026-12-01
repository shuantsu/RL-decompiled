/* class_141bad690::vf1 @ 0x1404aed10
 * name: class_141bad690::vf1 (vtable); C name class_141bad690__vf1
 * 212 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404aed73 sub_140324c10
 * tail calls:
 *   class_141be4af0::vf1
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bad690 (slot 1, overrides class_141be4af0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141bad690 vtable_141bad690 [code]
 * interface:
 *   signature: i64@rax class_141bad690__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404aed10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aed10_2) == 16, "");

struct class_141bad690; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64, f0x1f0_32 */

struct s_1405363c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404aed10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aed10_32) == 12, "");

// 0x1404aed10 class_141bad690__vf1 (212 bytes)
// likely: the result (heuristic)
uint64_t class_141bad690__vf1(struct class_141bad690 *this, struct s_1405363c0_1 *a2, struct s_1404aed10_2 *a3)
{
    int32_t v1, v2, v4, v7, v9, v10;
    uint64_t v3, v6;
    uint32_t v5;
    struct s_1404aed10_32 *v8;

    v1 = this->f0x1f0_32;
    if (v1 == 0) {
        return class_141be4af0__vf1((struct class_141be4af0 *)__noarg, a2, a3);
    }
    if ((void *)a3 == &this->f0x1e8_64) {
        return 0;
    }
    if (v1 < 1) {
        return 0;
    }
    v2 = a3->f0x8_32 + v1;
    if (v2 > (int32_t)a3->f0xc_32) {
        a3->f0xc_32 = v2;
        v3 = a3->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a3->f0x0_64 = sub_140324c10(v3, (uint32_t)(v2 << 3), 8) /* likely */;
        }
    }
    v4 = this->f0x1f0_32;
    if (v4 < 1) {
        v5 = v4;
        a3->f0x8_32 = v5 + a3->f0x8_32;
        return 0;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(this->f0x1e8_64 + (v6 << 3));
        *(ptr_u *)(a3->f0x0_64 + (((int32_t)a3->f0x8_32 + v6) << 3)) = v8;
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
        }
        v9 = this->f0x1f0_32;
        v10 = v7 + 1;
        v6 = v6 + 1;
        v7 = v10;
    } while (v7 < v9);
    v5 = v9;
    a3->f0x8_32 = v5 + a3->f0x8_32;
    return 0;
}
