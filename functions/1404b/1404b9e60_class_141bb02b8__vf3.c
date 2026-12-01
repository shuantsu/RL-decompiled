/* class_141bb02b8::vf3 @ 0x1404b9e60
 * name: class_141bb02b8::vf3 (vtable); C name class_141bb02b8__vf3
 * 819 bytes, 33 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b9e72 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404b9e7d (indirect)
 *   0x1404b9eb3 sub_1405778a0
 *   0x1404b9f02 (indirect)
 *   0x1404b9f15 sub_1405778a0
 *   0x1404b9f64 (indirect)
 *   0x1404b9f7a sub_1405778a0
 *   0x1404b9fcb (indirect)
 *   0x1404b9fe0 sub_1405778a0
 *   0x1404ba02d (indirect)
 *   0x1404ba03e sub_1405778a0
 *   0x1404ba08d (indirect)
 *   0x1404ba0c0 sub_1405778a0
 *   0x1404ba10f (indirect)
 *   0x1404ba12f sub_1405778a0
 *   0x1404ba17f (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141bb02b8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141bb02b8 vtable_141bb02b8 [code]
 * interface:
 *   signature: void class_141bb02b8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b9e60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[916];
    uint64_t f0x39c_64;
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9e60_2) == 936, "");

struct s_1404b9e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9e60_1) == 96, "");

struct class_141bb02b8; /* likely: a class, its layout is in types.h; fields used here: f0x20_16, f0x22_16, f0x24_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16, f0x32_16, f0x34_16, f0x36_16, f0x38_16, f0x3a_16, f0x3c_16, f0x3e_16, … (21 in all) */

// 0x1404b9e60 class_141bb02b8__vf3 (819 bytes)
// likely: that there is no result (heuristic)
void class_141bb02b8__vf3(struct class_141bb02b8 *this, struct s_1404b9e60_1 *a2, struct s_1404b9e60_2 *a3)
{
    uint16_t v1, v4, v7, v10, v13, v18, v21;
    uint32_t v2, v5, v8, v11, v14, v16, v19, v22;
    void *v3, *v6, *v9, *v12, *v15, *v20, *v23;
    uint8_t v17;
    uint64_t local_38;
    uint32_t local_30;

    AK__TempAlloc__DumpTempAllocsToFile();
    if ((uint32_t)VCALL(a3, 12)(a3) /* likely */ == 0) {
        return;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = this->f0x24_16;
    v2 = v1 > 63 ? 64 : (uint32_t)v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 131)(v3, a2->f0x58_64, this->f0x20_16, this->f0x22_16, v2, (void *)a3 + 816, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v4 = this->f0x2a_16;
    v5 = v4 > 11 ? 12 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 131)(v6, a2->f0x58_64, this->f0x26_16, this->f0x28_16, v5, (void *)a3 + 880, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v7 = this->f0x30_16;
    v8 = v7 > 7 ? 8 : (uint32_t)v7;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 131)(v9, a2->f0x58_64, this->f0x2c_16, this->f0x2e_16, v8, (void *)a3 + 892, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v10 = this->f0x36_16;
    v11 = v10 > 11 ? 12 : (uint32_t)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 131)(v12, a2->f0x58_64, this->f0x32_16, this->f0x34_16, v11, (void *)a3 + 900, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v13 = this->f0x3c_16;
    v14 = v13 > 11 ? 12 : (uint32_t)v13;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 131)(v15, a2->f0x58_64, this->f0x38_16, this->f0x3a_16, v14, (void *)a3 + 912, 0xffffffff) /* likely */;
    }
    v16 = a3->f0x3a4_32;
    v17 = a2->f0x20_8 & 1;
    local_38 = a3->f0x39c_64;
    local_30 = v16;
    if (v17 == 0) {
        sub_1405778a0(a2);
    }
    v18 = this->f0x42_16;
    v19 = v18 > 11 ? 12 : (uint32_t)v18;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 131)(v20, a2->f0x58_64, this->f0x3e_16, this->f0x40_16, v19, &local_38, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v21 = this->f0x48_16;
    v22 = v21 > 7 ? 8 : (uint32_t)v21;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 131)(v23, a2->f0x58_64, this->f0x44_16, this->f0x46_16, v22, (void *)a3 + 936, 0xffffffff) /* likely */;
    }
    return;
}
