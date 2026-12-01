/* class_141bea258::vf83 @ 0x14053b210
 * name: class_141bea258::vf83 (vtable); C name class_141bea258__vf83
 * 137 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053b24b sub_1403c4d50
 *   0x14053b28b memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bea258 (slot 83, overrides class_141be9200::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141bea258 vtable_141bea258 [code]
 * interface:
 *   signature: i64@rax class_141bea258__vf83(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053b210_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053b210_1) == 16, "");

struct class_141bea258; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_32 */

// 0x14053b210 class_141bea258__vf83 (137 bytes)
// likely: the result (heuristic)
struct s_14053b210_1 *class_141bea258__vf83(struct class_141bea258 *this, struct s_14053b210_1 *a2, int32_t a3)
{
    int32_t v1;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    if (a3 >= 0) {
        v1 = this->f0x68_32;
        if (a3 < v1 && (uint32_t)v1 == this->f0xa8_32) {
            sub_1403c4d50(this->f0x60_64 + (((int64_t)a3 * 3 + 1) << 3), &local_20);
            a2->f0x0_64 = local_20;
            a2->f0x8_32 = local_18;
            a2->f0xc_32 = local_14;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
