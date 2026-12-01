/* class_141ee6ce0::vf177 @ 0x140f3cf70
 * name: class_141ee6ce0::vf177 (vtable); C name class_141ee6ce0__vf177
 * 171 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3cf8d sub_140f550b0
 *   0x140f3cfc6 sub_140ef3940
 *   0x140f3cfd8 sub_140ef3940
 *   0x140f3d00a (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee6ce0 (slot 177, introduced)
 * vtable slots:
 *   slot 177 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 * interface:
 *   signature: void class_141ee6ce0__vf177(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ee6ce0::vf84 at 0x140f5da99, through class_141ee6ce0::vf177
 */
struct class_141ee6ce0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x7b8_64, f0x7c0_64 */

struct s_140f3cf70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f3cf70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cf70_32) == 88, "");

struct s_140f3cf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f3cf70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cf70_33) == 136, "");

struct s_140f3cf70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[3];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cf70_34) == 324, "");

struct s_140f3cf70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[308];
    uint8_t f0x13c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3cf70_35) == 317, "");

// 0x140f3cf70 class_141ee6ce0__vf177 (171 bytes)
// likely: that there is no result (heuristic)
void class_141ee6ce0__vf177(struct class_141ee6ce0 *this)
{
    struct s_140f3cf70_32 *v1;
    uint64_t v2;
    struct s_140f3cf70_33 *v3;
    struct s_140f3cf70_34 *v4;
    struct s_140f3cf70_35 *v5;

    v1 = (struct s_140f3cf70_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140f550b0();
    if (v2 != 0) {
        v3 = (struct s_140f3cf70_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140f3cf70_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v4 = (struct s_140f3cf70_34 *)sub_140ef3940(v1, this->f0x7c0_64);
    v5 = (struct s_140f3cf70_35 *)sub_140ef3940(this, this->f0x7b8_64);
    if (v4 != NULL && v5 != NULL) {
        if ((v4->f0x13c_8 & 1) != 0 && (v5->f0x13c_8 & 1) != 0) {
            VCALL(v5, 106)(v5, v4->f0x140_32, 0) /* likely */;
        }
    }
    return;
}
