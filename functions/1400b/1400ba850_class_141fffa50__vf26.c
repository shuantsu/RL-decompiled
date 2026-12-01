/* class_141fffa50::vf26 @ 0x1400ba850
 * name: class_141fffa50::vf26 (vtable); C name class_141fffa50__vf26
 * 221 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400ba89b memcpy (import)
 *   0x1400ba8a7 memset (import)
 *   0x1400ba8ac _errno (import)
 *   0x1400ba8b8 _invalid_parameter_noinfo (import)
 *   0x1400ba8e5 memset (import)
 *   0x1400ba909 sub_14009d740
 *   0x1400ba914 class_141fff7e0::class_141fff7e0 (2)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fffa50 (slot 26, overrides class_141fff970::vf26) [likely]
 * vtable slots:
 *   slot 26 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i64@rax class_141fffa50__vf26(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ba850_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ba850_2) == 40, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct class_141fffa50; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x68_64, f0xc8_64, f0xf0_64 */

// 0x1400ba850 class_141fffa50__vf26 (221 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *class_141fffa50__vf26(struct class_141fffa50 *this, struct class_141fff7e0 *a2, struct s_1400ba850_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6, v7;

    v1 = (void *)this->f0xf0_64;
    v2 = this->f0x30_64;
    v3 = (void *)this->f0x68_64;
    v4 = (void *)a3->f0x20_64;
    if (v1 != v4) {
        v5 = a3->f0x18_64 << 3;
        if (v5 != 0) {
            if (v1 != NULL) {
                if (v4 != NULL) {
                    memcpy(v1, v4, v5) /* likely */;
                    goto L_b7;
                }
                memset(v1, 0, v5) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
L_b7:
    v6 = a3->f0x18_64;
    if (v2 << 1 != v6) {
        v7 = v6 << 3;
        memset(v1 + v7, 0, (v2 << 4) - v7) /* likely */;
    }
    sub_14009d740(v3, v1 + (v2 << 4), v1, this->f0x38_64, this->f0xc8_64, v2);
    class_141fff7e0__ctor_2(a2, (void *)this + 72);
    return a2;
}
