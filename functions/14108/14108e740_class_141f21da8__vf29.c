/* class_141f21da8::vf29 @ 0x14108e740
 * name: class_141f21da8::vf29 (vtable); C name class_141f21da8__vf29
 * 244 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e764 sub_141094910
 *   0x14108e7a8 sub_14108e6a0
 *   0x14108e7d5 sub_141094a20
 *   0x14108e7e8 sub_141093eb0
 *   0x14108e7fc sub_14108f3b0
 *   0x14108e817 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21da8 (slot 29, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 29 of 0x141f21da8 vtable_141f21da8 [code]
 *   slot 29 of 0x141f22348 vtable_141f22348 [code]
 *   slot 29 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 29 of 0x141f23918 vtable_141f23918 [code]
 *   slot 29 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i32@rax class_141f21da8__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108f3b0_2; /* likely: accessed elsewhere (types.h) */

struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64, f0x70_64 */

struct s_14108e740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e740_32) == 40, "");

struct s_14108e6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14108e740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[68];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e740_33) == 88, "");

// 0x14108e740 class_141f21da8__vf29 (244 bytes)
// likely: the result (heuristic)
int32_t class_141f21da8__vf29(struct class_141f21da8 *this, struct s_14108f3b0_2 *a2)
{
    struct s_14108e740_32 *v1;
    uint32_t v2, v6;
    struct s_14108e6a0_0 *v3;
    struct s_14108e740_33 *v4;
    uint64_t v5, v7, v8;
    uint8_t local_148[264];
    uint64_t local_40;

    sub_141094910(local_148, this, 0);
    v1 = (struct s_14108e740_32 *)local_40;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (struct s_14108e6a0_0 *)this->f0x10_64;
        v4 = (struct s_14108e740_33 *)this->f0x68_64;
        v5 = this->f0x70_64;
        v6 = v4->f0x54_32;
        if (v3 != NULL) {
            v5 = v5 + sub_14108e6a0(v3);
        }
        v7 = v4->f0x8_64 - v5;
        if (v1->f0x20_64 == 0) {
            v8 = 0;
        } else {
            v8 = sub_141093eb0(&local_40, v7 - sub_141094a20(local_148, 0));
        }
        v2 = (uint32_t)sub_14108f3b0(v1, (uint32_t)v8, a2, v6);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return v2;
}
