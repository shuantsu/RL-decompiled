/* class_141d33948::vf109 @ 0x140ac1aa0
 * name: class_141d33948::vf109 (vtable); C name class_141d33948__vf109
 * 465 bytes, 15 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac1bdd sub_140b028e0
 *   0x140ac1c08 sub_140abbd90
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d33948 (slot 109, introduced)
 * vtable slots:
 *   slot 109 of 0x141d33948 vtable_141d33948 [code]
 * interface:
 *   signature: i32@rax class_141d33948__vf109(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac1aa0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1aa0_3) == 28, "");

struct s_140ac1aa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1aa0_2) == 24, "");

struct s_140ac1aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b028e0_0 * */
    uint8_t _pad_0x18[284];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1aa0_1) == 312, "");

struct class_141d33948; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140b028e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ac1aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1aa0_32) == 48, "");

struct s_140ac1aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[76];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac1aa0_33) == 93, "");

struct s_140abbd90_1; /* likely: accessed elsewhere (types.h) */

// 0x140ac1aa0 class_141d33948__vf109 (465 bytes)
// likely: the result (heuristic)
int32_t class_141d33948__vf109(struct class_141d33948 *this, struct s_140ac1aa0_1 *a2, struct s_140ac1aa0_2 *a3, struct s_140ac1aa0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140abbd90_1 *v1;
    struct s_140ac1aa0_33 *v2;
    struct s_140ac1aa0_32 *v3;
    uint64_t v4;
    int32_t v5, v9, v13;
    void *v6, *v7, *v10, *v11, *v12;
    uint8_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140abbd90_1 *)a7;
    v2 = (struct s_140ac1aa0_33 *)a6;
    v3 = (struct s_140ac1aa0_32 *)a5;
    a3->f0x14_32 = a3->f0x14_32 + 1;
    *(uint64_u *)shadow_0 = 0;
    if ((int32_t)this->f0x78_32 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)this->f0x70_64;
        v7 = v6 + v4;
        if (*(uint8_t *)v7 != 3) goto continue_b12;
        v8 = *(uint32_u *)(v7 + 16);
        if ((v8 & 1) == 0) {
            if ((v8 & 2) != 0 && a4->f0x18_32 != 0) goto continue_b12;
        } else if ((v2->f0x5c_8 & 0x20) != 0) goto continue_b12;
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 >= 1) {
            if ((int32_t)a3->f0x14_32 % v9 != 0) goto continue_b12;
        }
        v10 = (void *)v3 + 80;
        v11 = (void *)v3 + 28;
        v12 = (void *)v3 + 16;
        sub_140b028e0(a2->f0x10_64, v6 + 20 + v4, a2->f0x134_32, v12, v1, (void *)v2 + 48, v2->f0xc_32, v11, v3->f0x28_32, v3->f0x2c_32, v10);
        *(uint32_u *)shadow_0 = 1;
        sub_140abbd90(v6 + 32 + v4, v1, v12, v11, v10);
    continue_b12:
        v13 = v5 + 1;
        v4 = v4 + 48;
        v5 = v13;
    } while (v5 < (int32_t)this->f0x78_32);
    return *(uint32_u *)shadow_0;
}
