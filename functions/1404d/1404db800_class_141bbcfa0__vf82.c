/* class_141bbcfa0::vf82 @ 0x1404db800
 * name: class_141bbcfa0::vf82 (vtable); C name class_141bbcfa0__vf82
 * 189 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404db86d sub_1402d7bd0
 *   0x1404db88e sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bbcfa0 (slot 82, overrides class_141bb8ae0::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141bbcfa0 vtable_141bbcfa0 [code]
 * interface:
 *   signature: i64@rax class_141bbcfa0__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf92 at 0x1404d94d8, through class_141bb8ae0::vf82
 */
struct s_1404db800_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db800_1) == 16, "");

struct class_141bbcfa0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

// 0x1404db800 class_141bbcfa0__vf82 (189 bytes)
// likely: the result (heuristic)
struct s_1404db800_1 *class_141bbcfa0__vf82(struct class_141bbcfa0 *this, struct s_1404db800_1 *a2)
{
    int32_t v1, v3, v4, v5, v8;
    uint64_t v2, v6, v7;
    uint32_t local_28;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_28 = 1;
    if ((int32_t)this->f0xf0_32 < 1) {
        return a2;
    }
    v1 = 0;
    do {
        v2 = this->f0xe8_64 + (((int64_t)v1 * 9 + 2) << 3);
        v3 = a2->f0x8_32;
        v4 = v3 + 1;
        a2->f0x8_32 = v4;
        v5 = a2->f0xc_32;
        if (v4 <= v5) goto continue_b6;
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 8);
        a2->f0xc_32 = v6;
        v7 = a2->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a2->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    continue_b6:
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v3 << 3)) = v2;
        v8 = v1 + 1;
        v1 = v8;
    } while (v1 < (int32_t)this->f0xf0_32);
    return a2;
}
