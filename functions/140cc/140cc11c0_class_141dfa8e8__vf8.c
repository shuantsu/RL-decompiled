/* class_141dfa8e8::vf8 @ 0x140cc11c0
 * name: class_141dfa8e8::vf8 (vtable); C name class_141dfa8e8__vf8
 * 221 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cc1217 sub_14135fa40
 *   0x140cc1250 sub_14135fa40
 *   0x140cc126f sub_14136a1f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa8e8 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 * interface:
 *   signature: i64@rax class_141dfa8e8__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cc11c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64; /* struct s_140cc11c0_32 * */
            uint64_t f0x60_64; /* struct s_140cc11c0_33 * */
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc11c0_1) == 136, "");

struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64 */

struct s_140cc11c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc11c0_32) == 56, "");

struct s_140cc11c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cc11c0_33) == 56, "");

// 0x140cc11c0 class_141dfa8e8__vf8 (221 bytes)
// likely: the result (heuristic)
uint64_t class_141dfa8e8__vf8(struct class_141dfa8e8 *this, struct s_140cc11c0_1 *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)this + 344;
    v2 = sub_14135fa40(v1, (*(uint64_u *)(a2->f0x58_64 + 48) << 24) | (a2->f0x68_64 >> 4), (a2->f0x70_64 + 15) >> 4) << 4;
    v3 = sub_14135fa40((void *)this + 416, (*(uint64_u *)(a2->f0x60_64 + 48) << 24) | (a2->f0x78_64 >> 4), (a2->f0x80_64 + 15) >> 4);
    this->f0x1d0_64 = this->f0x1d0_64 + a2->f0x70_32;
    sub_14136a1f0(a2, a4, 1);
    return v1 == a3 ? v2 : v3 << 4;
}
