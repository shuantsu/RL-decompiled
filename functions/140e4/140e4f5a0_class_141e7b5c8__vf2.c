/* class_141e7b5c8::vf2 @ 0x140e4f5a0
 * name: class_141e7b5c8::vf2 (vtable); C name class_141e7b5c8__vf2
 * 258 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4f5f2 sub_14038eaa0
 *   0x140e4f60d sub_1403a6150
 *   0x140e4f637 sub_14038f780
 *   0x140e4f64f sub_140e3aae0
 *   0x140e4f66e (indirect)
 *   0x140e4f68a __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e7b5c8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b5c8 vtable_141e7b5c8 [code]
 * interface:
 *   signature: void class_141e7b5c8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4f5a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e4f5a0_35 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140e4f5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f5a0_1) == 40, "");

struct class_141e7b5c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e4f5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140e3aae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f5a0_32) == 560, "");

struct s_140e4f5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f5a0_33) == 40, "");

struct s_140e4f5a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f5a0_34) == 264, "");

struct s_140e4f5a0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f5a0_35) == 40, "");

struct s_140e3aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4f5a0 class_141e7b5c8__vf2 (258 bytes)
// likely: that there is no result (heuristic)
void class_141e7b5c8__vf2(struct class_141e7b5c8 *this, struct s_140e4f5a0_1 *a2)
{
    struct s_140e4f5a0_33 *v1;
    void *v2, *v3, *v6;
    struct s_140e4f5a0_35 *v4;
    uint64_t v5;
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    if (*(uint64_u *)(this->f0x10_64 + 552) == 0) {
        return;
    }
    v1 = (struct s_140e4f5a0_33 *)a2->f0x20_64;
    if ((v1->f0x18_8 & 0x40) == 0) {
        v2 = (void *)v1 + 32;
    } else {
        v2 = (void *)v1->f0x20_64;
    }
    sub_1403a6150(&local_148, *(uint64_u *)(sub_14038eaa0(local_138, *(uint64_u *)v2) + 256), 1);
    v3 = (void *)local_38;
    if (v3 != NULL) {
        *(uint16_u *)v3 = 0;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    v4 = (struct s_140e4f5a0_35 *)a2->f0x0_64;
    v5 = sub_140e3aae0(*(uint64_u *)(this->f0x10_64 + 552), local_148);
    if ((v4->f0x18_8 & 0x40) != 0) {
        v6 = (void *)v4->f0x10_64;
        VCALL(v6, 2)(v6, v4, v4->f0x20_64) /* likely */;
        v4->f0x10_64 = 0;
    }
    v4->f0x18_32 = 3;
    v4->f0x20_32 = v5;
    return;
}
