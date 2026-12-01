/* class_142051c98::vf14 @ 0x14165a660
 * name: class_142051c98::vf14 (vtable); C name class_142051c98__vf14
 * 236 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165a6b0 (indirect)
 *   0x14165a6b9 sub_141644f70
 *   0x14165a6d7 sub_14163b490
 *   0x14165a6e8 sub_1416395f0
 *   0x14165a70c (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051c98 (slot 14, overrides virtual bool AK::WriteBytesCount::Reserve(int); also inherited by 105 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x142025318 vtable_142025318 [code]
 *   slot 14 of 0x142025438 vtable_142025438 [code]
 *   slot 14 of 0x142027710 vtable_142027710 [code]
 *   slot 14 of 0x142027b40 vtable_142027b40 [code]
 *   slot 14 of 0x142027bc0 vtable_142027bc0 [code]
 *   slot 14 of 0x142027e10 vtable_142027e10 [code]
 *   slot 14 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 14 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 14 of 0x142028ba8 vtable_142028ba8 [code]
 *   slot 14 of 0x142028d90 vtable_142028d90 [code]
 *   slot 14 of 0x142028f78 vtable_142028f78 [code]
 *   slot 14 of 0x1420293d8 vtable_1420293d8 [code]
 *   slot 14 of 0x142029e68 vtable_142029e68 [code]
 *   slot 14 of 0x14202a2d8 vtable_14202a2d8 [code]
 *   slot 14 of 0x14202a358 vtable_14202a358 [code]
 *   slot 14 of 0x14202fd20 vtable_14202fd20 [code]
 * interface:
 *   signature: i8@rax class_142051c98__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051c98; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xd8_64, f0xe0_64 */

struct s_14165a660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14165a660_32 * */
    uint8_t _pad_0x8[192];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a660_32) == 208, "");

struct s_14165a660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14165a660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a660_33) == 480, "");

struct s_14165a660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b490_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165a660_34) == 48, "");

struct s_14163b490_0; /* likely: accessed elsewhere (types.h) */

// 0x14165a660 class_142051c98__vf14 (236 bytes)
// likely: the result (heuristic)
int8_t class_142051c98__vf14(struct class_142051c98 *this, void *a2)
{
    struct s_14165a660_32 *rax; // = rax at entry
    struct s_14165a660_33 *v1;
    uint64_t v2, v3;
    void *v4, *v7;
    struct s_14165a660_34 *v5;
    struct s_14163b490_0 *v6;

    v1 = (struct s_14165a660_33 *)this->f0x80_64;
    if (this->f0xe0_64 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (void *)(this->f0xd8_64 + v2);
        v5 = (struct s_14165a660_34 *)this->vt->vf8(this) /* likely */;
        if ((uint8_t)sub_141644f70(v4) == 0) {
            v6 = (struct s_14163b490_0 *)v5->f0x28_64;
            if (v6 != NULL) {
                rax = (struct s_14165a660_32 *)sub_14163b490(v6, v4);
                if (rax != NULL) goto L_b7;
            }
            rax = (struct s_14165a660_32 *)sub_1416395f0((void *)v5 + 48, v4);
            if (rax == NULL) goto continue_b11;
        L_b7:
            rax = (struct s_14165a660_32 *)rax->f0x0_64;
        } else {
            rax = (struct s_14165a660_32 *)v1->f0x1d8_64;
        }
        if (rax == NULL) goto continue_b11;
        v7 = (void *)rax->f0xc8_64;
        if (v7 == a2) break;
        rax = (struct s_14165a660_32 *)VCALL(v7, 14)(v7, a2) /* likely */;
        if ((uint8_t)(uint64_t)rax != 0) break;
    continue_b11:
        v3 = v3 + 1;
        if (v3 >= this->f0xe0_64) {
            return 0;
        }
        v2 = v2 + 48;
    }
    return 1;
}
