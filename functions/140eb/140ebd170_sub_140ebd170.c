/* sub_140ebd170 @ 0x140ebd170
 * 511 bytes, 29 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebd1a5 sub_14053af80
 *   0x140ebd1b1 sub_14053e2c0
 *   0x140ebd205 (indirect)
 *   0x140ebd216 _isnan (import)
 *   0x140ebd22f _finite (import)
 *   0x140ebd244 _isnan (import)
 *   0x140ebd259 _finite (import)
 *   0x140ebd26e _isnan (import)
 *   0x140ebd283 _finite (import)
 *   0x140ebd29c sub_140412cd0
 *   0x140ebd2cb sub_1408db2a0
 *   0x140ebd2d7 sub_1408ddd90
 *   0x140ebd341 sub_140ebd170
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_140ebd170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee3da0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140ebd170_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ebd170_32 * */
    uint8_t _pad_0x58[88];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[208];
    uint8_t f0x18c_8;
    uint8_t _pad_0x18d[699];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd170_1) == 1108, "");

struct s_140ebd170_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd170_2) == 28, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ebd170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebd170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd170_32) == 136, "");

struct s_140ebd170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebd170_33) == 28, "");

// 0x140ebd170 sub_140ebd170 (511 bytes)
// likely: that there is no result (heuristic)
void sub_140ebd170(void *a1, struct s_140ebd170_1 *a2, struct s_140ebd170_2 *a3)
{
    void *v1, *v4;
    struct s_140ebd170_32 *v2, *v5;
    struct s_140ebd170_33 *v3;
    uint64_t v6;
    int32_t v7, v8;
    uint8_t local_28[32];

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f66d0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(ptr_u *)&g_1424f66d0;
        if (v1 == NULL) goto L_b8;
    }
    v2 = (struct s_140ebd170_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_140ebd170_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_b8:
    if ((a2->f0x18c_8 & 8) == 0) {
        VCALL(a2, 98)(a2, v1) /* likely */;
        if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0xb0_32)) /* likely */ == 0) {
            if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0xb0_32)) /* likely */ != 0) {
                if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0xb4_32)) /* likely */ == 0) {
                    if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0xb4_32)) /* likely */ != 0) {
                        if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0xb8_32)) /* likely */ == 0) {
                            if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0xb8_32)) /* likely */ != 0) {
                                v3 = (struct s_140ebd170_33 *)sub_140412cd0(a3, local_28, (void *)a2 + 164);
                                *(uint128_u *)a3 = *(uint128_u *)v3;
                                a3->f0x10_64 = v3->f0x10_64;
                                a3->f0x18_32 = v3->f0x18_32;
                            }
                        }
                    }
                }
            }
        }
        v4 = *(ptr_u *)&g_1424ff820;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v4 = *(ptr_u *)&g_1424ff820;
            if (v4 == NULL) goto L_b22;
        }
        v5 = (struct s_140ebd170_32 *)a2->f0x50_64;
        if (v5 == NULL) {
            return;
        }
        while (v5 != v4) {
            v5 = (struct s_140ebd170_32 *)v5->f0x80_64;
            if (v5 == NULL) {
                return;
            }
        }
    L_b22:
        if ((int32_t)a2->f0x450_32 >= 1) {
            v6 = 0;
            v7 = 0;
            do {
                sub_140ebd170(a1, *(uint64_u *)(v6 + a2->f0x448_64), a3) /* likely */;
                v8 = v7 + 1;
                v6 = v6 + 56;
                v7 = v8;
            } while (v7 < (int32_t)a2->f0x450_32);
        }
    }
    return;
}
