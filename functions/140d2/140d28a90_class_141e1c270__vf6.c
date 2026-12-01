/* class_141e1c270::vf6 @ 0x140d28a90
 * name: class_141e1c270::vf6 (vtable); C name class_141e1c270__vf6
 * 184 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d28b15 sub_140396550
 *   0x140d28b28 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1c3a0 u"Successfully updated score for leaderboard '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd48 g_14250dd48 read 8
 * class: class_141e1c270 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1c270 vtable_141e1c270 [code]
 * interface:
 *   signature: void class_141e1c270__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c270; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64 */

struct s_140d28a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64; /* pointer */
    uint32_t f0x938_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28a90_32) == 2364, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d28a90 class_141e1c270__vf6 (184 bytes)
// likely: that there is no result (heuristic)
void class_141e1c270__vf6(struct class_141e1c270 *this)
{
    struct s_140d28a90_32 *v1;
    int32_t v2, v6;
    void *v3, *v5, *v9, *v11;
    uint64_t v4, v8, v10, v12;
    int64_t v7;

    v1 = (struct s_140d28a90_32 *)this->f0x18_64;
    v2 = v1->f0x938_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x930_64;
    v4 = this->f0x38_64;
    v5 = v3 + 32;
    v6 = 0;
    v7 = 0;
    while (*(uint64_u *)v5 != v4) {
        v7 = v7 + 1;
        if (v7 >= v2) {
            return;
        }
        v5 = v5 + 48;
        v6 = v6 + 1;
    }
    if (v6 == -1) {
        return;
    }
    v8 = (int64_t)v6 * 48;
    v9 = v3 + v8;
    if (*(uint32_u *)(v9 + 8) == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = *(uint64_u *)v9;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Successfully updated score for leaderboard '%s'", v10) /* likely */;
    v11 = *(ptr_u *)&g_14250dd48;
    v12 = VCALL(v11, 25)(v11, this->f0x38_64) /* likely */;
    *(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 2352) + v8 + 20) = v12;
    return;
}
