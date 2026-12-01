/* class_141bcd670::vf79 @ 0x1404cf8b0
 * name: class_141bcd670::vf79 (vtable); C name class_141bcd670__vf79
 * 644 bytes, 49 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cf960 sub_1404fb520
 *   0x1404cf96d (indirect)
 *   0x1404cf993 sub_1404c2330
 *   0x1404cf99e sub_1404c2480
 *   0x1404cf9b0 sub_1404ef7a0
 *   0x1404cfa17 sub_1404ef7a0
 *   0x1404cfa52 sub_1404ef7a0
 *   0x1404cfa89 sub_1404c2330
 *   0x1404cfa98 sub_1404c2480
 *   0x1404cfae0 sub_1404fb520
 *   0x1404cfaf2 (indirect)
 *   0x1404cfb01 (indirect)
 *   0x1404cfb13 sub_1404f1820
 * tail calls:
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   sub_1404fbb90
 * structure: 27 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb86c8 u"%s> Missing input texture"
 *   0x141bb8700 u"TextureSample> Missing input texture"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141bcd670 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcd670 vtable_141bcd670 [code]
 * interface:
 *   signature: i64@rax class_141bcd670__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcd670; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xc0_64, f0xc8_64, f0x100_64 */

struct s_1404cf8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404cf8b0_36 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* struct s_1404cf8b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf8b0_32) == 200, "");

struct s_1404cf8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf8b0_33) == 225, "");

struct s_1404cf8b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404cf8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf8b0_34) == 200, "");

struct s_1404cf8b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404cf8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf8b0_35) == 200, "");

struct s_1404cf8b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404cf8b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf8b0_36) == 136, "");

struct s_1404cf8b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404cf8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf8b0_37) == 200, "");

struct s_1404cf8b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404cf8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf8b0_38) == 200, "");

// 0x1404cf8b0 class_141bcd670__vf79 (644 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t class_141bcd670__vf79(struct class_141bcd670 *this, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v10, v13, v15, v19, v21, v22, v23;
    uint32_t v2;
    bool v3;
    struct s_1404cf8b0_32 *v5, *v9, *v12;
    struct s_1404cf8b0_33 *v6;
    struct s_1404cf8b0_34 *v7;
    struct s_1404cf8b0_35 *v8;
    struct s_1404cf8b0_36 *v11, *v14, *v16;
    struct s_1404cf8b0_37 *v17;
    struct s_1404cf8b0_38 *v18;
    void *v20;

    v1 = this->f0xc0_64;
    if (v1 == 0 && this->f0x100_64 == v1) {
        v2 = this->f0x90_32;
        v3 = v2 == 0;
        if ((int32_t)(v3 ? 0 : v2 - 1) < 1) {
            return sub_1404fbb90(a2, u"TextureSample> Missing input texture", a3) /* likely */;
        }
        if (v3) {
            return sub_1404fbb90(a2, u"%s> Missing input texture", &g_141a682c0) /* likely */;
        }
        return sub_1404fbb90(a2, u"%s> Missing input texture", this->f0x88_64) /* likely */;
    }
    if (this->f0x100_64 == 0) {
        VCALL(a2, 39)(a2, v1, a3, /*out rax*/ &v4) /* likely */;
    } else {
        sub_1404fb520((void *)this + 256, a2, /*out rax*/ &v4);
    }
    v5 = (struct s_1404cf8b0_32 *)this->f0x100_64;
    v6 = (struct s_1404cf8b0_33 *)this->f0xc0_64;
    if (v5 != NULL) {
        v7 = (struct s_1404cf8b0_34 *)sub_1404c2330(v5);
        v8 = (struct s_1404cf8b0_35 *)sub_1404c2480(this->f0x100_64);
        v9 = (struct s_1404cf8b0_32 *)this->f0x100_64;
        if (v9 != NULL) {
            v10 = sub_1404ef7a0();
            if (v10 != 0) {
                v11 = (struct s_1404cf8b0_36 *)v9->f0x50_64;
                if (v11 == NULL) {
                    v9 = NULL;
                } else {
                    while ((uint64_t)v11 != v10) {
                        v11 = (struct s_1404cf8b0_36 *)v11->f0x80_64;
                        if (v11 == NULL) {
                            v9 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        if (v7 == NULL) {
            if (v8 == NULL) {
                if (v9 != NULL && v9->f0xc0_64 != 0) {
                    do {
                        v12 = (struct s_1404cf8b0_32 *)v9->f0xc0_64;
                        v13 = sub_1404ef7a0();
                        if (v13 != 0) {
                            v14 = (struct s_1404cf8b0_36 *)v12->f0x50_64;
                            if (v14 == NULL) break;
                            while ((uint64_t)v14 != v13) {
                                v14 = (struct s_1404cf8b0_36 *)v14->f0x80_64;
                                if (v14 == NULL) goto break_b37;
                            }
                        }
                        v9 = (struct s_1404cf8b0_32 *)v9->f0xc0_64;
                        if (v9 != NULL) {
                            v15 = sub_1404ef7a0();
                            if (v15 == 0) continue;
                            v16 = (struct s_1404cf8b0_36 *)v9->f0x50_64;
                            if (v16 == NULL) {
                                v9 = NULL;
                            } else {
                                while ((uint64_t)v16 != v15) {
                                    v16 = (struct s_1404cf8b0_36 *)v16->f0x80_64;
                                    if (v16 == NULL) {
                                        v9 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    } while (v9->f0xc0_64 != 0);
                break_b37:
                    v17 = (struct s_1404cf8b0_37 *)sub_1404c2330(v9->f0xc0_64);
                    v18 = (struct s_1404cf8b0_38 *)sub_1404c2480(v9->f0xc0_64);
                    if (v17 == NULL) {
                        if (v18 != NULL) {
                            v6 = (struct s_1404cf8b0_33 *)v18->f0xc0_64;
                        }
                    } else {
                        v6 = (struct s_1404cf8b0_33 *)v17->f0xc0_64;
                    }
                }
            } else {
                v6 = (struct s_1404cf8b0_33 *)v8->f0xc0_64;
            }
        } else {
            v6 = (struct s_1404cf8b0_33 *)v7->f0xc0_64;
        }
    }
    if (v6 == NULL) {
        v19 = 0xffffffff;
    } else {
        v20 = *(ptr_u *)a2;
        v21 = *(uint64_u *)(v20 + 304);
        if (this->f0xc8_64 == 0) {
            VTCALL(v20, 37)(a2, 0, 0, 0, /*out rax*/ &v22) /* likely */;
        } else {
            sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v22);
        }
        v23 = ((fn_t)v21)(a2, (uint32_t)v4, (uint32_t)v22) /* likely */;
        v19 = sub_1404f1820(a2, (uint32_t)v23, v6, v6->f0xe0_8);
    }
    return v19;
}
