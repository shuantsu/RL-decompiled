/* class_141f17d80::vf48 @ 0x140fbd9b0
 * name: class_141f17d80::vf48 (vtable); C name class_141f17d80__vf48
 * 211 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbd9ce sub_140fbca30
 *   0x140fbd9e1 sub_140fd9070
 *   0x140fbda40 (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 48, overrides sub_140fbd8e0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 48 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 48 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf48(i64 a0@rcx, i8 a1@rdx (likely), i8 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b9b0::vf41 at 0x1410078a3, through class_141f1b9b0::vf48 (vf48_DumpTempAllocsToFile)
 * virtual caller (likely): class_141f1b9b0::vf42 at 0x141007a37, through class_141f1b9b0::vf48 (vf48_DumpTempAllocsToFile)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x68_64, f0x18c_8 */

struct s_140fbd9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd9b0_32) == 217, "");

// 0x140fbd9b0 class_141f17d80__vf48 (211 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141f17d80__vf48(struct class_141f17d80 *this, uint8_t a2, uint8_t a3)
{
    struct s_140fbd9b0_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4, v5, v7;
    void *v6;

    if ((uint8_t)sub_140fbca30(this) != 0) {
        this->f0x18c_8 = this->f0x18c_8 | 0x10;
        sub_140fd9070(this->f0x20_32);
    }
    v1 = (struct s_140fbd9b0_32 *)this->f0x68_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v1->f0xd8_8 = v1->f0xd8_8 | 4;
        v4 = v1->f0xc8_32;
        if (v4 == -1) goto L_b11;
        v5 = v4;
        do {
            v3 = v5 - 1;
            if (v5 == 0) goto L_b11;
            v5 = v3;
        } while (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) == 0);
    }
    for (;;) {
        if ((uint32_t)v3 == -1) break;
        v6 = *(ptr_u *)(v1->f0xc0_64 + ((uint64_t)(uint32_t)v3 << 4));
        VCALL(v6, 48)(v6, a2, a3) /* likely */;
        v7 = v3;
        do {
            v3 = v7 - 1;
            if (v7 == 0) goto L_b11;
            v7 = v3;
        } while (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) == 0);
    }
L_b11:
    if (!v2) {
        v1->f0xd8_8 = v1->f0xd8_8 & 0xfb;
    }
    return;
}
