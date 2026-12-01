/* class_141e1a280::vf7 @ 0x140d4eed0
 * name: class_141e1a280::vf7 (vtable); C name class_141e1a280__vf7
 * 301 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4ef08 sub_140467610
 *   0x140d4ef19 sub_140c46840
 *   0x140d4ef55 sub_140d438d0
 *   0x140d4ef80 sub_140396550
 *   0x140d4ef99 sub_140324820
 *   0x140d4efb6 sub_1403a6150
 *   0x140d4efd7 sub_140467610
 *   0x140d4efe8 sub_140c46840
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8c778 u"Game"
 *   0x141e1a370 u"Failed to store steam user stats, error: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1a280 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1a280 vtable_141e1a280 [code]
 * interface:
 *   signature: void class_141e1a280__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1a280; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_140d4eed0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1040];
            uint8_t f0x410_8;
            uint8_t _pad_0x411[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1040];
            uint32_t f0x410_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4eed0_32) == 1044, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4eed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4eed0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4eed0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4eed0_34) == 8, "");

// 0x140d4eed0 class_141e1a280__vf7 (301 bytes)
// likely: that there is no result (heuristic)
void class_141e1a280__vf7(struct class_141e1a280 *this)
{
    struct s_140d4eed0_32 *v1;
    struct s_140467610_0 *v2;
    uint64_t v3, v4, v9, v10;
    uint32_t v5, v6, v7;
    struct s_140d4eed0_33 *v8;
    struct s_140467610_0 *v11;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d4eed0_32 *)this->f0x10_64;
    if ((v1->f0x410_8 & 1) != 0) {
        shadow_0 = this->f0x18_32 == 1;
        v2 = (struct s_140467610_0 *)sub_140467610(&local_18, (void *)v1 + 1472);
        sub_140c46840(this->f0x10_64, v2, &shadow_0) /* likely */;
        v3 = this->f0x10_64 + 1040;
        *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffffe;
    }
    v4 = this->f0x10_64 + 1040;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 2) == 0) {
        return;
    }
    *(uint32_u *)v4 = v5 & 0xfffffffd;
    v6 = this->f0x18_32;
    if (v6 == 1) {
        v7 = 1;
    } else {
        v8 = (struct s_140d4eed0_33 *)sub_140d438d0(&local_18, v6);
        if (v8->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v8->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to store steam user stats, error: %s", v9) /* likely */;
        local_10 = 0;
        v10 = local_18;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v7 = 0;
    }
    local_28 = *(uint64_u *)sub_1403a6150(&shadow_0, u"Game", 1);
    local_20 = v7;
    v11 = (struct s_140467610_0 *)sub_140467610(&local_18, this->f0x10_64 + 1408);
    sub_140c46840(this->f0x10_64, v11, &local_28) /* likely */;
    return;
}
