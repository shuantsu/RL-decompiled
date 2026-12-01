/* class_141bd70a0::vf1 @ 0x1404fc3d0
 * name: class_141bd70a0::vf1 (vtable); C name class_141bd70a0__vf1
 * 266 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fc3f4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fc42c sub_140324c10
 *   0x1404fc470 sub_140324c10
 *   0x1404fc4b4 sub_140324c10
 *   0x1404fc4c0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd70a0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bd70a0 vtable_141bd70a0 [code]
 * interface:
 *   signature: i32@rax class_141bd70a0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd70a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1404fc3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_1404fc3d0_33 * */
    uint64_t f0x2d8_64; /* struct s_1404fc3d0_34 * */
    uint64_t f0x2e0_64; /* struct s_1404fc3d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fc3d0_32) == 744, "");

struct s_1404fc3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fc3d0_33) == 304, "");

struct s_1404fc3d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fc3d0_34) == 304, "");

struct s_1404fc3d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fc3d0_35) == 304, "");

// 0x1404fc3d0 class_141bd70a0__vf1 (266 bytes)
// likely: the result (heuristic)
int32_t class_141bd70a0__vf1(struct class_141bd70a0 *this)
{
    struct s_1404fc3d0_33 *v1;
    uint64_t v2, v4, v6;
    struct s_1404fc3d0_34 *v3;
    struct s_1404fc3d0_35 *v5;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)(this->f0x8_64 + 720);
    v1->f0x128_32 = 0;
    if (v1->f0x12c_32 != 0) {
        v1->f0x12c_32 = 0;
        v2 = v1->f0x120_64;
        if (v2 != 0) {
            v1->f0x120_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(ptr_u *)(this->f0x8_64 + 728);
    if (v3 != NULL) {
        v3->f0x128_32 = 0;
        if (v3->f0x12c_32 != 0) {
            v3->f0x12c_32 = 0;
            v4 = v3->f0x120_64;
            if (v4 != 0) {
                v3->f0x120_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
    }
    v5 = *(ptr_u *)(this->f0x8_64 + 736);
    if (v5 != NULL) {
        v5->f0x128_32 = 0;
        if (v5->f0x12c_32 != 0) {
            v5->f0x12c_32 = 0;
            v6 = v5->f0x120_64;
            if (v6 != 0) {
                v5->f0x120_64 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
