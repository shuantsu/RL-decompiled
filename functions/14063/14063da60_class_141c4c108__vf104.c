/* class_141c4c108::vf104 @ 0x14063da60
 * name: class_141c4c108::vf104 (vtable); C name class_141c4c108__vf104
 * 204 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063dacb sub_1402d7bd0
 *   0x14063daec sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4c108 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 104 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: void class_141c4c108__vf104(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h; fields used here: f0x258_64 */

struct s_14063da60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063da60_1) == 16, "");

struct s_14063da60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14063da60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063da60_32) == 104, "");

struct s_14063da60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063da60_33) == 108, "");

// 0x14063da60 class_141c4c108__vf104 (204 bytes)
// likely: that there is no result (heuristic)
void class_141c4c108__vf104(struct class_141c4c108 *this, struct s_14063da60_1 *a2)
{
    struct s_14063da60_32 *v1;
    struct s_14063da60_33 *v2;
    uint64_t v3, v9, v10;
    int32_t v4, v5, v6, v8, v11;
    void *v7;

    v1 = (struct s_14063da60_32 *)this->f0x258_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14063da60_33 *)v1->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0x68_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2->f0x8_32;
        v6 = a2->f0xc_32;
        v7 = (void *)v2->f0x60_64;
        v8 = v5 + 1;
        a2->f0x8_32 = v8;
        if (v8 <= v6) goto continue_b8;
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v6, 8);
        a2->f0xc_32 = v9;
        v10 = a2->f0x0_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    continue_b8:
        v11 = v4 + 1;
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = *(uint64_u *)(v7 + v3 + 272);
        v3 = v3 + 344;
        v4 = v11;
    } while (v4 < (int32_t)v2->f0x68_32);
    return;
}
