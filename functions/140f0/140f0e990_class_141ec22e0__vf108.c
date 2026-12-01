/* class_141ec22e0::vf108 @ 0x140f0e990
 * name: class_141ec22e0::vf108 (vtable); C name class_141ec22e0__vf108
 * 484 bytes, 36 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0e9b0 sub_140f49810
 *   0x140f0e9dd sub_140f4a310
 *   0x140f0ea69 sub_140ee7420
 *   0x140f0ea90 sub_140ee2c90
 *   0x140f0eafd sub_140b04ca0
 *   0x140f0eb1b sub_140f4a310
 * structure: 23 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec22e0 (slot 108, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 108 of 0x141ec22e0 vtable_141ec22e0 [code]
 * interface:
 *   signature: void class_141ec22e0__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c88460::vf93 at 0x140727164, through class_141c88460::vf108 (vf108_DumpTempAllocsToFile)
 */
struct s_140f0e990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0e990_32 * */
    uint8_t _pad_0x58[688];
    uint64_t f0x308_64; /* struct s_140f0e990_33 * */
    uint8_t _pad_0x310[1256];
    uint64_t f0x7f8_64; /* struct s_140f0e990_36 * */
    uint8_t _pad_0x800[152];
    uint64_t f0x898_64; /* struct s_140f0e990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e990_1) == 2208, "");

struct class_141ec22e0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32, f0xf0_64, f0xf8_32, f0x110_64, f0x118_64 */

struct s_140f0e990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0e990_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e990_32) == 136, "");

struct s_140f0e990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e990_33) == 264, "");

struct s_140f0e990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* struct s_140f0e990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e990_34) == 912, "");

struct s_140f0e990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e990_35) == 724, "");

struct s_140f0e990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2056];
    uint32_t f0x808_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0e990_36) == 2060, "");

// 0x140f0e990 class_141ec22e0__vf108 (484 bytes)
// likely: that there is no result (heuristic)
void class_141ec22e0__vf108(struct class_141ec22e0 *this, struct s_140f0e990_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v9, v15, v16;
    bool v2;
    uint64_t v3, v6, v10, v11, v17, v18;
    struct s_140f0e990_32 *v4, *v7, *v19;
    struct s_140f0e990_33 *v5;
    struct s_140f0e990_34 *v8;
    void *v12, *v13;
    struct s_140f0e990_35 *v14;

    v1 = a5;
    v2 = a2 == NULL;
    if (!v2) {
        v3 = sub_140f49810();
        if (v3 != 0) {
            v4 = (struct s_140f0e990_32 *)a2->f0x50_64;
            if (v4 == NULL) goto L_b5;
            while ((uint64_t)v4 != v3) {
                v4 = (struct s_140f0e990_32 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b5;
            }
        }
        v5 = (struct s_140f0e990_33 *)this->f0xe0_64;
        if (v5 != NULL) goto L_b16;
        v5 = (struct s_140f0e990_33 *)a2->f0x308_64;
        goto L_b16;
    }
L_b5:
    if (v2) {
        return;
    }
    v6 = sub_140f4a310();
    if (v6 != 0) {
        v7 = (struct s_140f0e990_32 *)a2->f0x50_64;
        if (v7 == NULL) {
            return;
        }
        while ((uint64_t)v7 != v6) {
            v7 = (struct s_140f0e990_32 *)v7->f0x80_64;
            if (v7 == NULL) {
                return;
            }
        }
    }
    v8 = (struct s_140f0e990_34 *)a2->f0x898_64;
    if (v8 == NULL) {
        return;
    }
    v5 = (struct s_140f0e990_33 *)this->f0xe0_64;
    if (v5 == NULL) {
        v5 = (struct s_140f0e990_33 *)v8->f0x388_64;
    }
L_b16:
    if ((uint64_t)a2 != this->f0x110_64 || (v5 != NULL && v5->f0x100_64 != this->f0x118_64)) {
        sub_140ee7420(this);
        this->f0x110_64 = (uint64_t)a2;
        if (v5 == NULL) {
            this->f0x118_64 = 0;
            v9 = 0;
        } else {
            v10 = v5->f0x100_64;
            this->f0x118_64 = v10;
            if (v10 == 0) {
                v9 = 0;
            } else {
                sub_140ee2c90(this);
                v9 = 1;
            }
        }
    } else {
        v9 = 0;
    }
    if (v1 == 0) {
        v11 = a4 == 1;
    } else {
        v11 = a4 != 1;
    }
    v12 = (void *)this->f0xf0_64;
    v13 = v12 + ((int64_t)(int32_t)this->f0xf8_32 << 3);
    while (v12 != v13) {
        v14 = *(ptr_u *)v12;
        v15 = v14->f0x2d0_32;
        v14->f0x2d0_32 = ((v15 ^ (uint32_t)v11) & 1) ^ v15;
        sub_140b04ca0(v14, (uint32_t)v11, v9);
        v12 = v12 + 8;
    }
    this->f0xe8_32 = this->f0xe8_32 & 0xfffffffd;
    v16 = v11 << 1;
    this->f0xe8_32 = this->f0xe8_32 | v16;
    v17 = sub_140f4a310();
    if (v17 == 0) {
        v18 = a2->f0x7f8_64 + 2056;
        *(uint32_u *)v18 = (*(uint32_u *)v18 & 0xfffffffd) | v16;
        return;
    }
    v19 = (struct s_140f0e990_32 *)a2->f0x50_64;
    if (v19 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v19 == v17) {
            v18 = a2->f0x7f8_64 + 2056;
            *(uint32_u *)v18 = (*(uint32_u *)v18 & 0xfffffffd) | v16;
            return;
        }
        v19 = (struct s_140f0e990_32 *)v19->f0x80_64;
    } while (v19 != NULL);
    return;
}
