/* class_14201f4a8::vf4_off32 @ 0x1414f9c50
 * name: class_14201f4a8::vf4_off32 (vtable); C name class_14201f4a8__vf4_off32
 * 270 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f9ca5 sub_1413c4ca0
 *   0x1414f9cc5 sub_1413c5610
 *   0x1414f9cd4 sub_1413c5610
 *   0x1414f9cf1 sub_1413c5580
 *   0x1414f9d14 sub_1414e77a0
 *   0x1414f9d3c (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420220a8 "available"
 * class: class_14201f4a8 (slot 4 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14201f530 vtable_14201f530 [code]
 * interface:
 *   signature: i64@rax class_14201f4a8__vf4_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct s_1414f9c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f9c50_37 * */
    uint64_t f0xe8_64; /* struct s_1414f9c50_32 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_1) == 241, "");

struct s_1414f9c50_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_3) == 9, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414f9c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f9c50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_32) == 48, "");

struct s_1414f9c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f9c50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_33) == 32, "");

struct s_1414f9c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f9c50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_35) == 28, "");

struct s_1414f9c50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_36) == 24, "");

struct s_1414f9c50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f9c50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_37) == 40, "");

struct s_1414f9c50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f9c50_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_38) == 24, "");

struct s_1414f9c50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9c50_39) == 576, "");

// 0x1414f9c50 class_14201f4a8__vf4_off32 (270 bytes)
// likely: the result (heuristic)
uint64_t class_14201f4a8__vf4_off32(struct class_14201a6b0 *this, struct s_1414f9c50_1 *a2, void *a3, struct s_1414f9c50_3 *a4)
{
    uint8_t v1;
    struct s_1414f9c50_35 *v2;
    struct s_1414f9c50_36 *v3;
    bool v4;
    uint32_t v5;
    uint64_t v6, v7, v8;

    v1 = a2->f0xf0_8;
    v2 = (struct s_1414f9c50_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "available", 9, 0);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if (v1 < 7) {
        if (v2->f0x10_64 == 0) {
            sub_1413c5610(v2);
        }
        v3 = *(ptr_u *)a3;
        if (v3->f0x10_64 == 0) {
            sub_1413c5610(v3);
        }
        v4 = v2->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
    } else {
        v4 = (uint64_t)v2 == *(uint64_u *)a3;
    }
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v2);
    }
    if (v4) {
        v6 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16) + 568);
        v7 = sub_1414e77a0(a4);
        a4->f0x0_8 = 2;
        a4->f0x8_8 = v6 != 0;
        v8 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        v8 = this->vt->vf11__purecall(this) /* likely */;
    }
    return v8;
}
