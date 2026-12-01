/* sub_140b9e6d0 @ 0x140b9e6d0
 * 381 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9e765 sub_1405b61e0
 *   0x140b9e771 sub_1405ba710
 *   0x140b9e7a7 sub_1402d7bd0
 *   0x140b9e7c6 sub_140324c10
 *   0x140b9e813 sub_140b9e6d0
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: void sub_140b9e6d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9e6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_140b9e6d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e6d0_0) == 208, "");

struct s_140b9e6d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e6d0_2) == 16, "");

struct s_140b9e6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140b9e6d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e6d0_32) == 280, "");

struct s_140b9e6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b9e6d0_34 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140b9e6d0_33 * */
    uint8_t _pad_0xa8[32];
    uint64_t f0xc8_64; /* struct s_140b9e6d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e6d0_33) == 208, "");

struct s_140b9e6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e6d0_34) == 492, "");

struct s_140b9e6d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b9e6d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9e6d0_35) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140b9e6d0 sub_140b9e6d0 (381 bytes)
// likely: that there is no result (heuristic)
void sub_140b9e6d0(struct s_140b9e6d0_0 *a1, uint32_t a2, struct s_140b9e6d0_2 *a3)
{
    uint32_t v1, v12;
    int32_t v2, v6, v7, v8, v9, v13;
    struct s_140b9e6d0_33 *v3;
    uint64_t v4, v10, v11;
    struct s_140b9e6d0_35 *v5;

    v1 = a2 + a1->f0x98_32;
    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0xc8_64 + 272);
        if (v3 == NULL) goto continue_b21;
        do {
            v4 = v3->f0x50_64 + 488;
            if ((*(uint32_u *)v4 & 0x10000) == 0) {
                if (v3 != NULL && (*(uint32_u *)v4 & 0x100000) != 0) {
                    sub_140b9e6d0(v3, v2 * a1->f0x74_32 + v1, a3) /* likely */;
                }
            } else {
                v5 = (struct s_140b9e6d0_35 *)v3->f0xc8_64;
                if (v5 == NULL) goto continue_b20;
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                }
                while ((uint64_t)v5 != *(uint64_u *)&g_1424f7ea8) {
                    v5 = (struct s_140b9e6d0_35 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b20;
                }
                v6 = a3->f0x8_32;
                v7 = a3->f0xc_32;
                v8 = v6 + 1;
                a3->f0x8_32 = v8;
                if (v8 > v7) {
                    v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 16);
                    a3->f0xc_32 = v9;
                    v10 = a3->f0x0_64;
                    if (v10 != 0 || v9 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
                    }
                }
                v11 = ((int64_t)v6 << 4) + a3->f0x0_64;
                if (v11 != 0) {
                    v12 = v2 * a1->f0x74_32 + v3->f0x98_32 + v1;
                    *(ptr_u *)(v11 + 8) = v3;
                    *(uint32_u *)v11 = v12;
                }
            }
        continue_b20:
            v3 = (struct s_140b9e6d0_33 *)v3->f0xa0_64;
        } while (v3 != NULL);
    continue_b21:
        v13 = v2 + 1;
        v2 = v13;
    } while (v2 < (int32_t)a1->f0x70_32);
    return;
}
