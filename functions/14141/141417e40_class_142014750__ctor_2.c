/* class_142014750::class_142014750 (2) @ 0x141417e40
 * name: class_142014750::class_142014750 (2) (vtable); C name class_142014750__ctor_2
 * 122 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141417ea7 sub_141419ef0
 * tail calls:
 *   sub_14147d420
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142014750 g_142014750 stored
 * constructor candidate of class_142014750 [likely: installs]
 * interface:
 *   signature: void class_142014750__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x38_64, f0x48_64 */

struct s_141417e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417e40_32) == 32, "");

struct s_141417e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417e40_33) == 24, "");

struct s_141417e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417e40_34) == 84, "");

struct s_141419ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x141417e40 class_142014750__ctor_2 (122 bytes)
// likely: that there is no result (heuristic)
void class_142014750__ctor_2(struct class_142014750 *this)
{
    uint64_t v1;
    struct s_141417e40_34 *v2;
    struct s_141419ef0_0 *v3;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_142014750;
    if (v1 == 0) {
        v2 = (struct s_141417e40_34 *)this->f0x38_64;
        if (v2 != NULL) {
            v2->f0x48_64 = 0;
            v2->f0x52_16 = v2->f0x52_16 & 0xffef;
        }
    } else {
        *(uint64_u *)(this->f0x10_64 + 24) = this->f0x18_64;
        *(uint64_u *)(this->f0x18_64 + 16) = this->f0x10_64;
        this->f0x10_64 = 0xffffffffffffffff;
        this->f0x18_64 = 0xffffffffffffffff;
    }
    v3 = (struct s_141419ef0_0 *)this->f0x48_64;
    if (v3 != NULL) {
        sub_141419ef0(v3);
    }
    sub_14147d420((void *)this + 64); return;
}
