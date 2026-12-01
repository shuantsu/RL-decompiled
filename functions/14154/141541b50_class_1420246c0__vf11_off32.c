/* class_1420246c0::vf11_off32 @ 0x141541b50
 * name: class_1420246c0::vf11_off32 (vtable); C name class_1420246c0__vf11_off32
 * 265 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141541b81 sub_1414fee50
 *   0x141541ba4 sub_1413c5610
 *   0x141541bcc sub_1414fee50
 *   0x141541bec sub_1413c5610
 *   0x141541c16 sub_1414fc050
 *   0x141541c35 sub_1414fc7b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420246c0 (slot 11 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 11 of 0x142024708 vtable_142024708 [code]
 * interface:
 *   signature: i64@rax class_1420246c0__vf11_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b758::vf6_off32 at 0x1414e6ccc, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): sub_1414f6560 at 0x1414f656a, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201ff60::vf4_off32 at 0x1414f99de, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201f4a8::vf4_off32 at 0x1414f9d3c, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201f348::vf4_off32 at 0x1414fa0b2, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201a978::vf4_off32 at 0x1414fae35, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201e078::vf4_off32 at 0x1414fb0f3, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201d858::vf4_off32 at 0x1414fb601, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual callers: 2 more (xrefs --function)
 */
struct s_141541b50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fee50_0 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541b50_1) == 9, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fc050_3; /* likely: accessed elsewhere (types.h) */

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_141541b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141541b50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541b50_32) == 648, "");

struct s_141541b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[608];
    uint64_t f0x278_64; /* struct s_141541b50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541b50_33) == 640, "");

struct s_141541b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541b50_34) == 24, "");

struct s_141541b50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541b50_35) == 24, "");

// 0x141541b50 class_1420246c0__vf11_off32 (265 bytes)
// likely: the result (heuristic)
uint64_t class_1420246c0__vf11_off32(struct class_14201a6b0 *this, struct s_141541b50_1 *a2, void *a3, struct s_1414fc050_3 *a4)
{
    uint8_t v1, v5;
    struct s_141541b50_32 *v2;
    struct s_141541b50_33 *v3, *v6, *v7;
    bool v4, v8;
    uint64_t v9;

    v1 = a2->f0x8_8;
    v2 = (struct s_141541b50_32 *)sub_1414fee50(a2->f0x0_64);
    if (v1 < 7) {
        v3 = *(ptr_u *)a3;
        if (v3->f0x10_64 == 0) {
            sub_1413c5610(v3);
        }
        v4 = *(uint64_u *)(v2->f0x280_64 + 16) == *(uint64_u *)(*(uint64_u *)a3 + 16);
    } else {
        v4 = v2->f0x280_64 == *(uint64_u *)a3;
    }
    if (!v4) {
        v5 = a2->f0x8_8;
        v6 = (struct s_141541b50_33 *)sub_1414fee50(a2->f0x0_64);
        v7 = *(ptr_u *)a3;
        if (v5 < 7) {
            if (v7->f0x10_64 == 0) {
                sub_1413c5610(v7);
            }
            v8 = *(uint64_u *)(v6->f0x278_64 + 16) == *(uint64_u *)(*(uint64_u *)a3 + 16);
        } else {
            v8 = v6->f0x278_64 == (uint64_t)v7;
        }
        if (!v8) {
            v9 = sub_1414fc050(this, a2, a3, a4);
            return v9;
        }
    }
    v9 = sub_1414fc7b0((void *)this + 104, (void *)this - 32, a2, a3, a4, v4);
    return v9;
}
