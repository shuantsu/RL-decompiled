/* sub_140ada4a0 @ 0x140ada4a0
 * 462 bytes, 26 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ada535 sub_140b25870
 *   0x140ada541 sub_140b2ae50
 *   0x140ada589 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142509020 g_142509020 read|write 8
 * class: class_141d39978 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ada4a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ada4a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada4a0_2) == 84, "");

struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x134_32, f0x330_64, f0x340_64 */

struct s_140ada4a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada4a0_32) == 128, "");

struct s_140ada4a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada4a0_33) == 180, "");

struct s_140ada4a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ada4a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada4a0_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ada4a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ada4a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ada4a0_35) == 136, "");

// 0x140ada4a0 sub_140ada4a0 (462 bytes)
// likely: that there is no result (heuristic)
void sub_140ada4a0(struct class_141d39978 *this, int32_t a2, struct s_140ada4a0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v9;
    uint64_t v3, v6, v13, v14;
    struct s_140ada4a0_33 *v4;
    float v5;
    int32_t v7, v12;
    struct s_140ada4a0_34 *v8;
    struct s_140ada4a0_35 *v10;
    uint128_t v11;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2;
    if (a4 == 1) {
        v4 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
        if ((int32_t)v4->f0xb0_32 < 1) {
            v5 = 1.0f;
        } else {
            v6 = 0;
            v5 = 0.0f;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v4->f0xa8_64);
                if (v8 == NULL) goto continue_b17;
                if (*(uint64_u *)&g_142509020 == 0) {
                    *(uint64_u *)&g_142509020 = sub_140b25870(u"Engine");
                    sub_140b2ae50();
                }
                v9 = *(ptr_u *)&g_142509020;
                if (v9 != NULL) {
                    v10 = (struct s_140ada4a0_35 *)v8->f0x50_64;
                    if (v10 == NULL) goto continue_b17;
                    while (v10 != v9) {
                        v10 = (struct s_140ada4a0_35 *)v10->f0x80_64;
                        if (v10 == NULL) goto continue_b17;
                    }
                }
                v11 = VCALL(v8, 108)(v8, this, this->f0x134_32, this->f0x10_64) /* likely */;
                if (!(v5 > 0.0f)) {
                    if (!(as_f32((uint32_t)v11) > 0.0f)) {
                        v5 = 0.0f;
                    } else {
                        v5 = 1.0f / as_f32((uint32_t)v11);
                    }
                } else {
                    v5 = 1.0f / (1.0f / v5 + as_f32((uint32_t)v11));
                }
            continue_b17:
                v12 = v7 + 1;
                v6 = v6 + 8;
                v7 = v12;
            } while (v7 < (int32_t)v4->f0xb0_32);
            if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
                v5 = 1.0f;
            }
        }
        if (0.001f > 1.0f / v5) {
            v5 = 999.99994f;
        }
        v13 = v3 << 2;
        *(float_u *)(this->f0x330_64 + v13) = v5;
        *(uint32_u *)(this->f0x340_64 + v13) = a3->f0x50_32;
    }
    v14 = v3 << 2;
    *(uint32_u *)v2 = *(uint32_u *)(this->f0x330_64 + v14);
    *(uint32_u *)v1 = *(uint32_u *)(this->f0x340_64 + v14);
    return;
}
