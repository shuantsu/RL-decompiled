/* class_141d35e90::vf78 @ 0x140acafb0
 * name: class_141d35e90::vf78 (vtable); C name class_141d35e90__vf78
 * 201 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acb02c (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d35e90 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d35e90 vtable_141d35e90 [code]
 * interface:
 *   signature: void class_141d35e90__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d35e90; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140acafb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140acafb0_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acafb0_1) == 296, "");

struct s_140acafb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acafb0_32) == 652, "");

struct s_140acafb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140acafb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acafb0_33) == 16, "");

struct s_140acafb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acafb0_34) == 104, "");

struct s_140acafb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acafb0_35) == 60, "");

// 0x140acafb0 class_141d35e90__vf78 (201 bytes)
// likely: that there is no result (heuristic)
void class_141d35e90__vf78(struct class_141d35e90 *this, struct s_140acafb0_1 *a2)
{
    uint64_t v1, v6, v7;
    struct s_140acafb0_32 *v2;
    void *v3;
    int32_t v4, v9;
    struct s_140acafb0_33 *v5;
    struct s_140acafb0_35 *v8;

    v1 = this->f0x70_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140acafb0_32 *)a2->f0x10_64;
    if ((int32_t)v2->f0x288_32 < 1) {
        return;
    }
    v3 = (void *)v2->f0x280_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b5;
        if (*(uint64_u *)(v5->f0x8_64 + 96) != v1) goto continue_b5;
        v6 = (int32_t)a2->f0x124_32;
        v7 = *(uint16_u *)(a2->f0x60_64 + (v6 << 1)) * a2->f0x120_32 + a2->f0x58_64;
        v8 = (struct s_140acafb0_35 *)VCALL(v5, 39)(v5, v6, v3, v2) /* likely */;
        if (v8 != NULL) {
            *(uint64_u *)(v7 + 16) = v8->f0x10_64;
            *(uint32_u *)(v7 + 24) = v8->f0x18_32;
            *(uint64_u *)v7 = v8->f0x0_64;
            *(uint32_u *)(v7 + 8) = v8->f0x8_32;
            *(uint64_u *)(v7 + 48) = v8->f0x30_64;
            *(uint32_u *)(v7 + 56) = v8->f0x38_32;
            *(uint32_u *)(v7 + 12) = v8->f0xc_32;
        }
        return;
    continue_b5:
        v9 = v4 + 1;
        v3 = v3 + 8;
        v4 = v9;
    } while (v4 < (int32_t)v2->f0x288_32);
    return;
}
