/* class_142016300::vf3 @ 0x14147ddb0
 * name: class_142016300::vf3 (vtable); C name class_142016300__vf3
 * 201 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147dde8 sub_141466240
 *   0x14147ddf5 sub_14135f720
 *   0x14147de03 sub_14135f720
 *   0x14147de1e sub_141464cf0
 *   0x14147de30 (indirect)
 *   0x14147de3f (indirect)
 *   0x14147de5f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016300 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142016300 vtable_142016300 [code]
 * interface:
 *   signature: i8@rax class_142016300__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016300; /* likely: a class, its layout is in types.h; fields used here: f0x2a_16, f0x30_64, f0x38_64, f0x40_64 */

struct s_14147ddb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ddb0_1) == 16, "");

struct s_14147ddb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ddb0_32) == 12, "");

struct s_14147ddb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ddb0_33) == 16, "");

// 0x14147ddb0 class_142016300__vf3 (201 bytes)
// likely: the result (heuristic)
int8_t class_142016300__vf3(struct class_142016300 *this, struct s_14147ddb0_1 *a2)
{
    struct s_14147ddb0_32 *v1, *v2, *v3;
    struct s_14147ddb0_33 *v4;
    void *v5, *v6, *v8;
    uint64_t v7;
    uint64_t local_18;
    uint64_t local_10;

    if (this->f0x40_64 != 0) {
        v1 = (struct s_14147ddb0_32 *)this->f0x40_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = (struct s_14147ddb0_32 *)this->f0x40_64;
        sub_141466240(v2, (void *)this + 24);
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
    }
    v3 = (struct s_14147ddb0_32 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    this->f0x40_64 = 0;
    this->f0x2a_16 = 0;
    v4 = (struct s_14147ddb0_33 *)sub_141464cf0(&local_18, 12, a2->f0x8_64);
    v5 = (void *)v4->f0x0_64;
    VCALL(v5, 1)(v5, v4->f0x8_64) /* likely */;
    v6 = (void *)this->f0x30_64;
    VCALL(v6, 2)(v6, this->f0x38_64) /* likely */;
    v7 = local_10;
    this->f0x30_64 = v4->f0x0_64;
    v8 = (void *)local_18;
    this->f0x38_64 = v4->f0x8_64;
    VCALL(v8, 2)(v8, v7) /* likely */;
    return 1;
}
