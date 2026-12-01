/* class_141b5e098::vf13 @ 0x140341af0
 * name: class_141b5e098::vf13 (vtable); C name class_141b5e098__vf13
 * 704 bytes, 45 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140341b0c class_141b5db10::vf13
 *   0x140341b3f (indirect)
 *   0x140341b58 (indirect)
 *   0x140341b6e (indirect)
 *   0x140341b9f (indirect)
 *   0x140341bc4 (indirect)
 *   0x140341bef (indirect)
 *   0x140341c08 (indirect)
 *   0x140341c3f (indirect)
 *   0x140341c58 (indirect)
 *   0x140341cb9 (indirect)
 *   0x140341d3e (indirect)
 *   0x140341d5b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0ce4 g_1423b0ce4 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141b5e098 (slot 13, overrides class_141b5db10::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5e098 vtable_141b5e098 [code]
 * interface:
 *   signature: i64@rax class_141b5e098__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140341af0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[40];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341af0_1) == 84, "");

struct class_141b5e098; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_8, f0x130_32, f0x145_8, f0x146_16, f0x146_32, f0x148_16, f0x150_64 */

struct s_140341af0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140341af0_33 * */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* struct s_140341af0_32 * */
            uint8_t _pad_0x68[16];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[31];
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[46];
            uint64_t f0xc8_64; /* struct s_140341af0_34 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341af0_32) == 208, "");

struct s_140341af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341af0_33) == 492, "");

struct s_140341af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341af0_34) == 340, "");

struct s_140341af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140341af0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341af0_35) == 104, "");

struct s_140341af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341af0_36) == 297, "");

// 0x140341af0 class_141b5e098__vf13 (704 bytes)
// likely: the result (heuristic)
uint64_t class_141b5e098__vf13(struct class_141b5e098 *this, struct s_140341af0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v11;
    int32_t v3, v4, v6, v7, v9, v10, v12, v13;
    struct s_140341af0_32 *v14;
    uint16_t v15;
    struct s_140341af0_35 *v16;

    class_141b5db10__vf13((struct class_141b5db10 *)this, a2);
    v1 = a2->f0x50_32;
    a2->f0x48_32 = 1;
    if (v1 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 312, 2) /* likely */;
    } else {
        v2 = (void *)this + 313;
        v3 = 1;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    VCALL(a2, 1)(a2, (void *)this + 324, 1) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 304, 4) /* likely */;
    } else {
        v5 = (void *)this + 307;
        v6 = 3;
        do {
            VCALL(a2, 1)(a2, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if ((int32_t)a2->f0x10_32 >= 24) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 308, 4) /* likely */;
        } else {
            v8 = (void *)this + 311;
            v9 = 3;
            do {
                VCALL(a2, 1)(a2, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
    }
    if ((this->f0x130_8 & 0x40) != 0) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 314, 2) /* likely */;
        } else {
            v11 = (void *)this + 315;
            v12 = 1;
            do {
                VCALL(a2, 1)(a2, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
    }
    if (a2->f0x18_32 != 0) {
        v14 = (struct s_140341af0_32 *)this->f0x88_64;
        this->f0x145_8 = 0;
        this->f0x146_32 = 0xffff0000;
        if (v14 != NULL) {
            if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x8000) != 0) {
                for (;;) {
                    if ((int8_t)v14->f0x78_8 > -1) {
                        if ((this->f0x130_32 & 0x800000) == 0) break;
                        if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x100000) != 0) {
                            if (*(uint32_u *)(v14->f0xc8_64 + 336) != 0) {
                                this->f0x150_64 = (uint64_t)v14;
                                break;
                            }
                        }
                    } else {
                        this->f0x145_8 = this->f0x145_8 + 1;
                        v15 = v14->f0x98_16;
                        this->f0x146_16 = (uint16_t)VCALL(v14, 108)(v14) /* likely */ + v15;
                        if ((v14->f0x78_32 >> 10) & 1) {
                            this->f0x148_16 = v14->f0x98_16;
                        }
                    }
                    v14 = (struct s_140341af0_32 *)v14->f0x60_64;
                    if (v14 == NULL) break;
                    if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x8000) == 0) break;
                }
            }
        }
    }
    v16 = (struct s_140341af0_35 *)VCALL(a2, 10)(a2) /* likely */;
    if (v16 != NULL) {
        v16 = (struct s_140341af0_35 *)VCALL(a2, 10)(a2) /* likely */;
        if ((*(uint8_t *)(v16->f0x60_64 + 296) & 8) != 0 && (*(uint32_u *)&g_1423b0ce4 & 0x3cf9c) != 0) {
            return (uint64_t)v16;
        }
    }
    if (a2->f0x1c_32 == 0 || *(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) == 0) {
        return VCALL(a2, 8)(a2, (void *)this + 316) /* likely */;
    }
    return (uint64_t)v16;
}
