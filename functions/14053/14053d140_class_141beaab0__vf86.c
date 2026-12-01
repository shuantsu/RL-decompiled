/* class_141beaab0::vf86 @ 0x14053d140
 * name: class_141beaab0::vf86 (vtable); C name class_141beaab0__vf86
 * 134 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053d185 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141beaab0 (slot 86, overrides sub_1405397b0) [likely]
 * vtable slots:
 *   slot 86 of 0x141beaab0 vtable_141beaab0 [code]
 * interface:
 *   signature: i64@rax class_141beaab0__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141beaab0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa8_64 */

struct s_14053d140_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d140_1) == 8, "");

// 0x14053d140 class_141beaab0__vf86 (134 bytes)
// likely: the result (heuristic)
struct s_14053d140_1 *class_141beaab0__vf86(struct class_141beaab0 *this, struct s_14053d140_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;
    int32_t v4, v7, v8;
    uint128_t v5, v6;

    v1 = this->f0xa0_32;
    v2 = this->f0xa8_64;
    a2->f0x0_64 = 0;
    v3 = v2 != 0;
    v4 = v1 + v3;
    if (v4 == 0) {
        return a2;
    }
    v5 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)(v4 - 1)));
    if (0.0 > as_f64((uint64_t)v5)) {
        v6 = sqrt(v5, 0.0, v3) /* likely */;
    } else {
        v6 = v_fsqrt64x2(v5);
    }
    v7 = f32_to_i32_trunc((float)as_f64((uint64_t)v6));
    v8 = v7 + 1;
    a2->f0x0_32 = v8 * 130 + 2;
    a2->f0x4_32 = (v4 > v7 * v8 ? v8 : v7) * 130 + 2;
    return a2;
}
