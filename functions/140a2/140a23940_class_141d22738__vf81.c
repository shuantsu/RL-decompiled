/* class_141d22738::vf81 @ 0x140a23940
 * name: class_141d22738::vf81 (vtable); C name class_141d22738__vf81
 * 147 bytes, 16 blocks, 44 instructions; found by Pointer (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141d22738 (slot 81, overrides class_141d22460::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: i32@rax class_141d22738__vf81(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d22738::vf84 at 0x140a23686, through class_141d22738::vf81
 * virtual caller (likely): class_141d22738::vf89 at 0x140a47cb7, through class_141d22738::vf81
 * virtual caller (likely): class_141d22460::vf82 at 0x140a47d25, through class_141d22460::vf81
 */
struct s_140a23940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a23940_32) == 52, "");

struct s_140a23940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140a23940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a23940_33) == 128, "");

struct s_140a23940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a23940_34) == 300, "");

struct s_140a23940_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[296];
            uint8_t f0x128_8;
            uint8_t _pad_0x129[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint32_t f0x128_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a23940_35) == 300, "");

// 0x140a23940 class_141d22738__vf81 (147 bytes)
// likely: the result (heuristic)
int32_t class_141d22738__vf81(uint64_t a1, uint32_t a2)
{
    struct s_140a23940_32 *v1;
    int32_t v2;
    void *v3, *v7;
    struct s_140a23940_33 *v4, *v5;
    int64_t v6;

    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = *(ptr_u *)v3;
    if (a2 == -1) {
        return 1;
    }
    v5 = v4;
    v6 = 0;
    for (;;) {
        if (((uint8_t)a2 & 4) == 0) {
            v7 = (void *)v5 + 120;
        } else {
            if ((*(uint32_u *)(v4->f0x78_64 + 296) & 0x100) == 0) goto L_140a239b6;
            v7 = (void *)v4 + 120;
        }
        if ((((uint8_t)a2 & 0x20) == 0 || (*(uint8_t *)(*(uint64_u *)v7 + 296) & 0x40) != 0) && (((uint8_t)a2 & 2) == 0 || (*(uint32_u *)(*(uint64_u *)v7 + 296) & 0x8000) != 0) && ((uint8_t)a2 & 0x19) == 0) break;
    L_140a239b6:
        v6 = v6 + 1;
        v3 = v3 + 8;
        if (v6 >= v2) {
            return 0;
        }
        v4 = *(ptr_u *)v3;
        v5 = v4;
    }
    return 1;
}
