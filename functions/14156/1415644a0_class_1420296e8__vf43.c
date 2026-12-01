/* class_1420296e8::vf43 @ 0x1415644a0
 * name: class_1420296e8::vf43 (vtable); C name class_1420296e8__vf43
 * 126 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415644f6 sub_141543270
 *   0x141564509 sub_141576dd0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 43, introduced)
 * vtable slots:
 *   slot 43 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf43(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420296e8::vf52 at 0x141552209, through class_1420296e8::vf43
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_1415644a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1415644a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415644a0_32) == 80, "");

struct s_1415644a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415644a0_33) == 36, "");

// 0x1415644a0 class_1420296e8__vf43 (126 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf43(struct class_1420296e8 *this, uint64_t a2)
{
    struct s_1415644a0_32 *v1;
    struct s_1415644a0_33 *v2;
    uint32_t v3;

    if (a2 >= this->f0x90_64) {
        return;
    }
    v1 = *(ptr_u *)(this->f0x88_64 + (a2 << 3));
    if (v1 == NULL) {
        sub_141576dd0((void *)this + 136, a2);
        return;
    }
    v2 = (struct s_1415644a0_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        sub_141576dd0((void *)this + 136, a2);
        return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) == 0) {
        v3 = v2->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            v2->f0x20_32 = v3 - 1;
            sub_141543270(v2);
        }
    } else {
        v1->f0x48_64 = (uint64_t)v2 - 1;
    }
    v1->f0x48_64 = 0;
    sub_141576dd0((void *)this + 136, a2);
    return;
}
