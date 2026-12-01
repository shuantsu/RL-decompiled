/* class_14204b9e8::vf5 @ 0x1415fc9a0
 * name: class_14204b9e8::vf5 (vtable); C name class_14204b9e8__vf5
 * 157 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fc9d8 sub_141613380
 *   0x1415fc9e3 sub_14165ad20
 *   0x1415fc9f3 sub_1413c5580
 *   0x1415fca10 sub_141650600
 *   0x1415fca17 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204b9e8 (slot 5, overrides sub_14163cd80) [likely]
 * vtable slots:
 *   slot 5 of 0x14204b9e8 vtable_14204b9e8 [code]
 * interface:
 *   signature: void class_14204b9e8__vf5(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fc9a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc9a0_2) == 4, "");

struct class_14204b9e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_32, f0x50_64 */

struct s_1415fc9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc9a0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fc9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc9a0_33) == 28, "");

// 0x1415fc9a0 class_14204b9e8__vf5 (157 bytes)
// likely: that there is no result (heuristic)
void class_14204b9e8__vf5(struct class_14204b9e8 *this, uint32_t a2, struct s_1415fc9a0_2 *a3)
{
    struct s_141613380_2 *v1;
    struct s_1415fc9a0_33 *v2;
    uint32_t v3, v5;
    int8_t v4;
    uint8_t local_18[16];

    if (a2 >= this->f0x48_32) {
        v1 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165ad20(v1, sub_141613380(local_18, 1508, v1));
        v2 = *(ptr_u *)&local_18[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
        v4 = 0;
    } else {
        v4 = *(uint8_t *)(a2 + this->f0x50_64);
    }
    v5 = a3->f0x0_32;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(a3);
        } else {
            sub_141650600(a3);
        }
    }
    a3->f0x0_32 = a3->f0x0_32 & 0xffffffe2;
    a3->f0x0_32 = a3->f0x0_32 | 2;
    *(uint32_u *)local_18 = v4;
    *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)local_18;
    return;
}
