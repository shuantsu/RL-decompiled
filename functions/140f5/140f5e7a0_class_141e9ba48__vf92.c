/* class_141e9ba48::vf92 @ 0x140f5e7a0
 * name: class_141e9ba48::vf92 (vtable); C name class_141e9ba48__vf92
 * 175 bytes, 15 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5e7c1 sub_140f4b960
 *   0x140f5e82f (indirect)
 * tail calls:
 *   class_141c35118::vf92
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e9ba48 (slot 92, overrides class_141c35118::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141e9ba48 vtable_141e9ba48 [code]
 * interface:
 *   signature: void class_141e9ba48__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9ba48; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x14c_32, f0x158_32 */

struct s_140f5e7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f5e7a0_33 * */
    uint8_t _pad_0x58[1968];
    uint32_t f0x808_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e7a0_32) == 2060, "");

struct s_140f5e7a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5e7a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e7a0_33) == 136, "");

// 0x140f5e7a0 class_141e9ba48__vf92 (175 bytes)
// likely: that there is no result (heuristic)
void class_141e9ba48__vf92(struct class_141e9ba48 *this, uint128_t a2)
{
    struct s_140f5e7a0_32 *v1;
    uint64_t v2;
    struct s_140f5e7a0_33 *v3;
    float v4;
    uint32_t v5;
    void *v6;
    uint128_t v7;

    v1 = (struct s_140f5e7a0_32 *)this->f0x88_64;
    if (v1 == NULL) {
        class_141c35118__vf92((struct class_141c35118 *)this, a2); return;
    }
    v2 = sub_140f4b960();
    if (v2 != 0) {
        v3 = (struct s_140f5e7a0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_140f5e7a0_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
    if (v1 == NULL) {
        class_141c35118__vf92((struct class_141c35118 *)this, a2); return;
    }
    v4 = this->f0x14c_f32;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    if (v5 != ((v1->f0x808_32 >> 1) & 1)) {
        v6 = (void *)(uint64_t)this->vt;
        if (v5 != 0) {
            v7 = 0x3f800000;
        } else {
            v7 = 0;
        }
        ((struct class_141e9ba48_vtbl *)v6)->vf128(this, v7, this->f0x158_32) /* likely */;
    }
    class_141c35118__vf92((struct class_141c35118 *)this, a2); return;
}
