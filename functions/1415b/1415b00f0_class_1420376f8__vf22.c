/* class_1420376f8::vf22 @ 0x1415b00f0
 * name: class_1420376f8::vf22 (vtable); C name class_1420376f8__vf22
 * 311 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b0110 class_142036b00::vf22
 *   0x1415b0190 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420376f8 (slot 22, overrides class_142036b00::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x1420376f8 vtable_1420376f8 [code]
 * interface:
 *   signature: i64@rax class_1420376f8__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420376f8; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x61_8, f0x62_8, f0x63_8, f0x64_8, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0xac_8, f0xad_8 */

struct s_1415b00f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_1415b00f0_34 * */
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t f0xad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b00f0_32) == 174, "");

struct s_1415b00f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b00f0_33) == 36, "");

struct s_1415b00f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b00f0_34) == 36, "");

// 0x1415b00f0 class_1420376f8__vf22 (311 bytes)
// likely: the result (heuristic)
void *class_1420376f8__vf22(struct class_1420376f8 *this, void *a2)
{
    struct s_1415b00f0_32 *v1;
    struct s_1415b00f0_33 *v2;
    struct s_1415b00f0_34 *v3;
    uint32_t v4;

    class_142036b00__vf22((struct class_142036b00 *)this, a2);
    v1 = *(ptr_u *)a2;
    v1->f0x60_8 = this->f0x60_8;
    v1->f0x61_8 = this->f0x61_8;
    v1->f0x62_8 = this->f0x62_8;
    v1->f0x63_8 = this->f0x63_8;
    v1->f0x64_8 = this->f0x64_8;
    v1->f0xa0_64 = this->f0xa0_64;
    if ((void *)&this->f0x68_64 != &v1->f0x68_64) {
        v2 = (struct s_1415b00f0_33 *)this->f0x68_64;
        if (v2 != NULL) {
            v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        }
        v3 = (struct s_1415b00f0_34 *)v1->f0x68_64;
        if (v3 != NULL) {
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v4 - 1;
                    sub_141543270(v3);
                }
            } else {
                v1->f0x68_64 = (uint64_t)v3 - 1;
            }
        }
        v1->f0x68_64 = this->f0x68_64;
    }
    v1->f0x70_64 = this->f0x70_64;
    v1->f0x78_64 = this->f0x78_64;
    v1->f0x90_64 = this->f0x90_64;
    v1->f0x98_64 = this->f0x98_64;
    v1->f0x80_64 = this->f0x80_64;
    v1->f0x88_64 = this->f0x88_64;
    v1->f0xa8_32 = this->f0xa8_32;
    v1->f0xac_8 = this->f0xac_8;
    v1->f0xad_8 = this->f0xad_8;
    return a2;
}
