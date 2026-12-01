/* class_142008a50::vf32 @ 0x14136c720
 * name: class_142008a50::vf32 (vtable); C name class_142008a50__vf32
 * 375 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136c745 (indirect)
 *   0x14136c75e (indirect)
 *   0x14136c783 (indirect)
 *   0x14136c794 (indirect)
 *   0x14136c7b9 (indirect)
 *   0x14136c7fd (indirect)
 *   0x14136c80c (indirect)
 *   0x14136c81d (indirect)
 *   0x14136c830 (indirect)
 *   0x14136c861 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008a50 (slot 32, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 32 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 32 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf32 at 0x14136c783, through class_142008a50::vf32
 * virtual caller (likely): class_142008a50::vf32 at 0x14136c7b9, through class_142008a50::vf32
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x14_32 */

struct s_14136c720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136c720_36 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c720_1) == 16, "");

struct s_14136c720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c720_32) == 52, "");

struct s_14136c720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c720_33) == 48, "");

struct s_14136c720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c720_34) == 52, "");

struct s_14136c720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c720_35) == 48, "");

struct s_14136c720_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136c720_36 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c720_36) == 40, "");

// 0x14136c720 class_142008a50__vf32 (375 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_142008a50__vf32(struct class_142008a50 *this, struct s_14136c720_1 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_14136c720_36 *v2, *v4;
    void *v3;
    uint64_t local_18;
    uint64_t local_10;

    if (this->f0x14_32 == 3) {
        if ((uint8_t)this->vt->vf29_Reserve(this) /* likely */ != 0) {
            this->vt->vf30(this, 1) /* likely */;
            local_18 = a2->f0x0_64;
            local_10 = a2->f0x8_64;
            this->vt->vf32(this, &local_18, a3) /* likely */;
            this->vt->vf30(this, 2) /* likely */;
            local_18 = a2->f0x0_64;
            local_10 = a2->f0x8_64;
            this->vt->vf32(this, &local_18, a3) /* likely */;
            this->vt->vf30(this, 3) /* likely */; return;
        }
    }
    v1 = this->f0x14_32;
    if (v1 == 1) {
        *(uint32_u *)(this->vt->vf61(this) /* likely */ + 48) = 1;
        *(uint32_u *)(this->vt->vf61(this) /* likely */ + 44) = 1;
    } else if (v1 - 2 <= 1) {
        *(uint32_u *)(this->vt->vf61(this) /* likely */ + 48) = 0;
        *(uint32_u *)(this->vt->vf61(this) /* likely */ + 44) = 0;
    }
    v2 = (struct s_14136c720_36 *)a2->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    for (;;) {
        v3 = (void *)v2->f0x18_64;
        VCALL(v3, 5)(v3, v2->f0x20_64, v2, a3) /* likely */;
        v4 = (struct s_14136c720_36 *)a2->f0x0_64;
        if ((uint64_t)v4 == a2->f0x8_64) break;
        v2 = (struct s_14136c720_36 *)v4->f0x0_64;
        a2->f0x0_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
    }
    a2->f0x8_64 = 0;
    a2->f0x0_64 = 0;
    return;
}
