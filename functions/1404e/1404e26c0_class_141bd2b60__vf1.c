/* class_141bd2b60::vf1 @ 0x1404e26c0
 * name: class_141bd2b60::vf1 (vtable); C name class_141bd2b60__vf1
 * 337 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e26e7 (indirect)
 *   0x1404e27e9 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd2b60 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bd2b60 vtable_141bd2b60 [code]
 * interface:
 *   signature: i64@rax class_141bd2b60__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd2b60; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xfc_32, f0x100_32 */

struct s_1404e26c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404e26c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e26c0_3) == 32, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404e26c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e26c0_32) == 152, "");

struct s_1404e26c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404e26c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e26c0_33) == 24, "");

struct s_1404e26c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e26c0_34) == 44, "");

struct s_1404e26c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e26c0_35) == 448, "");

// 0x1404e26c0 class_141bd2b60__vf1 (337 bytes)
// likely: the result (heuristic)
uint64_t class_141bd2b60__vf1(struct class_141bd2b60 *this, uint64_t a2, void *a3, struct s_1404e26c0_3 *a4)
{
    struct class_141b8e7e0 *v1;
    struct s_1404e26c0_32 *v2;
    void *v3, *v4;
    struct s_1404e26c0_33 *v5;
    uint128_t v6;
    uint8_t local_28[16];

    v1 = (struct class_141b8e7e0 *)this->f0xf0_64;
    v2 = (struct s_1404e26c0_32 *)v1->vt->vf104(v1, 2) /* likely */;
    if (v2 == NULL || v2->f0x90_64 == 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        v4 = (void *)VCALL(v3, 97)(v3, this->f0xfc_32, this->f0x100_32) /* likely */;
        return VCALL(v4, 1)(v4, a2, a3, a4) /* likely */;
    }
    if (a2 != 845) {
        return 0;
    }
    *(uint128_u *)a3 = *(uint128_u *)(*(uint64_u *)&g_1424fb810 + 2228);
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return 1;
    }
    v5 = (struct s_1404e26c0_33 *)a4->f0x18_64;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = *(uint32_u *)(v5->f0x10_64 + 40) & 0x800000;
    v6 = *(uint128_u *)local_28;
    if (((uint64_t)v6 | (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return 1;
    }
    if (this->f0xfc_32 != 0) {
        *(uint128_u *)a3 = *(uint128_u *)(*(uint64_u *)&g_1424fb810 + 2212);
        return 1;
    }
    if (this->f0x100_32 != 0) {
        *(uint128_u *)a3 = *(uint128_u *)(*(uint64_u *)&g_1424fb810 + 2196);
    }
    return 1;
}
