/* class_141e7b5b0::vf2 @ 0x140e4f6b0
 * name: class_141e7b5b0::vf2 (vtable); C name class_141e7b5b0__vf2
 * 387 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4f702 sub_14038eaa0
 *   0x140e4f71d sub_1403a6150
 *   0x140e4f747 sub_14038f780
 *   0x140e4f76e sub_14038eaa0
 *   0x140e4f789 sub_1403a6150
 *   0x140e4f7b4 sub_14038f780
 *   0x140e4f7db sub_140e3bf50
 *   0x140e4f7f5 sub_140cfb600
 *   0x140e4f80a sub_140324820
 *   0x140e4f81b __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e7b5b0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b5b0 vtable_141e7b5b0 [code]
 * interface:
 *   signature: void class_141e7b5b0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4f6b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140cfb600_1 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140e4f6b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f6b0_1) == 40, "");

struct class_141e7b5b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e4f6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e4f6b0_36 * */
    uint8_t _pad_0x68[448];
    uint64_t f0x228_64; /* struct s_140e3bf50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f6b0_32) == 560, "");

struct s_140e4f6b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f6b0_33) == 136, "");

struct s_140e4f6b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f6b0_34) == 264, "");

struct s_140e4f6b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f6b0_35) == 264, "");

struct s_140e3bf50_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4f6b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4f6b0_36) == 72, "");

struct s_140cfb600_1; /* likely: accessed elsewhere (types.h) */

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4f6b0 class_141e7b5b0__vf2 (387 bytes)
// likely: that there is no result (heuristic)
void class_141e7b5b0__vf2(struct class_141e7b5b0 *this, struct s_140e4f6b0_1 *a2)
{
    struct s_140e4f6b0_33 *v1, *v4;
    void *v2, *v3, *v6, *v7;
    uint32_t v5;
    uint64_t v8;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[16];
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_248[256];
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    if (*(uint64_u *)(this->f0x10_64 + 552) == 0) {
        return;
    }
    v1 = (struct s_140e4f6b0_33 *)a2->f0x20_64;
    if ((v1->f0x18_8 & 0x40) == 0) {
        v2 = (void *)v1 + 32;
    } else {
        v2 = (void *)v1->f0x20_64;
    }
    sub_1403a6150(&local_280, *(uint64_u *)(sub_14038eaa0(local_248, *(uint64_u *)v2) + 256), 1);
    v3 = (void *)local_148;
    if (v3 != NULL) {
        *(uint16_u *)v3 = 0;
        if (local_148 != (uint64_t)local_248) {
            sub_14038f780();
        }
    }
    v4 = (struct s_140e4f6b0_33 *)a2->f0x20_64;
    v5 = v4->f0x50_32;
    if ((v4->f0x78_8 & 0x40) == 0) {
        v6 = (void *)v4 + 128;
    } else {
        v6 = (void *)v4->f0x80_64;
    }
    sub_1403a6150(&local_288, *(uint64_u *)(sub_14038eaa0(local_138, *(uint64_u *)v6) + 256), 1);
    v7 = (void *)local_38;
    if (v7 != NULL) {
        *(uint16_u *)v7 = 0;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    sub_140e3bf50(*(uint64_u *)(this->f0x10_64 + 552), local_278, local_280, v5, local_288);
    sub_140cfb600(*(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 96) + 64), a2->f0x0_64, local_278);
    local_260 = 0;
    v8 = local_268;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
