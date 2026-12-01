/* class_141e1b2d8::vf7 @ 0x140d4fb60
 * name: class_141e1b2d8::vf7 (vtable); C name class_141e1b2d8__vf7
 * 286 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4fb91 sub_140396550
 *   0x140d4fba0 sub_140d438d0
 *   0x140d4fbd4 sub_140396550
 *   0x140d4fbe9 sub_140324820
 *   0x140d4fc36 sub_1403a6150
 *   0x140d4fc5d sub_140467610
 *   0x140d4fc6e sub_140c46840
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8c778 u"Game"
 *   0x141e1b400 u"Failed to store specific steam user stats for '%I64u', error..."
 *   0x141e1b490 u"Stored specific steam user stats for '%I64u'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1b2d8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1b2d8 vtable_141e1b2d8 [code]
 * interface:
 *   signature: void class_141e1b2d8__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1b2d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_32, f0x38_64, f0x40_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4fb60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fb60_32) == 12, "");

struct s_140d4fb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fb60_33) == 1048, "");

struct s_140d4fb60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fb60_34) == 8, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4fb60 class_141e1b2d8__vf7 (286 bytes)
// likely: that there is no result (heuristic)
void class_141e1b2d8__vf7(struct class_141e1b2d8 *this)
{
    struct s_140d4fb60_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint32_t v7;
    struct s_140467610_0 *v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t local_18[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x30_32 != 0 || this->f0x40_32 != 1) {
        v1 = (struct s_140d4fb60_32 *)sub_140d438d0(&local_28, this->f0x40_32);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to store specific steam user stats for '%I64u', error: %s", this->f0x38_64, v2) /* likely */;
        *(uint64_u *)local_20 = 0;
        v3 = local_28;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        v4 = this->f0x18_64 + 1040;
        *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffffb;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Stored specific steam user stats for '%I64u'", this->f0x38_64) /* likely */;
    }
    v5 = this->f0x18_64 + 1044;
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    v6 = this->f0x18_64 + 1044;
    if (*(int32_u *)v6 <= 0) {
        *(uint32_u *)v6 = 0;
        v7 = *(uint32_u *)(this->f0x18_64 + 1040);
        local_28 = *(uint64_u *)sub_1403a6150(shadow_0, u"Game", 1);
        *(uint32_u *)local_20 = (v7 >> 2) & 1;
        v8 = (struct s_140467610_0 *)sub_140467610(local_18, this->f0x18_64 + 1408);
        sub_140c46840(this->f0x18_64, v8, &local_28) /* likely */;
    }
    return;
}
