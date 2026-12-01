/* class_14201c340::vf4_off8 @ 0x1414f6860
 * name: class_14201c340::vf4_off8 (vtable); C name class_14201c340__vf4_off8
 * 317 bytes, 14 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f68a0 sub_1414fecc0
 *   0x1414f68b1 (indirect)
 *   0x1414f6918 sub_141522040
 *   0x1414f6948 (indirect)
 *   0x1414f6976 sub_141522040
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c340 (slot 4 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14201c480 vtable_14201c480 [code]
 * interface:
 *   signature: i64@rax class_14201c340__vf4_off8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f6860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f6860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6860_1) == 240, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414f6860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[784];
    uint64_t f0x330_64; /* struct s_1414f6860_32 * */
    uint8_t _pad_0x338[112];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6860_32) == 944, "");

struct s_1414f6860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6860_33) == 40, "");

struct s_1414f6860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f6860_35 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141522040_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6860_34) == 104, "");

struct s_1414f6860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f6860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6860_35) == 32, "");

struct s_1414f6860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6860_36) == 40, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

// 0x1414f6860 class_14201c340__vf4_off8 (317 bytes)
// likely: the result (heuristic)
uint64_t class_14201c340__vf4_off8(struct class_14201a6b0 *this, struct s_1414f6860_1 *a2, void *a3, struct s_141522040_0 *a4)
{
    struct s_1414f6860_32 *v1;
    void *v2, *v3;
    uint64_t v4, v9;
    struct s_1414f6860_33 *v5;
    bool v6;
    struct s_1414f6860_36 *v7;
    struct s_1414f6860_34 *v8;

    v1 = *(ptr_u *)a3;
    if (((uint8_t)(v1->f0x1c_32 >> 29) & 1) != 0) {
        v2 = (void *)this - 8;
        v3 = *(ptr_u *)v2;
        v4 = sub_1414fecc0(v2, a3);
        v1 = (struct s_1414f6860_32 *)VTCALL(v3, 35)(v2, (uint32_t)v4, a4, 0) /* likely */;
        if ((uint8_t)(uint64_t)v1 != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = *(ptr_u *)((void *)this + 48);
    if (v5 != NULL) {
        return VCALL(&v5->f0x20_64, 4)((void *)v5 + 32, a2, a3, a4) /* likely */;
    }
    v6 = a2 == NULL;
    if (!v6) {
        v1 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
        if (*(uint64_u *)a3 == v1->f0x3a8_64) {
            sub_141522040(a4, this->f0x10_64, /*out rax*/ &v1);
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    v7 = (struct s_1414f6860_36 *)this->f0x10_64;
    if (v7 != NULL) {
        v1 = (struct s_1414f6860_32 *)VCALL(&v7->f0x20_64, 4)((void *)v7 + 32) /* likely */;
        if ((uint8_t)(uint64_t)v1 != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (!v6) {
        v8 = (struct s_1414f6860_34 *)a2->f0xe8_64;
        v1 = *(ptr_u *)(*(uint64_u *)(v8->f0x28_64 + 24) + 816);
        if (*(uint64_u *)a3 == (uint64_t)v1) {
            sub_141522040(a4, v8->f0x60_64, /*out rax*/ &v9);
            return (v9 & 0xffffffffffffff00) | 1;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
}
