/* class_141e1afe8::vf6 @ 0x140d25d20
 * name: class_141e1afe8::vf6 (vtable); C name class_141e1afe8__vf6
 * 108 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d25d40 sub_140396550
 * tail calls:
 *   sub_140d3c860
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1b0a0 u"AntiCheatStatus: VAC Secured: %i"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1afe8 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1afe8 vtable_141e1afe8 [code]
 * interface:
 *   signature: void class_141e1afe8__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1afe8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d25d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_140d25d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25d20_32) == 1064, "");

struct s_140d25d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140d25d20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25d20_33) == 112, "");

struct s_140d25d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d25d20_34) == 188, "");

// 0x140d25d20 class_141e1afe8__vf6 (108 bytes)
// likely: that there is no result (heuristic)
void class_141e1afe8__vf6(struct class_141e1afe8 *this)
{
    struct s_140d25d20_33 *v1;
    struct s_140d25d20_34 *v2;
    uint32_t v3;

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"AntiCheatStatus: VAC Secured: %i", this->f0x18_32) /* likely */;
    v1 = *(ptr_u *)(this->f0x10_64 + 1056);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d25d20_34 *)v1->f0x68_64;
    if (v2 != NULL) {
        v3 = v2->f0xb8_32;
        v2->f0xb8_32 = (((this->f0x18_32 << 9) ^ v3) & 0x200) ^ v3;
    }
    sub_140d3c860(v1); return;
}
