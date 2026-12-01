/* class_141cdf598::vf128 @ 0x140994d40
 * name: class_141cdf598::vf128 (vtable); C name class_141cdf598__vf128
 * 127 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140994d5e sub_140973e30
 *   0x140994d95 sub_140973e30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 128, overrides class_141b842f8::vf128; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 128 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 128 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 128 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 128 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 128 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 128 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 128 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 128 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf128(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b84838::vf170 at 0x140542f33, through class_141b84838::vf128
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x2f8_64, f0x4d4_32 */

struct s_140973e30_0; /* likely: accessed elsewhere (types.h) */

struct s_140994d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994d40_32) == 124, "");

// 0x140994d40 class_141cdf598__vf128 (127 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf128(struct class_141cdf598 *this)
{
    struct s_140994d40_32 *v1, *v3;
    int32_t v2;
    struct s_140973e30_0 *v4;

    if (this->f0x4d4_32 == 0) {
        v1 = (struct s_140994d40_32 *)this->f0x2f8_64;
        if (v1 == NULL) {
            return 0;
        }
        v2 = v1->f0x68_32;
        if (v2 >= 0 && v2 < (int32_t)v1->f0x78_32) {
            if ((uint32_t)sub_140973e30(*(uint64_u *)(v1->f0x70_64 + ((int64_t)v2 << 3))) != 0) {
                v3 = (struct s_140994d40_32 *)this->f0x2f8_64;
                return *(uint64_u *)(v3->f0x70_64 + ((int64_t)(int32_t)v3->f0x68_32 << 3));
            }
        }
    } else {
        v4 = (struct s_140973e30_0 *)this->f0x1d8_64;
        if (v4 != NULL) {
            if ((uint32_t)sub_140973e30(v4) != 0) {
                return this->f0x1d8_64;
            }
        }
    }
    return 0;
}
