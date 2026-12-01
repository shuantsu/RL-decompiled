/* class_141cdf598::vf140 @ 0x140993150
 * name: class_141cdf598::vf140 (vtable); C name class_141cdf598__vf140
 * 89 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099318a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 140, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 140 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 140 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 140 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 140 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 140 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 140 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 140 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 140 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i32@rax class_141cdf598__vf140(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x480_32 */

struct s_140993150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993150_32) == 312, "");

struct s_140993150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993150_33) == 88, "");

// 0x140993150 class_141cdf598__vf140 (89 bytes)
// likely: the result (heuristic)
int32_t class_141cdf598__vf140(struct class_141cdf598 *this, uint32_t a2)
{
    struct s_140993150_32 *v1;
    struct s_140993150_33 *v2;
    void *v3;
    int32_t v4;

    v1 = (struct s_140993150_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x130_64 + ((int64_t)(int32_t)this->f0x480_32 << 3));
    if (a2 == 0) {
        return v2->f0x54_32;
    }
    if (a2 == 1) {
        v3 = (void *)v2->f0x48_64;
        v4 = (int32_t)VCALL(v3, 12)(v3) /* likely */ / 3;
        return v4;
    }
    return 0;
}
