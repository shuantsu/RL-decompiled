/* class_14204e118::vf22 @ 0x141606090
 * name: class_14204e118::vf22 (vtable); C name class_14204e118__vf22
 * 237 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416060b0 class_142036b00::vf22
 *   0x14160612c sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204e118 (slot 22, overrides class_1420374f8::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x14204e118 vtable_14204e118 [code]
 * interface:
 *   signature: i64@rax class_14204e118__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204e118; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_32, f0x84_8, f0x85_8, f0x86_8, f0x88_32 */

struct s_141606090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_141606090_34 * */
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606090_32) == 140, "");

struct s_141606090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606090_33) == 36, "");

struct s_141606090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606090_34) == 36, "");

// 0x141606090 class_14204e118__vf22 (237 bytes)
// likely: the result (heuristic)
void *class_14204e118__vf22(struct class_14204e118 *this, void *a2)
{
    struct s_141606090_32 *v1;
    struct s_141606090_33 *v2;
    struct s_141606090_34 *v3;
    uint32_t v4;

    class_142036b00__vf22((struct class_142036b00 *)this, a2);
    v1 = *(ptr_u *)a2;
    v1->f0x84_8 = this->f0x84_8;
    v1->f0x85_8 = this->f0x85_8;
    v1->f0x86_8 = this->f0x86_8;
    v1->f0x60_32 = this->f0x60_32;
    if ((void *)&this->f0x68_64 != &v1->f0x68_64) {
        v2 = (struct s_141606090_33 *)this->f0x68_64;
        if (v2 != NULL) {
            v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        }
        v3 = (struct s_141606090_34 *)v1->f0x68_64;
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
    v1->f0x80_32 = this->f0x80_32;
    v1->f0x88_32 = this->f0x88_32;
    return a2;
}
