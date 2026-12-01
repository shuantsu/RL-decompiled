/* class_141c50da8::vf231 @ 0x140653120
 * name: class_141c50da8::vf231 (vtable); C name class_141c50da8__vf231
 * 114 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140653130 sub_1405b0510
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c50da8 (slot 231, introduced)
 * vtable slots:
 *   slot 231 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: i32@rax class_141c50da8__vf231(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c50da8::vf226 at 0x140654124, through class_141c50da8::vf231
 * virtual caller (likely): class_141c50da8::vf226 at 0x1406541d1, through class_141c50da8::vf231
 * virtual caller (likely): class_141c50da8::vf227 at 0x14065a2cb, through class_141c50da8::vf231
 * virtual caller (likely): class_141c50da8::vf228 at 0x14065b848, through class_141c50da8::vf231
 */
struct s_140653120_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653120_2) == 12, "");

struct class_141c50da8; /* likely: a class, its layout is in types.h */

struct s_140653120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
    uint8_t _pad_0x3b4[4];
    uint64_t f0x3b8_64; /* pointer */
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140653120_32) == 964, "");

// 0x140653120 class_141c50da8__vf231 (114 bytes)
// likely: the result (heuristic)
int32_t class_141c50da8__vf231(struct class_141c50da8 *this, int32_t a2, struct s_140653120_2 *a3)
{
    struct s_140653120_32 *v1;
    uint64_t v2, v4;
    int32_t v3;

    v1 = (struct s_140653120_32 *)sub_1405b0510(this);
    if (a2 >= 0 && a2 < (int32_t)v1->f0x3c0_32) {
        v2 = v1->f0x3b8_64 + ((int64_t)a2 << 3);
        v3 = *(uint32_u *)v2;
        if (v3 >= 0 && v3 < (int32_t)v1->f0x3b0_32) {
            v4 = *(uint64_u *)(v1->f0x3a8_64 + ((int64_t)v3 << 3));
            a3->f0x0_64 = v4;
            a3->f0x8_32 = *(uint8_t *)(v2 + 4);
            return v4 != 0;
        }
    }
    return 0;
}
