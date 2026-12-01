/* class_141e9be50::vf92 @ 0x140f5e850
 * name: class_141e9be50::vf92 (vtable); C name class_141e9be50__vf92
 * 255 bytes, 24 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5e87a sub_140f4b960
 *   0x140f5e8be sub_140f4a310
 *   0x140f5e92b sub_1405fd0e0
 * tail calls:
 *   class_141c36d18::vf92
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e9be50 (slot 92, overrides class_141c36d18::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141e9be50 vtable_141e9be50 [code]
 * interface:
 *   signature: void class_141e9be50__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9be50; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x15c_32, f0x170_32 */

struct s_140f5e850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f5e850_33 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* struct s_140f5e850_34 * */
    uint8_t _pad_0x98[1904];
    uint8_t f0x808_8;
    uint8_t _pad_0x809[319];
    uint8_t f0x948_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e850_32) == 2377, "");

struct s_140f5e850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5e850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e850_33) == 136, "");

struct s_140f5e850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f5e850_35 * */
    uint8_t _pad_0x58[1984];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e850_34) == 2073, "");

struct s_140f5e850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5e850_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e850_35) == 136, "");

// 0x140f5e850 class_141e9be50__vf92 (255 bytes)
// likely: that there is no result (heuristic)
void class_141e9be50__vf92(struct class_141e9be50 *this, uint128_t a2)
{
    struct s_140f5e850_32 *v1;
    uint64_t v2, v5;
    struct s_140f5e850_33 *v3;
    struct s_140f5e850_34 *v4;
    struct s_140f5e850_35 *v6;
    uint32_t v7;

    v1 = (struct s_140f5e850_32 *)this->f0x88_64;
    if (v1 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v2 = sub_140f4b960();
    if (v2 != 0) {
        v3 = (struct s_140f5e850_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_140f5e850_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
    if (v1 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v4 = (struct s_140f5e850_34 *)v1->f0x90_64;
    if (v4 != NULL) {
        v5 = sub_140f4a310();
        if (v5 != 0) {
            v6 = (struct s_140f5e850_35 *)v4->f0x50_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140f5e850_35 *)v6->f0x80_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        }
    }
    if ((v1->f0x948_8 & 4) != 0 || (v4 != NULL && (v4->f0x818_8 & 0x20) != 0)) {
        v7 = 2;
    } else if ((v1->f0x808_8 & 2) == 0) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    if (v7 != this->f0x15c_32) {
        sub_1405fd0e0(this, v7, this->f0x170_32);
    }
    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
}
