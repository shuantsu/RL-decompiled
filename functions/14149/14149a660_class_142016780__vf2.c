/* class_142016780::vf2 @ 0x14149a660
 * name: class_142016780::vf2 (vtable); C name class_142016780__vf2
 * 453 bytes, 32 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a6bf sub_1414993f0
 *   0x14149a6fe sub_14149a830
 *   0x14149a725 sub_14149a5c0
 *   0x14149a748 sub_1414993f0
 *   0x14149a765 sub_141481720
 *   0x14149a79b sub_141368200
 *   0x14149a7ad sub_1413709c0
 *   0x14149a7c5 sub_14135f700
 * tail calls:
 *   class_1420157f0::vf2
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * class: class_142016780 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142016780 vtable_142016780 [code]
 * interface:
 *   signature: void class_142016780__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016780; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0x48_64, f0x58_64 */

struct s_14149a660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14149a660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a660_32) == 64, "");

struct s_14149a660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1414993f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a660_33) == 176, "");

struct s_14149a660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a660_34) == 160, "");

struct s_14149a830_0; /* likely: accessed elsewhere (types.h) */

struct s_14149a660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a660_35) == 76, "");

struct s_1414993f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14149a660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a660_36) == 36, "");

struct s_14149a660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a660_37) == 40, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14149a660 class_142016780__vf2 (453 bytes)
// likely: that there is no result (heuristic)
void class_142016780__vf2(struct class_142016780 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v10, v11, v13;
    struct s_14149a660_33 *v2;
    struct s_14149a660_34 *v3;
    void *v5, *v7, *v12;
    struct s_14149a660_36 *v8;
    struct s_14149a660_37 *v9, *v14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a3 + a2;
    if (a2 >= v1) {
        class_1420157f0__vf2((struct class_1420157f0 *)this, a2, a3); return;
    }
    do {
        v2 = *(ptr_u *)(*(uint64_u *)(this->f0x10_64 + (a2 << 3)) + 56);
        v3 = (struct s_14149a660_34 *)sub_1414993f0(v2);
        if (v3 == NULL) goto continue_b29;
        if (v3->f0x90_64 == 0) goto continue_b29;
        if (this->f0x40_64 != 0) {
            v4 = 0;
            do {
                if (this->f0x40_64 < 3) {
                    v5 = (void *)this + 72;
                } else {
                    v5 = (void *)this->f0x48_64;
                }
                v6 = v4 << 3;
                sub_14149a830(*(uint64_u *)(v5 + v6), (void *)v2 + 112);
                if (this->f0x40_64 < 3) {
                    v7 = (void *)this + 72;
                } else {
                    v7 = (void *)this->f0x48_64;
                }
                if (*(uint32_u *)(*(uint64_u *)(v7 + v6) + 72) == 0) {
                    sub_14149a5c0((void *)this + 64, v4);
                    v4 = v4 - 1;
                }
                v4 = v4 + 1;
            } while (v4 < this->f0x40_64);
        }
        if (this->f0x58_64 != 0) {
            v8 = (struct s_14149a660_36 *)sub_1414993f0(v2->f0xa8_64);
            if (v8 != NULL) {
                if (((uint8_t)(v8->f0x20_32 >> 8) & 1) != 0) {
                    sub_141481720(v8, &shadow_3);
                    v9 = (struct s_14149a660_37 *)this->f0x58_64;
                    v10 = shadow_3;
                    v11 = v9->f0x20_64;
                    v12 = (void *)v9->f0x18_64;
                    if (v11 != 0) {
                        v13 = 0;
                        while (*(uint64_u *)(v12 + (v13 << 3)) != v10) {
                            v13 = v13 + 1;
                            if (v13 >= v11) goto L_b22;
                        }
                        sub_141368200(v9, v13, 1);
                        v10 = shadow_3;
                    }
                L_b22:
                    if (v10 != (uint64_t)&g_1423a1290) {
                        sub_1413709c0(*(uint64_u *)v10);
                    }
                }
            }
            v14 = (struct s_14149a660_37 *)this->f0x58_64;
            if (v14->f0x20_64 == 0) {
                if (v14 != NULL) {
                    sub_14135f700(v14);
                }
                this->f0x58_64 = 0;
            }
        }
        v3->f0x90_64 = 0;
        v3->f0x98_64 = 0;
    continue_b29:
        a2 = a2 + 1;
    } while (a2 < v1);
    a3 = shadow_2;
    a2 = shadow_1;
    class_1420157f0__vf2((struct class_1420157f0 *)this, a2, a3); return;
}
