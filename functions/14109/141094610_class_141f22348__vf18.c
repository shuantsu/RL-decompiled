/* class_141f22348::vf18 @ 0x141094610
 * name: class_141f22348::vf18 (vtable); C name class_141f22348__vf18
 * 354 bytes, 26 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141094668 (indirect)
 *   0x1410946c6 sub_14108fe60
 *   0x1410946df (indirect)
 *   0x1410946f0 sub_14108ec90
 *   0x141094732 sub_14108ef60
 * tail calls:
 *   sub_14108e910
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22348 (slot 18, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141f22348 vtable_141f22348 [code]
 *   slot 18 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 18 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 18 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: void class_141f22348__vf18(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14108efa0 at 0x14108f13d, through class_141f21b98::vf18
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x5c_32, f0x62_8, f0x68_64, f0x70_64, f0x80_64, f0x88_64, f0x90_32 */

struct s_141094610_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094610_3) == 9, "");

struct s_141094610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141094610_32 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094610_32) == 73, "");

struct s_141094610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094610_33) == 88, "");

// 0x141094610 class_141f22348__vf18 (354 bytes)
// likely: that there is no result (heuristic)
void class_141f22348__vf18(struct class_141f22348 *this, uint64_t a2, uint32_t a3, struct s_141094610_3 *a4)
{
    uint64_t v1, v4;
    int64_t v2, v5, v6;
    uint32_t v3;
    struct s_141094610_32 *v7, *v9, *v12, *v13;
    uint8_t v8, v10, v11;

    v1 = this->f0x70_64;
    a4->f0x0_64 = a4->f0x0_64 - v1;
    v2 = a2 - v1;
    this->f0x50_32 = this->f0x50_32 + 1;
    if ((this->f0x62_8 & 2) == 0) {
        v3 = a3;
    } else {
        v3 = this->f0x5c_32 != -1 ? this->f0x5c_32 : a3;
    }
    v4 = this->f0x90_32;
    v5 = a4->f0x0_64 + v4;
    v6 = v4 + v2;
    this->vt->vf32_DumpTempAllocsToFile(this, v6) /* likely */;
    v7 = (struct s_141094610_32 *)this->f0x88_64;
    if (v7 == NULL) {
        sub_14108e910(this, v2, v3); return;
    }
    v8 = 1;
    v9 = NULL;
    do {
        v10 = v7->f0x48_8 & 1;
        if (a4->f0x8_8 == 0 || (int64_t)v7->f0x8_64 < v5) {
            v11 = 0;
        } else {
            v11 = 1;
        }
        sub_14108fe60(v7, v6, v3, *(uint32_u *)(this->f0x68_64 + 84), v11);
        if (v10 != 0 && (v7->f0x48_8 & 1) == 0) {
            this->vt->vf35_DumpTempAllocsToFile(this) /* likely */;
        }
        if (v8 == 0) {
        } else {
            v12 = (struct s_141094610_32 *)v7->f0x0_64;
            if ((uint8_t)sub_14108ec90(v7) != 0 && v12 != NULL && v6 > (int64_t)v12->f0x8_64) {
                v13 = (struct s_141094610_32 *)v7->f0x0_64;
                if ((uint64_t)v7 != this->f0x88_64) {
                    v9->f0x0_64 = (uint64_t)v13;
                } else {
                    this->f0x88_64 = (uint64_t)v13;
                }
                if ((uint64_t)v7 == this->f0x80_64) {
                    this->f0x80_64 = (uint64_t)v9;
                }
                sub_14108ef60(v7);
                v7 = v13;
                continue;
            }
            v8 = 0;
        }
        v9 = v7;
        v7 = (struct s_141094610_32 *)v7->f0x0_64;
    } while (v7 != NULL);
    sub_14108e910(this, v2, v3); return;
}
