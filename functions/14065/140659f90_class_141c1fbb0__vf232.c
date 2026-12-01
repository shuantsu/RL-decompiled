/* class_141c1fbb0::vf232 @ 0x140659f90
 * name: class_141c1fbb0::vf232 (vtable); C name class_141c1fbb0__vf232
 * 402 bytes, 28 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140659fe4 (indirect)
 *   0x140659ff9 (indirect)
 *   0x14065a03a (indirect)
 *   0x14065a055 (indirect)
 *   0x14065a069 (indirect)
 *   0x14065a07b (indirect)
 *   0x14065a097 (indirect)
 *   0x14065a0a7 sub_140663b10
 *   0x14065a0bd sub_140663b10
 *   0x14065a110 sub_140663b10
 * tail calls:
 *   sub_14063dda0
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1fbb0 (slot 232, overrides class_141c1f360::vf232; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 232 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 232 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 232 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 232 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1fbb0__vf232(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf220 at 0x14065c891, through class_141c1f360::vf232
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a09f, through class_141c1fbb0::vf232
 * virtual caller (likely): class_141ecd168::vf94 at 0x140f5965a, through class_141ecd168::vf232
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0xfc_32, f0x280_64, f0x480_64, f0x4b0_64, f0x4b8_64 */

struct s_14063dda0_0; /* likely: accessed elsewhere (types.h) */

struct s_140659f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* struct s_140659f90_32 * */
    uint8_t _pad_0xe0[24];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659f90_32) == 249, "");

struct s_140659f90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659f90_33) == 249, "");

struct s_140659f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659f90_34) == 1048, "");

struct s_140659f90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_140663b10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659f90_35) == 648, "");

struct s_140659f90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659f90_36) == 1208, "");

struct s_140659f90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64; /* struct s_140659f90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659f90_37) == 1208, "");

struct s_140659f90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659f90_38) == 249, "");

struct s_140659f90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64; /* struct s_140663b10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140659f90_39) == 1208, "");

struct s_140663b10_1; /* likely: accessed elsewhere (types.h) */

// 0x140659f90 class_141c1fbb0__vf232 (402 bytes)
// likely: the result (heuristic)
uint64_t class_141c1fbb0__vf232(struct class_141c1fbb0 *this)
{
    struct s_14063dda0_0 *v1;
    struct s_140659f90_32 *v2, *v6;
    struct s_140659f90_33 *v3, *v4, *v9;
    struct s_140659f90_34 *v5;
    struct s_140659f90_35 *v7;
    struct s_140663b10_1 *v8;
    struct class_141c1fbb0 *v10;

    v1 = (struct s_14063dda0_0 *)this->f0x480_64;
    if (v1 != NULL) {
        return sub_14063dda0(v1);
    }
    v2 = (struct s_140659f90_32 *)this->f0x4b8_64;
    if (v2 != NULL) {
        if ((v2->f0xf8_8 & 0x10) == 0) {
            v3 = (struct s_140659f90_33 *)this->f0x4b0_64;
            if (v3 != NULL && (v3->f0xf8_8 & 0x10) == 0) {
                if (VCALL(v3, 182)(v3) /* likely */ != 0) {
                    v4 = (struct s_140659f90_33 *)this->f0x4b0_64;
                    v5 = (struct s_140659f90_34 *)VCALL(v4, 182)(v4) /* likely */;
                    if (v5->f0x410_64 == this->f0x4b8_64) goto L_b19;
                }
            }
            v6 = *(ptr_u *)(this->f0x4b8_64 + 216);
            if (v6 != NULL) {
                v7 = (struct s_140659f90_35 *)VCALL(v6, 180)(v6) /* likely */;
                if (v7 == NULL) {
                    this->f0x4b8_64 = 0;
                } else {
                    if (VCALL(v7, 179)(v7) /* likely */ != 0) {
                        if (*(uint64_u *)(VCALL(v7, 179)(v7) /* likely */ + 1200) != 0) {
                            if ((*(uint8_t *)(*(uint64_u *)(VCALL(v7, 179)(v7) /* likely */ + 1200) + 248) & 0x10) == 0) {
                                sub_140663b10(this, *(uint64_u *)(VCALL(v7, 179)(v7) /* likely */ + 1200));
                                goto L_b19;
                            }
                        }
                    }
                    v8 = (struct s_140663b10_1 *)v7->f0x280_64;
                    if (v8 != NULL) {
                        sub_140663b10(this, v8);
                    }
                }
            } else {
                this->f0x4b8_64 = (uint64_t)v6;
            }
        }
    }
L_b19:
    v9 = (struct s_140659f90_33 *)this->f0x4b0_64;
    if (v9 != NULL && (v9->f0xf8_8 & 0x10) == 0) {
        return this->f0x4b0_64;
    }
    v10 = (struct class_141c1fbb0 *)this->f0x280_64;
    if (v10 == NULL || (v10->f0xf8_8 & 0x10) != 0 || (v10->f0xfc_32 & 0x100000) != 0) {
        v10 = this;
    }
    sub_140663b10(this, v10);
    return this->f0x4b0_64;
}
