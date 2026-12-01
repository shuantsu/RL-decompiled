/* class_141cd3700::vf98 @ 0x140897010
 * name: class_141cd3700::vf98 (vtable); C name class_141cd3700__vf98
 * 75 bytes, 8 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cd3700 (slot 98, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 98 of 0x141cd3700 vtable_141cd3700 [code]
 * interface:
 *   signature: i32@rax class_141cd3700__vf98(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140897010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140897010_32 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140897010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897010_1) == 208, "");

struct s_140897010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897010_32) == 492, "");

struct s_140897010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140897010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897010_33) == 88, "");

struct s_140897010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897010_34) == 492, "");

// 0x140897010 class_141cd3700__vf98 (75 bytes)
// likely: the result (heuristic)
int32_t class_141cd3700__vf98(uint64_t a1, struct s_140897010_1 *a2)
{
    bool v1;
    uint64_t v2;
    struct s_140897010_33 *v3;

    v1 = a2 == NULL;
    if (v1) {
        return 0;
    }
    v2 = a2->f0x50_64 + 488;
    if ((*(uint32_u *)v2 & 0x4000) != 0) {
        return 1;
    }
    if (v1 || (*(uint32_u *)v2 & 0x200000) == 0) {
        return 0;
    }
    v3 = (struct s_140897010_33 *)a2->f0xc8_64;
    if (v3 == NULL || (*(uint32_u *)(v3->f0x50_64 + 488) & 0x4000) == 0) {
        return 0;
    }
    return 1;
}
