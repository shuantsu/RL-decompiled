/* class_141cf83a0::vf146 @ 0x1409a22f0
 * name: class_141cf83a0::vf146 (vtable); C name class_141cf83a0__vf146
 * 145 bytes, 12 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a2320 sub_14096d9f0
 *   0x1409a2343 sub_1409b1790
 *   0x1409a2350 (indirect)
 *   0x1409a235f sub_140969f50
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cf83a0 (slot 146, overrides class_141b7eaa0::vf146) [likely]
 * vtable slots:
 *   slot 146 of 0x141cf83a0 vtable_141cf83a0 [code]
 * interface:
 *   signature: void class_141cf83a0__vf146(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct class_141cf83a0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1409a22f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a22f0_1) == 152, "");

struct s_1409a22f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[80];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a22f0_32) == 224, "");

// 0x1409a22f0 class_141cf83a0__vf146 (145 bytes)
// likely: that there is no result (heuristic)
void class_141cf83a0__vf146(struct class_141cf83a0 *this, struct s_1409a22f0_1 *a2)
{
    struct s_1409a22f0_32 *v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = (struct s_1409a22f0_32 *)this->f0x280_64;
    v2 = v1->f0x80_64;
    if (v2 == 0) {
        return;
    }
    if (a2 != NULL) {
        if (v1->f0x74_32 != a2->f0x94_32) {
            return;
        }
    }
    v3 = sub_14096d9f0(v1->f0x74_32);
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                VCALL(v4, 10)(v4, v2) /* likely */;
            } else {
                sub_1409b1790(v2);
            }
            v5 = (void *)v1->f0xd8_64;
            if (v5 != NULL) {
                sub_140969f50(v5);
            }
        }
    }
    v1->f0x78_32 = v1->f0x78_32 | 0x1000;
    v1->f0x80_64 = 0;
    return;
}
