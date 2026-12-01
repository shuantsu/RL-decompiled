/* class_141d22178::vf78 @ 0x140a17050
 * name: class_141d22178::vf78 (vtable); C name class_141d22178__vf78
 * 276 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d73d0
 * calls:
 *   0x140a1707d sub_14038f5c0
 *   0x140a17099 class_141b8ec68::class_141b8ec68 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d23180 g_141d23180 stored
 * class: class_141d22178 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141d22178 vtable_141d22178 [code]
 * interface:
 *   signature: i64@rax class_141d22178__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22178; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb4_8, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xdc_32, … (17 in all) */

struct s_140a17050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17050_1) == 8, "");

struct class_141d23180; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, … (17 in all) */

// 0x140a17050 class_141d22178__vf78 (276 bytes)
// likely: the result (heuristic)
uint64_t class_141d22178__vf78(struct class_141d22178 *this, struct s_140a17050_1 *a2)
{
    struct class_141d23180 *v1;

    if (a2 != NULL && (a2->f0x4_32 & 0x2000) == 0) {
        return 0;
    }
    v1 = (struct class_141d23180 *)sub_14038f5c0(104) /* likely */;
    if (v1 != NULL) {
        class_141b8ec68__ctor_2((struct class_141b8ec68 *)v1, this);
        v1->vt = (void *)&g_141d23180;
        *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)((void *)this + 136);
        v1->f0x20_32 = this->f0x98_32;
        v1->f0x24_32 = this->f0x9c_32;
        v1->f0x28_32 = this->f0xa0_32;
        v1->f0x2c_32 = this->f0xa4_32;
        v1->f0x30_32 = this->f0xac_32;
        v1->f0x34_32 = this->f0xb4_8;
        v1->f0x38_32 = this->f0xb8_32;
        v1->f0x3c_32 = this->f0xbc_32;
        v1->f0x40_32 = this->f0xc0_32;
        v1->f0x44_32 = this->f0xc4_32;
        v1->f0x48_32 = this->f0xc8_32;
        v1->f0x4c_32 = this->f0xcc_32;
        v1->f0x50_32 = this->f0xd0_32;
        v1->f0x54_32 = this->f0xd4_32;
        v1->f0x58_32 = this->f0xdc_32;
        v1->f0x5c_32 = this->f0xe0_32;
        v1->f0x60_32 = (this->f0xa8_32 >> 1) & 1;
    }
    return (uint64_t)v1;
}
