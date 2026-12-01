/* class_141b8deb0::vf13 @ 0x14050a610
 * name: class_141b8deb0::vf13 (vtable); C name class_141b8deb0__vf13
 * 234 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050a620 sub_1403b6a50
 *   0x14050a634 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8deb0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b8deb0 vtable_141b8deb0 [code]
 * interface:
 *   signature: i64@rax class_141b8deb0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14050a610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050a610_1) == 28, "");

struct class_141b8deb0; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x1bc_32, f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1d8_32, f0x1dc_32, … (24 in all) */

// 0x14050a610 class_141b8deb0__vf13 (234 bytes)
// likely: the result (heuristic)
uint64_t class_141b8deb0__vf13(struct class_141b8deb0 *this, struct s_14050a610_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;

    v1 = sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 <= 599) {
        v1 = this->vt->vf114(this) /* likely */;
    }
    if (a2->f0x18_32 != 0 && (int32_t)a2->f0x8_32 <= 854) {
        v2 = *(uint128_u *)((void *)this + 384);
        this->f0x1a4_32 = this->f0x1a0_32;
        this->f0x1ac_32 = this->f0x1a8_32;
        this->f0x1b4_32 = this->f0x1b0_32;
        this->f0x1bc_32 = this->f0x1b8_32;
        this->f0x1c4_32 = this->f0x1c0_32;
        this->f0x1cc_32 = this->f0x1c8_32;
        this->f0x1d4_32 = this->f0x1d0_32;
        this->f0x1dc_32 = this->f0x1d8_32;
        this->f0x1e4_32 = this->f0x1e0_32;
        this->f0x1ec_32 = this->f0x1e8_32;
        this->f0x1f4_32 = this->f0x1f0_32;
        v3 = this->f0x1f8_32;
        this->f0x1fc_32 = v3;
        *(uint128_u *)((void *)this + 400) = v2;
        v1 = v3;
    }
    return v1;
}
