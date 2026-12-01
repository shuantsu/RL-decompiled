/* class_141d42218::vf150 @ 0x140afd040
 * name: class_141d42218::vf150 (vtable); C name class_141d42218__vf150
 * 167 bytes, 14 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afd086 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * class: class_141d42218 (slot 150, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 150 of 0x141d42218 vtable_141d42218 [code]
 *   slot 150 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 150 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: i32@rax class_141d42218__vf150(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_32 */

struct s_140afd040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[424];
    uint64_t f0x1b0_64; /* struct s_140afd040_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd040_32) == 440, "");

struct s_140afd040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afd040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd040_33) == 16, "");

struct s_140afd040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afd040_34) == 129, "");

// 0x140afd040 class_141d42218__vf150 (167 bytes)
// likely: the result (heuristic)
int32_t class_141d42218__vf150(struct class_141d42218 *this)
{
    uint64_t v1;
    int32_t v2, v6;
    struct s_140afd040_32 *v3;
    struct s_140afd040_33 *v4;
    struct s_140afd040_34 *v5;

    if ((int32_t)this->f0x288_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x280_64);
        if (v3 == NULL) goto continue_b10;
        v4 = (struct s_140afd040_33 *)VCALL(v3, 1)(v3) /* likely */;
        if (v4 == NULL) goto continue_b10;
        while ((void *)v4 != &g_1422fbfd0) {
            v4 = (struct s_140afd040_33 *)v4->f0x8_64;
            if (v4 == NULL) goto continue_b10;
        }
        v5 = (struct s_140afd040_34 *)v3->f0x1b0_64;
        if (v5 != NULL && (v5->f0x80_8 & 4) != 0) {
            return 1;
        }
    continue_b10:
        v6 = v2 + 1;
        v1 = v1 + 8;
        v2 = v6;
    } while (v2 < (int32_t)this->f0x288_32);
    return 0;
}
