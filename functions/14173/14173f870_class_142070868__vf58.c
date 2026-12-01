/* class_142070868::vf58 @ 0x14173f870
 * name: class_142070868::vf58 (vtable); C name class_142070868__vf58
 * 146 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f880 class_1420107d0::vf58
 *   0x14173f8d0 sub_14173dd90
 *   0x14173f8f1 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 58, overrides class_1420107d0::vf58) [likely]
 * vtable slots:
 *   slot 58 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142070868__vf58(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0xb8_32 */

struct s_14173f870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173f870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f870_32) == 24, "");

struct s_14173f870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f870_33) == 17220, "");

struct s_14173f870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f870_34) == 188, "");

// 0x14173f870 class_142070868__vf58 (146 bytes)
// likely: the result (heuristic)
uint64_t class_142070868__vf58(struct class_142070868 *this, uint8_t a2)
{
    struct s_14173f870_32 *v1;
    struct s_14173f870_33 *v2;
    uint8_t v3, v5;
    uint32_t v4, v6, v7;

    class_1420107d0__vf58((struct class_1420107d0 *)this, a2);
    v1 = (struct s_14173f870_32 *)this->f0x20_64;
    v2 = (struct s_14173f870_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (a2 != 0) {
        v3 = 0;
    } else if (((uint8_t)(v2->f0x4340_32 >> 11) & 1) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    v4 = this->f0xb8_32;
    v5 = (uint8_t)(v4 >> 3) & 1;
    if (v3 == v5) {
        return ((uint64_t)(v4 >> 3) & 0xffffffffffffff00) | v5;
    }
    if (v3 == 0) {
        v6 = v4 & 0xfffffff7;
    } else {
        v6 = v4 | 8;
    }
    this->f0xb8_32 = v6;
    sub_14173dd90(this);
    v1 = (struct s_14173f870_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v7 = *(uint32_u *)((void *)v1 + 184);
        if (((uint8_t)(v7 >> 3) & 1) != 0) {
            v1 = (struct s_14173f870_32 *)(uint64_t)(v7 >> 3);
        } else {
            v1 = (struct s_14173f870_32 *)this->vt->vf105_DumpTempAllocsToFile(this) /* likely */;
        }
    }
    return (uint64_t)v1;
}
