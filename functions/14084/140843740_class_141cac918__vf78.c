/* class_141cac918::vf78 @ 0x140843740
 * name: class_141cac918::vf78 (vtable); C name class_141cac918__vf78
 * 209 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084379e (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cac918 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141cac918 vtable_141cac918 [code]
 * interface:
 *   signature: i32@rax class_141cac918__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140843740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140843740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843740_1) == 136, "");

struct class_141cac918; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32 */

struct s_140843740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843740_32) == 700, "");

struct s_140843740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843740_33) == 168, "");

// 0x140843740 class_141cac918__vf78 (209 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t class_141cac918__vf78(struct class_141cac918 *this, struct s_140843740_1 *a2, uint64_t a3)
{
    struct s_140843740_32 *v1;
    uint64_t v2;
    int32_t v3, v6;
    struct s_140843740_33 *v4;
    uint32_t v5;

    v1 = (struct s_140843740_32 *)a2->f0x80_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0x2b8_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x2b0_64);
        if (v4 == NULL || (void *)a2 == v4) goto continue_b10;
        if ((int32_t)VCALL(v4, 78)(v4, a3) /* likely */ <= 9999999 && (int32_t)v4->f0x98_32 >= (int32_t)this->f0x70_32 && (int32_t)v4->f0x9c_32 >= (int32_t)this->f0x74_32 && (v5 = v4->f0xa0_32, (this->f0x7c_32 & v5) == v5) && (int32_t)v4->f0xa4_32 <= (int32_t)this->f0x78_32) {
            return 1;
        }
    continue_b10:
        v6 = v3 + 1;
        v2 = v2 + 8;
        v3 = v6;
    } while (v3 < (int32_t)v1->f0x2b8_32);
    return 0;
}
