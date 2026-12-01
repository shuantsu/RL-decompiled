/* class_141d6d2c0::vf3 @ 0x140bbd900
 * name: class_141d6d2c0::vf3 (vtable); C name class_141d6d2c0__vf3
 * 381 bytes, 13 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd91e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140bbd934 sub_1405778a0
 *   0x140bbd97c (indirect)
 *   0x140bbd9a7 sub_1405778a0
 *   0x140bbd9f1 (indirect)
 *   0x140bbda19 sub_1405778a0
 *   0x140bbda5d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d6d2c0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d6d2c0 vtable_141d6d2c0 [code]
 * interface:
 *   signature: void class_141d6d2c0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbd900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbd900_1) == 96, "");

struct class_141d6d2c0; /* likely: a class, its layout is in types.h; fields used here: f0x2c_16, f0x2e_16, f0x30_16, f0x32_16, f0x34_16, f0x36_16, f0x38_16, f0x3a_16, f0x3c_16 */

// 0x140bbd900 class_141d6d2c0__vf3 (381 bytes)
// likely: that there is no result (heuristic)
void class_141d6d2c0__vf3(struct class_141d6d2c0 *this, struct s_140bbd900_1 *a2)
{
    uint8_t v1, v5, v9;
    uint16_t v2, v6, v10;
    uint32_t v3, v7, v11;
    void *v4, *v8, *v12;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = a2->f0x20_8 & 1;
    shadow_0 = 0x3f800000;
    if (v1 == 0) {
        sub_1405778a0(a2);
    }
    v2 = this->f0x3c_16;
    v3 = v2 > 3 ? 4 : (uint32_t)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 131)(v4, a2->f0x58_64, this->f0x38_16, this->f0x3a_16, v3, &shadow_0, 0xffffffff) /* likely */;
    }
    v5 = a2->f0x20_8 & 1;
    *(uint32_u *)local_28 = 0x3f800000;
    *(uint32_u *)&local_28[4] = 0x3f800000;
    local_20 = 0x3f800000;
    if (v5 == 0) {
        sub_1405778a0(a2);
    }
    v6 = this->f0x36_16;
    v7 = v6 > 11 ? 12 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 131)(v8, a2->f0x58_64, this->f0x32_16, this->f0x34_16, v7, local_28, 0xffffffff) /* likely */;
    }
    v9 = a2->f0x20_8 & 1;
    *(uint64_u *)local_28 = 0;
    local_20 = 0;
    if (v9 == 0) {
        sub_1405778a0(a2);
    }
    v10 = this->f0x30_16;
    v11 = v10 > 11 ? 12 : (uint32_t)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 131)(v12, a2->f0x58_64, this->f0x2c_16, this->f0x2e_16, v11, local_28, 0xffffffff) /* likely */;
    }
    return;
}
