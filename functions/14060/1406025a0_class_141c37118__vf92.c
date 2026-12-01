/* class_141c37118::vf92 @ 0x1406025a0
 * name: class_141c37118::vf92 (vtable); C name class_141c37118__vf92
 * 175 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140602635 sub_1405fd0e0
 * tail calls:
 *   class_141c36d18::vf92
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c37118 (slot 92, overrides class_141c36d18::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c37118 vtable_141c37118 [code]
 * interface:
 *   signature: void class_141c37118__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c37118; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x15c_32, f0x170_8, f0x174_64, f0x180_64, f0x188_32, f0x190_64 */

struct s_1406025a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1406025a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406025a0_32) == 152, "");

struct s_1406025a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1406025a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406025a0_33) == 232, "");

struct s_1406025a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[236];
    uint64_t f0x144_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406025a0_34) == 332, "");

// 0x1406025a0 class_141c37118__vf92 (175 bytes)
// likely: that there is no result (heuristic)
void class_141c37118__vf92(struct class_141c37118 *this, uint128_t a2)
{
    struct s_1406025a0_32 *v1;
    struct s_1406025a0_33 *v2;
    struct s_1406025a0_34 *v3;
    int64_t v4;
    uint8_t v5;

    v1 = (struct s_1406025a0_32 *)this->f0x88_64;
    if (v1 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v2 = (struct s_1406025a0_33 *)v1->f0x90_64;
    if (v2 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v3 = (struct s_1406025a0_34 *)v2->f0xe0_64;
    if ((uint64_t)v3 == this->f0x190_64) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    this->f0x190_64 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = this->f0x170_8;
        if (v5 == 0) {
            v4 = v3->f0x144_64 == this->f0x174_64;
        } else if (v5 != 1) {
            v4 = 0;
        } else {
            v4 = v3->f0x50_64 == this->f0x180_64;
        }
    }
    if ((uint32_t)v4 != this->f0x15c_32) {
        sub_1405fd0e0(this, v4, this->f0x188_32);
    }
    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
}
