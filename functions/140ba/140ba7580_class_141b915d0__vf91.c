/* class_141b915d0::vf91 @ 0x140ba7580
 * name: class_141b915d0::vf91 (vtable); C name class_141b915d0__vf91
 * 593 bytes, 27 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba759a sub_1405c46f0
 *   0x140ba7682 memmove (import)
 *   0x140ba779a (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d62d48 u"Actor Destroyed"
 * class: class_141b915d0 (slot 91, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 91 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 91 of 0x141b92480 vtable_141b92480 [code]
 *   slot 91 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 91 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i64@rax class_141b915d0__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

struct s_140ba7580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7580_1) == 252, "");

struct s_140ba7580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45304];
    uint64_t f0xb0f8_64; /* pointer */
    uint32_t f0xb100_32;
    uint8_t _pad_0xb104[4];
    uint64_t f0xb108_64; /* pointer */
    uint8_t _pad_0xb110[56];
    uint64_t f0xb148_64;
    uint32_t f0xb150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7580_32) == 45396, "");

struct s_140ba7580_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7580_33) == 204, "");

// 0x140ba7580 class_141b915d0__vf91 (593 bytes)
// likely: the result (heuristic)
uint64_t class_141b915d0__vf91(struct class_141b915d0 *this, struct s_140ba7580_1 *a2)
{
    int32_t v1, v6, v7, v10, v14, v16, v25, v28;
    int64_t v2, v3, v8;
    void *v4, *v12, *v27, *v30, *v33;
    struct s_140ba7580_32 *v5;
    uint32_t v9, v11, v17, v18, v19, v20, v21, v22, v23, v26, v31;
    bool v13;
    uint64_t v15, v24, v29;
    struct s_140ba7580_33 *v32;

    sub_1405c46f0((void *)this + 432, a2);
    v1 = this->f0xc8_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = v1;
    v3 = v1;
    do {
        v4 = (void *)this->f0xc0_64;
        v5 = *(ptr_u *)(v4 + (v2 << 3));
        if ((a2->f0xf8_32 & 0x80000) != 0) {
            v6 = v5->f0xb100_32;
            if (v6 != 0) {
                v4 = (void *)v5->f0xb0f8_64;
                v7 = 0;
                v8 = 0;
                v9 = *(uint64_u *)v4 != (uint64_t)a2;
                v10 = 0;
                do {
                    v8 = v8 + 1;
                    v11 = v7 + 1;
                    if (v8 < v6) {
                        v12 = (void *)(v5->f0xb0f8_64 + (v8 << 3));
                        for (;;) {
                            v13 = *(uint64_u *)v12 != (uint64_t)a2;
                            if (v9 != v13) {
                                v4 = (void *)(uint64_t)v13;
                                break;
                            }
                            v11 = v11 + 1;
                            v8 = v8 + 1;
                            if (v8 >= v6) {
                                v4 = (void *)(uint64_t)v13;
                                break;
                            }
                            v12 = v12 + 8;
                        }
                    }
                    v14 = v11 - v7;
                    if (v9 == 0) goto continue_b13;
                    if (v10 != v7) {
                        v15 = v5->f0xb0f8_64;
                        v4 = (void *)memmove(v15 + ((int64_t)v10 << 3), v15 + ((int64_t)v7 << 3), (int64_t)v14 << 3) /* likely */;
                    }
                    v10 = v10 + v14;
                continue_b13:
                    v7 = v11;
                    v9 = v9 ^ 1;
                } while (v8 < v6);
                v5->f0xb100_32 = v10;
                v2 = v3;
            }
        }
        v16 = v5->f0xb150_32;
        if (v16 == 0) goto continue_b24;
        v17 = (0x9e3779b9 - (uint32_t)(uint64_t)a2) ^ ((uint32_t)(uint64_t)a2 << 8);
        v18 = -(uint32_t)(v17 + (uint64_t)a2) ^ (v17 >> 13);
        v19 = ((uint32_t)(uint64_t)a2 - v18 - v17) ^ (v18 >> 12);
        v20 = (v17 - v19 - v18) ^ (v19 << 16);
        v21 = (v18 - v19 - v20) ^ (v20 >> 5);
        v22 = (v19 - v21 - v20) ^ (v21 >> 3);
        v23 = (v22 << 10) ^ (v20 - v22 - v21);
        v24 = v5->f0xb148_64;
        v25 = v21 - v23 - v22;
        v26 = *(uint32_u *)(((v24 == 0 ? (uint64_t)v5 + 0xb140 : 0) | v24) + (((v25 ^ ((uint64_t)v23 >> 15)) & ((int64_t)v16 - 1)) << 2));
        if (v26 == -1) {
            v4 = (void *)(uint64_t)v26;
            goto continue_b24;
        }
        v27 = (void *)v5->f0xb108_64;
        v28 = v26;
        for (;;) {
            v29 = v28;
            v4 = (void *)(v29 * 3);
            v30 = v27 + v29 * 24;
            if (*(uint64_u *)v30 == (uint64_t)a2) break;
            v31 = *(uint32_u *)(v30 + 16);
            if (v31 == -1) {
                v4 = (void *)(uint64_t)v31;
                goto continue_b24;
            }
            v28 = v31;
        }
        if (v30 == NULL) goto continue_b24;
        v32 = *(ptr_u *)(v30 + 8);
        if (v32 != NULL) {
            v33 = (void *)v32->f0x0_64;
            v32->f0xc8_32 = v32->f0xc8_32 & 0xffffffdf;
            v4 = (void *)VTCALL(v33, 80)(v32, u"Actor Destroyed", v24, (uint32_t)v25) /* likely */;
        }
    continue_b24:
        v2 = v2 - 1;
        v3 = v2;
    } while (v3 > -1);
    return (uint64_t)v4;
}
