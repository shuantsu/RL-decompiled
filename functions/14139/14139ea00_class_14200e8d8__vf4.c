/* class_14200e8d8::vf4 @ 0x14139ea00
 * name: class_14200e8d8::vf4 (vtable); C name class_14200e8d8__vf4
 * 712 bytes, 41 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139ea96 (indirect)
 *   0x14139eb50 sub_14141ce30
 *   0x14139eba0 sub_141418000
 *   0x14139ebbd sub_141418000
 *   0x14139ebe0 sub_141418000
 *   0x14139ec25 EnterCriticalSection (import)
 *   0x14139ec47 sub_141369270
 *   0x14139ec59 LeaveCriticalSection (import)
 *   0x14139ec95 sub_141378380
 *   0x14139eca5 (indirect)
 *   0x14139ecab sub_141418d60
 *   0x14139ecb3 sub_14141aa90
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e8d8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x14200e8d8 vtable_14200e8d8 [code]
 * interface:
 *   signature: void class_14200e8d8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e8d8; /* likely: a class, its layout is in types.h; fields used here: f0xdd0_64, f0xe20_64, f0xe60_64 */

struct s_14139ea00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14139ea00_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ea00_32) == 12, "");

struct s_14139ea00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14139ea00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ea00_33) == 32, "");

struct s_14139ea00_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64; /* struct s_141418000_0 * */
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64; /* struct s_141418000_1 * */
            uint8_t _pad_0x40[16];
            uint16_t f0x50_16;
            uint8_t f0x52_8;
            uint8_t _pad_0x53[1];
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[82];
            uint16_t f0x52_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ea00_34) == 88, "");

struct s_141418000_0; /* likely: accessed elsewhere (types.h) */

struct s_141418000_1; /* likely: accessed elsewhere (types.h) */

struct s_14139ea00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14139ea00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ea00_35) == 16, "");

struct s_14139ea00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14139ea00_36 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ea00_36) == 48, "");

// 0x14139ea00 class_14200e8d8__vf4 (712 bytes)
// likely: that there is no result (heuristic)
void class_14200e8d8__vf4(struct class_14200e8d8 *this, uint64_t a2, void *a3, uint8_t a4)
{
    struct s_14139ea00_32 *v1;
    uint32_t v2, v7, v8, v10, v16, v17, v18, v19, v20, v22, v23;
    uint64_t v3, v11, v12, v14, v15, v25;
    struct s_14139ea00_33 *v4;
    struct s_14139ea00_34 *v5;
    void *v6, *v27;
    struct s_141418000_0 *v9;
    uint16_t v13;
    struct s_141418000_1 *v21;
    bool v24;
    struct s_14139ea00_35 *v26;
    struct s_14139ea00_36 *v28;

    v1 = *(ptr_u *)a3;
    while (v1 != NULL) {
        if (v1->f0x8_32 == 0) goto continue_b25;
        v2 = 0;
        do {
            v3 = (((uint64_t)v2 + 1) << 4) + (uint64_t)v1;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b24;
            v5 = (struct s_14139ea00_34 *)v4->f0x18_64;
            if (v5 == NULL) goto continue_b24;
            v6 = (void *)(v3 + 8);
            v7 = *(uint32_u *)v6;
            if ((v7 & 0x3730) != 0) {
                VCALL(v5, 1)(v5, v7) /* likely */;
            }
            v8 = *(uint32_u *)v6;
            v9 = (struct s_141418000_0 *)v5->f0x20_64;
            if ((v8 & 0x7e208c) != 0) {
                if (((uint8_t)v8 & 4) == 0) {
                    v10 = 0;
                } else {
                    v11 = v5->f0x28_64;
                    v12 = v11 & 0xfffffffffffff000;
                    v13 = *(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v12 + 40) + ((uint64_t)(uint32_t)((int64_t)(v11 - v12 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 10) ^ v5->f0x52_16;
                    v5->f0x52_16 = v5->f0x52_16 ^ (v13 & 1);
                    v10 = 0x1000000;
                }
                if ((*(uint32_u *)v6 & 0x40000) != 0) {
                    v14 = v5->f0x28_64;
                    v15 = v14 & 0xfffffffffffff000;
                    sub_14141ce30(v5, *(uint64_u *)(*(uint64_u *)(v15 + 40) + ((uint64_t)(uint32_t)((int64_t)(v14 - v15 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe, (uint16_t)(v5->f0x50_16 + 1), 0);
                }
                v16 = *(uint32_u *)v6;
                v17 = ((uint8_t)v16 & 8) == 0 ? v10 : v10 | 0x2000000;
                v18 = v16 & 0x7e0000;
                if (v18 == 0) {
                    v19 = v17;
                } else {
                    v5->f0x54_32 = v5->f0x54_32 | v18;
                    v19 = v17 | 0x1000000;
                }
                v20 = (*(uint32_u *)v6 & 0x2000) == 0 ? v19 : v19 | 0x1000000;
                if (v9 == NULL) goto continue_b24;
                if (v20 != 0) {
                    v21 = (struct s_141418000_1 *)v5->f0x38_64;
                    if (v21 != NULL) {
                        sub_141418000(v9, v21, v20);
                    }
                }
            }
            if (v9 == NULL) goto continue_b24;
            v22 = *(uint32_u *)v6 & 0x12003;
            if (v22 == 0) goto continue_b24;
            sub_141418000(v9, v5, v22);
            if ((*(uint8_t *)v6 & 1) != 0 && ((v5->f0x52_8 >> 5) & 1) != 0) {
                sub_141418000(v9, v5->f0x38_64, 0x2000001);
            }
        continue_b24:
            v23 = v2 + 1;
            v2 = v23;
        } while (v2 < v1->f0x8_32);
    continue_b25:
        v1 = (struct s_14139ea00_32 *)v1->f0x0_64;
    }
    v24 = a4 == 0;
    if (!v24) {
        v25 = this->f0xdd0_64 + 16;
        EnterCriticalSection(v25) /* likely */;
        v26 = (struct s_14139ea00_35 *)this->f0xe20_64;
        v27 = (void *)this + 3608;
        while (v26 != v27) {
            sub_141369270((void *)v26 - 160);
            v26 = (struct s_14139ea00_35 *)v26->f0x8_64;
        }
        LeaveCriticalSection(v25) /* likely */;
    }
    v28 = (struct s_14139ea00_36 *)this->f0xe60_64;
    while ((uint64_t)v28 != ((uint64_t)this == 0xfffffffffffff1a8 ? 0 : (uint64_t)this + 3656)) {
        if (v24) goto continue_b37;
        if (sub_141378380(v28->f0x28_64) == a2) {
            VCALL(v28, 12)(v28) /* likely */;
        }
    continue_b37:
        sub_141418d60(v28);
        sub_14141aa90(v28);
        v28 = (struct s_14139ea00_36 *)v28->f0x18_64;
    }
    return;
}
