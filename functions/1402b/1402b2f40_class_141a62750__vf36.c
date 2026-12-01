/* class_141a62750::vf36 @ 0x1402b2f40
 * name: class_141a62750::vf36 (vtable); C name class_141a62750__vf36
 * 315 bytes, 19 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b2f63 (indirect)
 *   0x1402b2fce sub_14029aff0
 *   0x1402b304e sub_14029aff0
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf36(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf39 at 0x1402b909a, through class_141a62750::vf36
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x110_64, f0x11c_32, f0x128_64, f0x1ac_32, f0x1b8_64 */

struct class_141a618e8; /* likely: a class, its layout is in types.h */

struct s_1402b2f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_1402b2f40_33 * */
    uint64_t f0x458_64; /* struct s_1402b2f40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b2f40_32) == 1120, "");

struct s_1402b2f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b2f40_33) == 240, "");

struct s_1402b2f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b2f40_34) == 240, "");

struct s_1402b2f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint64_t f0x28_64; /* struct s_1402b2f40_36 * */
    uint64_t f0x30_64; /* struct s_1402b2f40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b2f40_35) == 56, "");

struct s_1402b2f40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b2f40_36) == 240, "");

struct s_1402b2f40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[3];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b2f40_37) == 240, "");

// 0x1402b2f40 class_141a62750__vf36 (315 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf36(struct class_141a62750 *this)
{
    struct class_141a618e8 *v1, *v9;
    uint64_t v2;
    int32_t v3, v7, v8;
    struct s_1402b2f40_32 *v4;
    struct s_1402b2f40_33 *v5;
    struct s_1402b2f40_34 *v6;
    int64_t v10;
    struct s_1402b2f40_35 *v11;
    struct s_1402b2f40_36 *v12;
    struct s_1402b2f40_37 *v13;

    v1 = (struct class_141a618e8 *)this->f0x110_64;
    v1->vt->vf1(v1, this, this->f0x28_64) /* likely */;
    if ((int32_t)this->f0x1ac_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x1b8_64);
            v5 = (struct s_1402b2f40_33 *)v4->f0x450_64;
            if (v5 == NULL) goto continue_b7;
            if ((v5->f0xe8_8 & 3) != 0) goto continue_b7;
            v6 = (struct s_1402b2f40_34 *)v4->f0x458_64;
            if (v6 != NULL && (v6->f0xe8_8 & 3) == 0) {
                sub_14029aff0(this->f0x110_64 + 8, v5->f0xec_32, v6->f0xec_32);
            }
        continue_b7:
            v7 = v3 + 1;
            v2 = v2 + 8;
            v3 = v7;
        } while (v3 < (int32_t)this->f0x1ac_32);
    }
    v8 = this->f0x11c_32;
    if (v8 < 1) {
        v9 = (struct class_141a618e8 *)this->f0x110_64;
        v9->vt->vf2(v9, this) /* likely */; return;
    }
    v10 = 0;
    do {
        v11 = *(ptr_u *)(this->f0x128_64 + (v10 << 3));
        if (v11->f0x1c_8 == 0) goto continue_b17;
        v12 = (struct s_1402b2f40_36 *)v11->f0x28_64;
        if (v12 == NULL) goto continue_b17;
        if ((v12->f0xe8_8 & 3) != 0) goto continue_b17;
        v13 = (struct s_1402b2f40_37 *)v11->f0x30_64;
        if (v13 != NULL && (v13->f0xe8_8 & 3) == 0) {
            sub_14029aff0(this->f0x110_64 + 8, v12->f0xec_32, v13->f0xec_32);
        }
    continue_b17:
        v10 = v10 + 1;
    } while (v10 < v8);
    v9 = (struct class_141a618e8 *)this->f0x110_64;
    v9->vt->vf2(v9, this) /* likely */; return;
}
