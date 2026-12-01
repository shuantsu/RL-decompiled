/* class_1420296e8::vf8 @ 0x141564710
 * name: class_1420296e8::vf8 (vtable); C name class_1420296e8__vf8
 * 317 bytes, 27 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156475e sub_141575930
 *   0x14156478e sub_141543270
 *   0x14156479e sub_141576dd0
 *   0x1415647d1 sub_141575930
 *   0x141564801 sub_141543270
 *   0x141564814 sub_141576dd0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 8, overrides sub_141629470) [likely]
 * vtable slots:
 *   slot 8 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420296e8::vf3 at 0x1415796a1, through class_1420296e8::vf8
 */
struct s_141564710_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564710_2) == 4, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x88_64, f0x90_64 */

struct s_141564710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141564710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564710_32) == 80, "");

struct s_141564710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564710_33) == 36, "");

struct s_141564710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141564710_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564710_34) == 80, "");

struct s_141564710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564710_35) == 36, "");

// 0x141564710 class_1420296e8__vf8 (317 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf8(struct class_1420296e8 *this, void *a2, struct s_141564710_2 *a3)
{
    uint64_t v1, v5;
    struct s_141564710_34 *v2;
    struct s_141564710_35 *v3;
    uint32_t v4, v8;
    struct s_141564710_32 *v6;
    struct s_141564710_33 *v7;

    if (((uint8_t)(a3->f0x0_32 >> 3) & 1) == 0) {
        if (this->f0x90_64 == 0) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x88_64 + (v1 << 3));
            if ((uint8_t)sub_141575930(v2, a3) == 0) {
                v1 = v1 + 1;
            } else {
                v3 = (struct s_141564710_35 *)v2->f0x48_64;
                if (v3 != NULL) {
                    if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                        v4 = v3->f0x20_32;
                        if ((v4 & 0x3fffff) != 0) {
                            v3->f0x20_32 = v4 - 1;
                            sub_141543270(v3);
                        }
                    } else {
                        v2->f0x48_64 = (uint64_t)v3 - 1;
                    }
                    v2->f0x48_64 = 0;
                }
                sub_141576dd0((void *)this + 136, v1);
            }
        } while (v1 < this->f0x90_64);
    } else {
        if (this->f0x78_64 == 0) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v5 = 0;
        do {
            v6 = *(ptr_u *)(this->f0x70_64 + (v5 << 3));
            if ((uint8_t)sub_141575930(v6, a3) == 0) {
                v5 = v5 + 1;
            } else {
                v7 = (struct s_141564710_33 *)v6->f0x48_64;
                if (v7 != NULL) {
                    if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                        v8 = v7->f0x20_32;
                        if ((v8 & 0x3fffff) != 0) {
                            v7->f0x20_32 = v8 - 1;
                            sub_141543270(v7);
                        }
                    } else {
                        v6->f0x48_64 = (uint64_t)v7 - 1;
                    }
                    v6->f0x48_64 = 0;
                }
                sub_141576dd0((void *)this + 112, v5);
            }
        } while (v5 < this->f0x78_64);
    }
    *(uint8_t *)a2 = 1;
    return a2;
}
