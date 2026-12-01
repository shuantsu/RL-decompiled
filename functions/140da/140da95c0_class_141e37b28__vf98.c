/* class_141e37b28::vf98 @ 0x140da95c0
 * name: class_141e37b28::vf98 (vtable); C name class_141e37b28__vf98
 * 271 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da960d (indirect)
 *   0x140da9644 sub_140324c10
 *   0x140da9658 sub_140d9d500
 *   0x140da9680 sub_140da7290
 *   0x140da96a0 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e37b28 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141e37b28 vtable_141e37b28 [code]
 * interface:
 *   signature: i8@rax class_141e37b28__vf98(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37b28; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x170_32, f0x178_64, f0x180_32, f0x184_32, f0x188_64 */

struct s_140da95c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da95c0_32) == 81, "");

struct s_140da95c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da95c0_33) == 1888, "");

struct s_140da7290_0; /* likely: accessed elsewhere (types.h) */

// 0x140da95c0 class_141e37b28__vf98 (271 bytes)
// likely: the result (heuristic)
int8_t class_141e37b28__vf98(struct class_141e37b28 *this)
{
    struct s_140da95c0_33 *v1;
    void *v2;
    uint64_t v3, v4, v7;
    int32_t v5, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((*(uint8_t *)(this->f0xf0_64 + 80) & 1) == 0) {
        return this->f0x180_32 == 0;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        this->f0x170_32 = this->f0x170_32 | 1;
        return this->f0x180_32 == 0;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        this->f0x170_32 = this->f0x170_32 | 1;
        return this->f0x180_32 == 0;
    }
    if (VCALL(v2, 86)(v2) /* likely */ == 0) {
        this->f0x170_32 = this->f0x170_32 | 1;
        return this->f0x180_32 == 0;
    }
    this->f0x180_32 = 0;
    if (this->f0x184_32 != 0) {
        this->f0x184_32 = 0;
        v3 = this->f0x178_64;
        if (v3 != 0) {
            this->f0x178_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    sub_140d9d500(this, &local_18);
    if (*(int32_u *)local_10 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            sub_140da7290(*(uint64_u *)(v4 + local_18), this->f0x188_64);
            v6 = v5 + 1;
            v4 = v4 + 8;
            v5 = v6;
        } while (v5 < *(int32_u *)local_10);
    }
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    this->f0x170_32 = this->f0x170_32 | 1;
    return this->f0x180_32 == 0;
}
