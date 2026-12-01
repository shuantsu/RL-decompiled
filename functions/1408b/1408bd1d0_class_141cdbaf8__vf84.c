/* class_141cdbaf8::vf84 @ 0x1408bd1d0
 * name: class_141cdbaf8::vf84 (vtable); C name class_141cdbaf8__vf84
 * 196 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bd230 sub_1402d7bd0
 *   0x1408bd251 sub_140324c10
 *   0x1408bd27a sub_1403963c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd6100 u"USkelControlLimb : Cannot find 2 bones above controlled bone..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cdbaf8 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 84 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 84 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 * interface:
 *   signature: void class_141cdbaf8__vf84(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bd1d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408bd1d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd1d0_2) == 648, "");

struct s_1408bd1d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408bd1d0_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd1d0_3) == 16, "");

struct s_1408bd1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd1d0_32) == 208, "");

struct s_1408bd1d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd1d0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408bd1d0 class_141cdbaf8__vf84 (196 bytes)
// likely: that there is no result (heuristic)
void class_141cdbaf8__vf84(uint64_t a1, int32_t a2, struct s_1408bd1d0_2 *a3, struct s_1408bd1d0_3 *a4)
{
    void *v1;
    int32_t v2, v4, v5;
    uint32_t v3;
    uint64_t v6, v7;

    v1 = *(ptr_u *)(a3->f0x280_64 + 200);
    v2 = *(uint32_u *)(v1 + (int64_t)a2 * 80 + 64);
    if (v2 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLimb : Cannot find 2 bones above controlled bone. Too close to root.") /* likely */;
        return;
    }
    v3 = *(uint32_u *)(v1 + (int64_t)v2 * 80 + 64);
    if (a2 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLimb : Cannot find 2 bones above controlled bone. Too close to root.") /* likely */;
        return;
    }
    v4 = a4->f0xc_32;
    v5 = a4->f0x8_32 + 3;
    a4->f0x8_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 4);
        a4->f0xc_32 = v6;
        v7 = a4->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a4->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)a4->f0x0_64 = v3;
    *(uint32_u *)(a4->f0x0_64 + 4) = v2;
    *(uint32_u *)(a4->f0x0_64 + 8) = a2;
    return;
}
