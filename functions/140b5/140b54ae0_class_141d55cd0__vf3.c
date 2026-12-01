/* class_141d55cd0::vf3 @ 0x140b54ae0
 * name: class_141d55cd0::vf3 (vtable); C name class_141d55cd0__vf3
 * 138 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b54af8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b54b14 sub_1405778a0
 *   0x140b54b54 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d55cd0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d55cd0 vtable_141d55cd0 [code]
 * interface:
 *   signature: void class_141d55cd0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b54ae0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54ae0_2) == 696, "");

struct s_140b54ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b54ae0_1) == 96, "");

struct class_141d55cd0; /* likely: a class, its layout is in types.h; fields used here: f0x20_16, f0x22_16, f0x24_16 */

// 0x140b54ae0 class_141d55cd0__vf3 (138 bytes)
// likely: that there is no result (heuristic)
void class_141d55cd0__vf3(struct class_141d55cd0 *this, struct s_140b54ae0_1 *a2, struct s_140b54ae0_2 *a3)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = a3->f0x2b0_64 + 368;
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v2 = this->f0x24_16;
    v3 = v2 > 15 ? 16 : (uint32_t)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 131)(v4, a2->f0x58_64, this->f0x20_16, this->f0x22_16, v3, v1, 0xffffffff) /* likely */;
    }
    return;
}
