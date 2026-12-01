/* class_142052750::vf8 @ 0x141648d50
 * name: class_142052750::vf8 (vtable); C name class_142052750__vf8
 * 435 bytes, 36 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648dcc sub_141643ab0
 *   0x141648dec sub_14135f720
 *   0x141648e56 sub_141543270
 *   0x141648e86 (indirect)
 *   0x141648ea2 sub_141650390
 *   0x141648eb4 sub_14135f700
 *   0x141648ef6 sub_1415b0e40
 * tail calls:
 *   class_142051fa8::vf8
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142052750 (slot 8, overrides sub_141648f10) [likely]
 * vtable slots:
 *   slot 8 of 0x142052750 vtable_142052750 [code]
 * interface:
 *   signature: i8@rax class_142052750__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648d50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648d50_1) == 20, "");

struct class_142052750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_141648d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141643ab0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648d50_32) == 40, "");

struct s_141643ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141648d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141648d50_32 * */
    uint64_t f0x18_64; /* struct s_141648d50_34 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648d50_33) == 104, "");

struct s_141648d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648d50_34) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b0e40_0; /* likely: accessed elsewhere (types.h) */

// 0x141648d50 class_142052750__vf8 (435 bytes)
// likely: the result (heuristic)
int8_t class_142052750__vf8(struct class_142052750 *this, struct s_141648d50_1 *a2)
{
    uint32_t v1, v6, v7, v9;
    struct s_141648d50_32 *v2, *v4, *v14;
    struct s_141648d50_33 *v3;
    struct s_141648d50_34 *v5;
    void *v8, *v10;
    struct s_14135f700_0 *v11;
    struct s_1415b0e40_0 *v12;
    bool v13;

    v1 = a2->f0x0_32;
    if (v1 > 8192) {
        if (v1 != 0x4000) {
            if (v1 < 0x100000a) {
                return class_142051fa8__vf8((struct class_142051fa8 *)this, a2);
            }
            if (v1 >= 0x100000f) {
                if (v1 != 0x1000014) {
                    return class_142051fa8__vf8((struct class_142051fa8 *)this, a2);
                }
                v2 = (struct s_141648d50_32 *)this->f0x18_64;
                v3 = (struct s_141648d50_33 *)sub_141643ab0(v2->f0x20_64, 4);
                v3->f0x8_32 = 1;
                if (v2 != NULL) {
                    v2->f0x8_32 = v2->f0x8_32 + 1;
                }
                v4 = (struct s_141648d50_32 *)v3->f0x10_64;
                if (v4 != NULL) {
                    sub_14135f720(v4);
                }
                v3->f0x10_64 = (uint64_t)v2;
                v3->f0x20_32 = a2->f0x0_32;
                v3->f0x24_32 = a2->f0x4_32;
                v3->f0x28_32 = a2->f0x8_32;
                v3->f0x2c_8 = a2->f0xc_8;
                v3->f0x30_8 = a2->f0x10_8;
                v3->f0x31_8 = a2->f0x11_8;
                v3->f0x32_8 = a2->f0x12_8;
                v3->f0x33_8 = a2->f0x13_8;
                v3->f0x58_64 = 0;
                v5 = (struct s_141648d50_34 *)v3->f0x18_64;
                if (v5 != NULL) {
                    if (((uint8_t)(uint64_t)v5 & 1) == 0) {
                        v6 = v5->f0x20_32;
                        if ((v6 & 0x3fffff) != 0) {
                            v5->f0x20_32 = v6 - 1;
                            sub_141543270(v5);
                        }
                    } else {
                        v3->f0x18_64 = (uint64_t)v5 - 1;
                    }
                    v3->f0x18_64 = 0;
                }
                v7 = v3->f0x38_32;
                if ((uint8_t)(v7 & 0x1f) >= 10) {
                    if (((uint8_t)(v7 >> 9) & 1) == 0) {
                        sub_141650390((void *)v3 + 56);
                    } else {
                        v8 = (void *)v3->f0x40_64;
                        v9 = *(uint32_u *)v8;
                        *(uint32_u *)v8 = v9 - 1;
                        if (v9 == 1) {
                            v10 = *(ptr_u *)&g_14251f348;
                            VCALL(v10, 12)(v10, v8) /* likely */;
                        }
                        v3->f0x38_32 = v3->f0x38_32 & 0xfffffde0;
                        v3->f0x40_64 = 0;
                        v3->f0x48_64 = 0;
                        v3->f0x50_64 = 0;
                    }
                }
                v3->f0x38_32 = v3->f0x38_32 & 0xffffffe0;
                v11 = (struct s_14135f700_0 *)v3->f0x60_64;
                if (v11 != NULL) {
                    sub_14135f700(v11);
                }
                v3->f0x60_64 = 0;
                return 1;
            }
        }
    } else if (v1 != 8192 && (v1 > 32 || !(((uint64_t)0x100010100 >> ((uint64_t)v1 & 0x3f)) & 1))) {
        return class_142051fa8__vf8((struct class_142051fa8 *)this, a2);
    }
    v12 = (struct s_1415b0e40_0 *)this->f0x10_64;
    v13 = v12 != NULL;
    if (!v13 && this->f0x8_64 == (uint64_t)v12) {
        return 1;
    }
    v14 = (struct s_141648d50_32 *)this->f0x18_64;
    if (!v13) {
        v12 = (struct s_1415b0e40_0 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v12 & 1) != 0) {
        v12 = (void *)v12 - 1;
    }
    sub_1415b0e40(v12, a2, v14);
    return 1;
}
