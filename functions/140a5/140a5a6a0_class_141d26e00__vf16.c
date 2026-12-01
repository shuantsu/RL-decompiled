/* class_141d26e00::vf16 @ 0x140a5a6a0
 * name: class_141d26e00::vf16 (vtable); C name class_141d26e00__vf16
 * 122 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a6de sub_1402d86e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d26e00 (slot 16, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 16 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: i64@rax class_141d26e00__vf16(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5d90_32 */

struct s_140a5a6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a6a0_32) == 28, "");

// 0x140a5a6a0 class_141d26e00__vf16 (122 bytes)
// likely: the result (heuristic)
uint64_t class_141d26e00__vf16(struct class_141d26e00 *this)
{
    void *v1;
    struct s_140a5a6a0_32 *v2;
    int32_t v3;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    v1 = (void *)this + 0x5d68;
    local_2c = 1;
    local_38 = (uint64_t)v1;
    v2 = (void *)this + 0x5d78;
    local_30 = 0;
    local_28 = (uint64_t)v2;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (this->f0x5d90_32 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_30);
        v3 = *(uint32_u *)local_1c;
        v2 = (struct s_140a5a6a0_32 *)local_28;
        v1 = (void *)local_38;
    }
    if (v3 >= 0) {
        if (v3 < (int32_t)v2->f0x18_32) {
            return *(uint64_u *)(*(uint64_u *)v1 + (int64_t)v3 * 24 + 8) + 160;
        }
    }
    return 0;
}
