/* class_141d308c0::vf4 @ 0x140ac3030
 * name: class_141d308c0::vf4 (vtable); C name class_141d308c0__vf4
 * 226 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac304d sub_140ac8860
 *   0x140ac3057 sub_140afae90
 *   0x140ac307c sub_140afb540
 *   0x140ac30db (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d308c0 (slot 4, overrides class_141d30380::vf4; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 4 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: void class_141d308c0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d3e178::vf107 at 0x140ad78d6, through class_141d39258::vf4
 * virtual caller (likely): class_141d4e8b0::vf107 at 0x140b16141, through class_141d30380::vf4
 * virtual caller (likely): class_141d3da58::vf107 at 0x140b161b3, through class_141d308c0::vf4
 */
struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1b0_64, f0x1b8_64, f0x1c4_32 */

struct s_140ac3030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac3030_34 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140ac3030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac3030_32) == 136, "");

struct s_140afb540_0; /* likely: accessed elsewhere (types.h) */

struct s_140ac3030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac3030_33) == 128, "");

struct s_140ac3030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac3030_34) == 121, "");

// 0x140ac3030 class_141d308c0__vf4 (226 bytes)
// likely: that there is no result (heuristic)
void class_141d308c0__vf4(struct class_141d308c0 *this, struct s_140afae90_0 *a2, uint64_t a3)
{
    struct s_140ac3030_32 *v1;
    struct s_140afb540_0 *v2;
    struct s_140ac3030_33 *v3;
    uint64_t v4;
    int32_t v5, v7;
    void *v6;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = a3;
    sub_140ac8860(this);
    v1 = (struct s_140ac3030_32 *)sub_140afae90(a2, 0);
    v2 = (struct s_140afb540_0 *)this->f0x10_64;
    v3 = (struct s_140ac3030_33 *)v1->f0x80_64;
    this->f0x1b0_64 = (uint64_t)v3;
    if ((uint32_t)sub_140afb540(v2, v3->f0x78_64, (void *)this + 440) == 0) {
        this->f0x1b8_64 = *(uint64_u *)(this->f0x1b0_64 + 112);
    }
    this->f0x1c4_32 = 0;
    if (*(uint8_t *)(v1->f0x68_64 + 120) == 2) {
        this->f0x1c4_32 = 1;
        return;
    }
    if ((int32_t)v1->f0x78_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v1->f0x70_64);
        if ((uint32_t)VCALL(v6, 103)(v6) /* likely */ == 1) {
            this->f0x1c4_32 = 1;
            break;
        }
        v7 = v5 + 1;
        v4 = v4 + 8;
        v5 = v7;
    } while (v5 < (int32_t)v1->f0x78_32);
    return;
}
