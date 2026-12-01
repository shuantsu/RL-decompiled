/* class_141d6d298::vf3 @ 0x140bbda80
 * name: class_141d6d298::vf3 (vtable); C name class_141d6d298__vf3
 * 246 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbda95 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140bbdabb sub_1405778a0
 *   0x140bbdb00 (indirect)
 *   0x140bbdb20 sub_1405778a0
 *   0x140bbdb60 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d6d298 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d6d298 vtable_141d6d298 [code]
 * interface:
 *   signature: void class_141d6d298__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbda80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbda80_1) == 96, "");

struct class_141d6d298; /* likely: a class, its layout is in types.h; fields used here: f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16 */

// 0x140bbda80 class_141d6d298__vf3 (246 bytes)
// likely: that there is no result (heuristic)
void class_141d6d298__vf3(struct class_141d6d298 *this, struct s_140bbda80_1 *a2)
{
    uint8_t v1, v5;
    uint16_t v2, v6;
    uint32_t v3, v7;
    void *v4, *v8;
    uint8_t local_18[8];
    uint32_t local_10;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = a2->f0x20_8 & 1;
    *(uint32_u *)local_18 = 0x3f800000;
    *(uint32_u *)&local_18[4] = 0x3f800000;
    local_10 = 0x3f800000;
    if (v1 == 0) {
        sub_1405778a0(a2);
    }
    v2 = this->f0x30_16;
    v3 = v2 > 11 ? 12 : (uint32_t)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 131)(v4, a2->f0x58_64, this->f0x2c_16, this->f0x2e_16, v3, local_18, 0xffffffff) /* likely */;
    }
    v5 = a2->f0x20_8 & 1;
    *(uint64_u *)local_18 = 0;
    local_10 = 0;
    if (v5 == 0) {
        sub_1405778a0(a2);
    }
    v6 = this->f0x2a_16;
    v7 = v6 > 11 ? 12 : (uint32_t)v6;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 131)(v8, a2->f0x58_64, this->f0x26_16, this->f0x28_16, v7, local_18, 0xffffffff) /* likely */;
    }
    return;
}
