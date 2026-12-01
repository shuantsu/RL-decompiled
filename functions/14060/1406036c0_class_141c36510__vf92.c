/* class_141c36510::vf92 @ 0x1406036c0
 * name: class_141c36510::vf92 (vtable); C name class_141c36510__vf92
 * 273 bytes, 24 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140603704 sub_140601300
 *   0x1406037b1 (indirect)
 * tail calls:
 *   class_141c35118::vf92
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c36510 (slot 92, overrides class_141c35118::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c36510 vtable_141c36510 [code]
 * interface:
 *   signature: void class_141c36510__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36510; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x14c_32, f0x158_8, f0x158_32, f0x15c_32 */

struct s_1406036c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1406036c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406036c0_32) == 48, "");

struct s_1406036c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406036c0_34 * */
    uint8_t _pad_0x58[232];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64; /* struct s_1406036c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406036c0_33) == 344, "");

struct s_1406036c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406036c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406036c0_34) == 136, "");

struct s_1406036c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406036c0_35) == 156, "");

// 0x1406036c0 class_141c36510__vf92 (273 bytes)
// likely: that there is no result (heuristic)
void class_141c36510__vf92(struct class_141c36510 *this, uint128_t a2)
{
    struct s_1406036c0_33 *v1;
    uint64_t v2;
    struct s_1406036c0_34 *v3;
    struct s_1406036c0_35 *v4;
    uint128_t v5, v7;
    float v6, v8;

    if ((this->f0x158_8 & 1) != 0) {
        if (this->f0x15c_f32 >= 0.0f) {
            v1 = *(ptr_u *)(this->f0x130_64 + 40);
            if (v1 != NULL) {
                v2 = sub_140601300();
                if (v2 != 0) {
                    v3 = (struct s_1406036c0_34 *)v1->f0x50_64;
                    if (v3 == NULL) goto L_b11;
                    while ((uint64_t)v3 != v2) {
                        v3 = (struct s_1406036c0_34 *)v3->f0x80_64;
                        if (v3 == NULL) goto L_b11;
                    }
                }
                v4 = (struct s_1406036c0_35 *)v1->f0x150_64;
                if (v4 != NULL && this->f0x15c_f32 >= v4->f0x98_f32 - v1->f0x140_f32) {
                    this->f0x158_32 = this->f0x158_32 & 0xfffffffe;
                }
            }
        L_b11:;
        }
    }
    if ((this->f0x158_8 & 1) == 0) {
        v5 = 0;
    } else {
        v5 = 0x3f800000;
    }
    v6 = this->f0x14c_f32;
    if (!f32_unordered(as_f32((uint32_t)v5), v6) && !f32_lessgreater(as_f32((uint32_t)v5), v6)) {
        class_141c35118__vf92((struct class_141c35118 *)this, a2); return;
    }
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        v7 = 0;
    } else {
        v8 = this->f0x15c_f32;
        if (!(v8 >= 0.0f)) {
            v7 = 0;
        } else {
            this->f0x15c_32 = 0xbf800000;
            v7 = (uint128_t)as_u32(v8);
        }
    }
    this->vt->vf128(this, v5, v7) /* likely */;
    class_141c35118__vf92((struct class_141c35118 *)this, a2); return;
}
