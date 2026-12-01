/* class_142022220::vf1 @ 0x14150ff50
 * name: class_142022220::vf1 (vtable); C name class_142022220__vf1
 * 126 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150ff86 sub_1415329e0
 *   0x14150ff9f sub_14135f680
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: void class_142022220__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150ff50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14150ff50_1 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ff50_1) == 28, "");

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14150ff50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ff50_2) == 28, "");

struct s_14150ff50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ff50_32) == 28, "");

// 0x14150ff50 class_142022220__vf1 (126 bytes)
// likely: that there is no result (heuristic)
void class_142022220__vf1(struct class_142022220 *this, struct s_14150ff50_1 *a2, struct s_14150ff50_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x18_32 & 0x8f;
    if (v1 == 6) {
        a3->f0x18_32 = a3->f0x18_32 + 1;
    } else if (v1 == 7) {
        sub_14135f680((void *)a3 - 24);
    } else if (v1 >= 8) {
        if (v1 < 10) {
            v2 = sub_1415329e0(a3) + 24;
            *(uint32_u *)v2 = (*(uint32_u *)v2 + 1) & 0x8fffffff;
        } else if (v1 == 10) {
            a3->f0x0_32 = a3->f0x0_32 + 1;
        }
    }
    a2->f0x0_64 = this->f0x10_64;
    a2->f0x8_64 = (uint64_t)&this->f0x10_64;
    *(ptr_u *)(this->f0x10_64 + 8) = a2;
    this->f0x10_64 = (uint64_t)a2;
    return;
}
