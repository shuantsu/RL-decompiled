/* class_141d37980::vf3 @ 0x140ac7e60
 * name: class_141d37980::vf3 (vtable); C name class_141d37980__vf3
 * 396 bytes, 13 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac7eaf sub_1405778a0
 *   0x140ac7efa (indirect)
 *   0x140ac7f1f sub_1405778a0
 *   0x140ac7f63 (indirect)
 *   0x140ac7f7a sub_1405778a0
 *   0x140ac7fc8 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d37980 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d37980 vtable_141d37980 [code]
 * interface:
 *   signature: void class_141d37980__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac7e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7e60_1) == 96, "");

struct s_140ac7e60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7e60_2) == 628, "");

struct class_141d37980; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0xc_16, f0xe_16, f0x10_16, f0x12_16, f0x14_16, f0x16_16, f0x18_16 */

// 0x140ac7e60 class_141d37980__vf3 (396 bytes)
// likely: that there is no result (heuristic)
void class_141d37980__vf3(struct class_141d37980 *this, struct s_140ac7e60_1 *a2, struct s_140ac7e60_2 *a3, uint64_t a4)
{
    uint8_t v1, v5;
    uint16_t v2, v6, v9;
    uint32_t v3, v7, v10;
    void *v4, *v8, *v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x20_8 & 1;
    shadow_0 = as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x270_32)));
    if (v1 == 0) {
        sub_1405778a0(a2);
    }
    v2 = this->f0xc_16;
    v3 = v2 > 3 ? 4 : (uint32_t)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 131)(v4, a2->f0x58_64, this->f0x8_16, this->f0xa_16, v3, &shadow_0, 0xffffffff) /* likely */;
    }
    v5 = a2->f0x20_8 & 1;
    shadow_0 = v_sitof32x4((uint128_t)a3->f0x270_32);
    if (v5 == 0) {
        sub_1405778a0(a2);
    }
    v6 = this->f0x12_16;
    v7 = v6 > 3 ? 4 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 131)(v8, a2->f0x58_64, this->f0xe_16, this->f0x10_16, v7, &shadow_0, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v9 = this->f0x18_16;
    v10 = v9 > 11 ? 12 : (uint32_t)v9;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 131)(v11, a2->f0x58_64, this->f0x14_16, this->f0x16_16, v10, a4 + 672, 0xffffffff) /* likely */;
    }
    return;
}
