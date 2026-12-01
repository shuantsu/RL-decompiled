/* class_141a8c1a8::vf85 @ 0x1403d6860
 * name: class_141a8c1a8::vf85 (vtable); C name class_141a8c1a8__vf85
 * 392 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d6885 (indirect)
 *   0x1403d68b3 (indirect)
 *   0x1403d6906 (indirect)
 *   0x1403d6963 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8c1a8 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: void class_141a8c1a8__vf85(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x74_32, f0x98_32, f0xc8_32 */

struct s_1403d6860_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d6860_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6860_2) == 208, "");

struct s_1403d6860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6860_32) == 492, "");

struct s_1403d6860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d6860_34 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6860_33) == 148, "");

struct s_1403d6860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6860_34) == 489, "");

struct s_1403d6860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d6860_36 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6860_35) == 148, "");

struct s_1403d6860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d6860_36) == 489, "");

// 0x1403d6860 class_141a8c1a8__vf85 (392 bytes)
// likely: that there is no result (heuristic)
void class_141a8c1a8__vf85(struct class_141a8c1a8 *this, uint64_t a2, struct s_1403d6860_2 *a3)
{
    void *v1, *v2, *v3, *v6, *v7;
    struct s_1403d6860_35 *v4;
    uint32_t v5, v10;
    struct s_1403d6860_33 *v8;
    uint64_t v9;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x74_32 = 4;
    if ((uint32_t)((struct class_141a8c1a8_vtbl *)v1)->vf81(this) /* likely */ != 0) {
        if (a3 == NULL || (*(uint32_u *)(a3->f0x50_64 + 488) & 0x20000) == 0) {
            v2 = (void *)this + 64;
        } else {
            v3 = (void *)this->f0x40_64;
            if ((uint32_t)VCALL(v3, 79)(v3) /* likely */ == 0) {
                v2 = (void *)this + 64;
            } else {
                if ((a3->f0xc8_32 & 0x7fffffff) != 0 && a3->f0xcc_32 == 0) {
                    this->f0x98_32 = a3->f0x98_32;
                    this->f0xc8_32 = a3->f0xc8_32;
                    return;
                }
                v2 = (void *)this + 64;
            }
        }
        v4 = *(ptr_u *)v2;
        this->f0xc8_32 = 1;
        if ((*(uint8_t *)(v4->f0x50_64 + 488) & 8) == 0) {
            v5 = 0;
        } else {
            v5 = v4->f0x90_32;
        }
        this->f0x98_32 = v5;
    } else {
        if (a3 == NULL || (*(uint32_u *)(a3->f0x50_64 + 488) & 0x20000) == 0) {
            v6 = (void *)this + 64;
        } else {
            v7 = (void *)this->f0x40_64;
            if ((uint32_t)VCALL(v7, 79)(v7) /* likely */ == 0) {
                v6 = (void *)this + 64;
            } else {
                if ((a3->f0xc8_32 & 0x7fffffff) != 0 && a3->f0xcc_32 == 0) {
                    this->f0x98_32 = a3->f0x98_32;
                    this->f0xc8_32 = a3->f0xc8_32 << 1;
                    return;
                }
                v6 = (void *)this + 64;
            }
        }
        v8 = *(ptr_u *)v6;
        v9 = this->vt->vf103(this) /* likely */;
        if ((*(uint8_t *)(v8->f0x50_64 + 488) & 8) == 0) {
            v10 = 0;
        } else {
            v10 = v8->f0x90_32;
        }
        this->f0x98_32 = ((uint32_t)v9 - 1 + v10) & -(uint32_t)v9;
        this->f0xc8_32 = 1;
    }
    return;
}
