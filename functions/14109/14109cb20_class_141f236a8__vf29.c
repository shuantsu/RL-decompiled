/* class_141f236a8::vf29 @ 0x14109cb20
 * name: class_141f236a8::vf29 (vtable); C name class_141f236a8__vf29
 * 243 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109cb44 sub_141094910
 *   0x14109cb8e sub_14108e6a0
 *   0x14109cbbb sub_141094a20
 *   0x14109cbce sub_141093eb0
 *   0x14109cbe2 sub_14108f3b0
 *   0x14109cbf6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f236a8 (slot 29, overrides class_141f21da8::vf29) [likely]
 * vtable slots:
 *   slot 29 of 0x141f236a8 vtable_141f236a8 [code]
 * interface:
 *   signature: i32@rax class_141f236a8__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108f3b0_2; /* likely: accessed elsewhere (types.h) */

struct class_141f236a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64, f0x70_64 */

struct s_14109cb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109cb20_32) == 40, "");

struct s_14108e6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14109cb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[68];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109cb20_33) == 88, "");

// 0x14109cb20 class_141f236a8__vf29 (243 bytes)
// likely: the result (heuristic)
int32_t class_141f236a8__vf29(struct class_141f236a8 *this, struct s_14108f3b0_2 *a2)
{
    struct s_14109cb20_32 *v1;
    struct s_14108e6a0_0 *v2;
    struct s_14109cb20_33 *v3;
    uint64_t v4, v6, v7;
    uint32_t v5, v8;
    uint8_t local_148[264];
    uint64_t local_40;

    sub_141094910(local_148, this, 1);
    v1 = (struct s_14109cb20_32 *)local_40;
    if (v1 != NULL) {
        v2 = (struct s_14108e6a0_0 *)this->f0x10_64;
        v3 = (struct s_14109cb20_33 *)this->f0x68_64;
        v4 = this->f0x70_64;
        v5 = v3->f0x54_32;
        if (v2 != NULL) {
            v4 = v4 + sub_14108e6a0(v2);
        }
        v6 = v3->f0x8_64 - v4;
        if (v1->f0x20_64 == 0) {
            v7 = 0;
        } else {
            v7 = sub_141093eb0(&local_40, v6 - sub_141094a20(local_148, 0));
        }
        v8 = (uint32_t)sub_14108f3b0(v1, (uint32_t)v7, a2, v5);
    } else {
        v8 = 2;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return v8;
}
