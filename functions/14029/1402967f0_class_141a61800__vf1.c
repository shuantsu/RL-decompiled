/* class_141a61800::vf1 @ 0x1402967f0
 * name: class_141a61800::vf1 (vtable); C name class_141a61800__vf1
 * 360 bytes, 8 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140296849 sub_1402a8980
 *   0x1402968ec sub_14028e2f0
 *   0x140296936 sub_1402adb30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61900 g_141a61900 stored
 * class: class_141a61800 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61800 vtable_141a61800 [code]
 * interface:
 *   signature: void class_141a61800__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402967f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402967f0_1) == 32, "");

struct class_141a61800; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_8, f0x19_8 */

struct s_1402967f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402967f0_33 * */
    uint64_t f0x10_64; /* struct s_1402967f0_34 * */
    uint64_t f0x18_64; /* struct s_1402967f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402967f0_32) == 32, "");

struct s_1402a8980_0; /* likely: accessed elsewhere (types.h) */

struct s_1402967f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402967f0_33) == 1124, "");

struct s_1402967f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402967f0_34) == 24, "");

struct s_1402adb30_1; /* likely: accessed elsewhere (types.h) */

struct s_1402967f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402967f0_35) == 24, "");

// 0x1402967f0 class_141a61800__vf1 (360 bytes)
// likely: that there is no result (heuristic)
void class_141a61800__vf1(struct class_141a61800 *this, struct s_1402967f0_1 *a2, struct s_1402967f0_1 *a3, void *a4, uint64_t a5)
{
    struct s_1402967f0_32 *v1;
    uint64_t v2, v6, v7, v12;
    bool v3;
    struct s_1402967f0_1 *v4, *v5;
    uint128_t v8;
    void *v9, *v10;
    struct s_1402967f0_33 *v11;
    struct s_1402adb30_1 *v13, *v15;
    struct s_1402967f0_35 *v14;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;

    v1 = (struct s_1402967f0_32 *)a5;
    v2 = this->f0x10_64;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x19_8 != 0;
    v4 = v3 ? a3 : a2;
    v5 = v3 ? a2 : a3;
    v6 = v4->f0x8_64;
    v7 = v5->f0x8_64;
    v1->f0x8_64 = v2;
    v8 = sub_1402a8980(this->f0x10_64);
    local_d8 = (uint64_t)&g_141a61900;
    local_d0 = v6;
    local_c8 = v7;
    local_c0 = v8;
    local_38 = 0x5d5e0b6b;
    v9 = (void *)v4->f0x18_64;
    local_b8 = *(uint128_u *)v9;
    local_a8 = *(uint128_u *)(v9 + 16);
    local_98 = *(uint128_u *)(v9 + 32);
    local_88 = *(uint128_u *)(v9 + 48);
    v10 = (void *)v5->f0x18_64;
    local_78 = *(uint128_u *)v10;
    local_68 = *(uint128_u *)(v10 + 16);
    local_58 = *(uint128_u *)(v10 + 32);
    local_48 = *(uint128_u *)(v10 + 48);
    sub_14028e2f0(&local_d8, &local_b8, v1, *(uint64_u *)a4, this->f0x19_8);
    if (this->f0x18_8 == 0) {
        return;
    }
    v11 = (struct s_1402967f0_33 *)v1->f0x8_64;
    if (v11->f0x460_32 == 0) {
        return;
    }
    v12 = *(uint64_u *)(v1->f0x10_64 + 16);
    v13 = (struct s_1402adb30_1 *)(v12 + 16);
    v14 = (struct s_1402967f0_35 *)v1->f0x18_64;
    if (v11->f0x450_64 == v12) {
        v15 = (struct s_1402adb30_1 *)(v14->f0x10_64 + 16);
    } else {
        v15 = v13;
        v13 = (struct s_1402adb30_1 *)(v14->f0x10_64 + 16);
    }
    sub_1402adb30(v11, v13, v15);
    return;
}
