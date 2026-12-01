/* class_142011168::vf100 @ 0x1413d4290
 * name: class_142011168::vf100 (vtable); C name class_142011168__vf100
 * 140 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d42c3 sub_1413d1e00
 *   0x1413d42ce (indirect)
 *   0x1413d42e2 sub_14145f5f0
 *   0x1413d42fa (indirect)
 *   0x1413d4306 (indirect)
 * tail calls:
 *   sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011168 (slot 100, overrides sub_1413d2540; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 100 of 0x142011168 vtable_142011168 [code]
 *   slot 100 of 0x142011a40 vtable_142011a40 [code]
 *   slot 100 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: void class_142011168__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d4290_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4290_1) == 18, "");

struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x6d_8 */

struct s_1413d4290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d4290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4290_32) == 24, "");

struct s_1413d4290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5192];
    uint32_t f0x1448_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4290_33) == 5196, "");

// 0x1413d4290 class_142011168__vf100 (140 bytes)
// likely: that there is no result (heuristic)
void class_142011168__vf100(struct class_142011168 *this, struct s_1413d4290_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;

    if (this != NULL) {
        this->f0x8_32 = this->f0x8_32 + 1;
    }
    if (a2->f0x0_32 == 8) {
        if (*(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 5192) != 0) {
            sub_1413d1e00(this, (uint32_t)(int8_t)a2->f0x11_8);
        }
    }
    if ((uint8_t)this->vt->vf59(this) /* likely */ != 0) {
        sub_14145f5f0((void *)this + 216, a2) /* likely */;
        v1 = this->f0x6d_8;
        if (v1 != 0) {
            v2 = (void *)this + ((uint64_t)v1 << 2);
            v3 = (void *)VCALL(v2, 5)(v2) /* likely */;
            VCALL(v3, 8)(v3, a2) /* likely */;
        }
    }
    sub_14135f720(this); return;
}
