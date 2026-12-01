/* class_142013bf0::vf8 @ 0x14140f790
 * name: class_142013bf0::vf8 (vtable); C name class_142013bf0__vf8
 * 178 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140f81a sub_1413b47a0
 *   0x14140f832 sub_1413b4020
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142013bf0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142013bf0 vtable_142013bf0 [code]
 * interface:
 *   signature: void class_142013bf0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142013bf0::vf1 at 0x14140e09e, through class_142013bf0::vf8
 */
struct s_14140f790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[14];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f790_1) == 132, "");

struct class_142013bf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x9_8, f0xa_8, f0xb_8, f0xc_8 */

// 0x14140f790 class_142013bf0__vf8 (178 bytes)
// likely: that there is no result (heuristic)
void class_142013bf0__vf8(struct class_142013bf0 *this, struct s_14140f790_1 *a2)
{
    uint32_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_20 = 0xffffffffffffffff;
    a2->f0x78_64 = 0;
    a2->f0x70_64 = 0;
    a2->f0x80_32 = 0;
    a2->f0x62_16 = a2->f0x62_16 | 2;
    local_18 = 0;
    local_10 = 0;
    local_28 = (uint64_t)&this->f0x9_8;
    v1 = ((uint32_t)this->f0xa_8 << 8) | this->f0x9_8;
    local_18 = 2;
    a2->f0x50_32 = v1;
    a2->f0x62_16 = a2->f0x62_16 | 1;
    local_10 = 0;
    v2 = ((uint32_t)this->f0xc_8 << 8) | this->f0xb_8;
    local_18 = 4;
    a2->f0x4c_32 = v2;
    a2->f0x62_16 = a2->f0x62_16 | 4;
    sub_1413b47a0(&local_28, (void *)a2 + 32);
    if (this->f0x8_8 != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 8;
        sub_1413b4020(&local_28, a2);
    }
    return;
}
