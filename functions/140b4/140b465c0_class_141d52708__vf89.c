/* class_141d52708::vf89 @ 0x140b465c0
 * name: class_141d52708::vf89 (vtable); C name class_141d52708__vf89
 * 234 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b46627 sub_1402d7bd0
 *   0x140b46647 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d52708 (slot 89, overrides sub_140b124e0) [likely]
 * vtable slots:
 *   slot 89 of 0x141d52708 vtable_141d52708 [code]
 * interface:
 *   signature: void class_141d52708__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d52708; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_64 */

struct s_140b465c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b465c0_1) == 744, "");

// 0x140b465c0 class_141d52708__vf89 (234 bytes)
// likely: that there is no result (heuristic)
void class_141d52708__vf89(struct class_141d52708 *this, struct s_140b465c0_1 *a2)
{
    int32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9, v10, v11;
    void *v3;
    int64_t v4;

    if (this->f0x70_8 != 2) {
        return;
    }
    v1 = a2->f0x2e0_32;
    if (v1 >= 1) {
        v2 = this->f0x74_64;
        v3 = (void *)a2->f0x2d8_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == v2) {
                return;
            }
            v4 = v4 + 1;
            v3 = v3 + 72;
        } while (v4 < v1);
    }
    v5 = a2->f0x2e4_32;
    v6 = a2->f0x2e0_32;
    v7 = v6 + 1;
    a2->f0x2e0_32 = v7;
    if (v7 > v5) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v5, 72);
        a2->f0x2e4_32 = v8;
        v9 = a2->f0x2d8_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a2->f0x2d8_64 = sub_140324c10(v9, (uint32_t)(v8 * 9) << 3, 8) /* likely */;
        }
    }
    v10 = (int64_t)v6 * 72;
    v11 = v10 + a2->f0x2d8_64;
    *(uint128_u *)v11 = 0;
    *(uint128_u *)(v11 + 16) = 0;
    *(uint128_u *)(v11 + 32) = 0;
    *(uint128_u *)(v11 + 48) = 0;
    *(uint64_u *)(v11 + 64) = 0;
    *(uint64_u *)(v10 + a2->f0x2d8_64) = this->f0x74_64;
    *(uint8_t *)(a2->f0x2d8_64 + v10 + 8) = 6;
    *(uint64_u *)(a2->f0x2d8_64 + v10 + 48) = 0;
    return;
}
