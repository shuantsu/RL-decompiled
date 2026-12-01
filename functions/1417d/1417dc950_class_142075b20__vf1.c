/* class_142075b20::vf1 @ 0x1417dc950
 * name: class_142075b20::vf1 (vtable); C name class_142075b20__vf1
 * 209 bytes, 5 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dc9a4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142075b20 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142075b20 vtable_142075b20 [code]
 * interface:
 *   signature: i64@rax class_142075b20__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075b20; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1417dc950_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dc950_1) == 64, "");

// 0x1417dc950 class_142075b20__vf1 (209 bytes)
// likely: the result (heuristic)
uint64_t class_142075b20__vf1(struct class_142075b20 *this, struct s_1417dc950_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint16_t v3;
    uint32_t v4;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint32_t local_20;
    uint8_t local_18[16];

    v1 = (void *)this->f0x20_64;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_2c = 0;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    *(uint64_u *)local_28 = 0;
    local_20 = 0;
    *(uint128_u *)local_18 = 0;
    v2 = VCALL(v1, 0)(v1, local_68) /* likely */;
    if ((uint8_t)v2 != 0) {
        v3 = *(uint32_u *)local_28;
        a2->f0x0_32 = *(uint32_u *)&local_68[4];
        a2->f0x8_32 = *(uint32_u *)local_60;
        a2->f0x4_32 = *(uint32_u *)&local_58[4];
        a2->f0xc_32 = local_50;
        a2->f0x10_64 = *(uint64_u *)local_48;
        a2->f0x18_64 = local_38;
        a2->f0x24_32 = *(uint32_u *)&local_28[4];
        a2->f0x28_32 = local_20;
        a2->f0x30_64 = *(uint64_u *)local_18;
        a2->f0x38_64 = *(uint64_u *)&local_18[8];
        v4 = (v3 >> 8) & 1 ? (uint32_t)4 : 0;
        a2->f0x20_32 = v4;
        if (((uint8_t)v3 & 2) != 0) {
            a2->f0x20_32 = a2->f0x20_32 | 2;
        }
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
