/* sub_14075c9a0 @ 0x14075c9a0
 * 498 bytes, 29 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075ca5f (indirect)
 *   0x14075ca83 (indirect)
 *   0x14075cad4 sub_14094d270
 *   0x14075cae3 sub_1405d8570
 *   0x14075cb7f sub_140324c10
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14075c9a0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14075c9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[4];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c9a0_0) == 488, "");

struct s_14075c9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[72];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[32];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c9a0_32) == 252, "");

struct s_14075c9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c9a0_33) == 153, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x14075c9a0 sub_14075c9a0 (498 bytes)
// likely: that there is no result (heuristic)
void sub_14075c9a0(struct s_14075c9a0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v8, v14;
    uint32_t v2, v5, v6, v7, v13;
    int32_t v3, v9, v11, v12;
    struct s_14075c9a0_32 *v4;
    struct s_14075c9a0_33 *v10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if ((int32_t)a1->f0x1d8_32 >= 1) {
        v1 = 0;
        v2 = a3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x1d0_64 + v1);
            if (v4 == NULL) goto continue_b22;
            v5 = v4->f0xf8_32;
            if (((v5 >> 5) & 1) == a1->f0x1e4_32) goto continue_b22;
            if (((uint8_t)v5 & 0x10) != 0 || (v4->f0x10_64 & 0x2000000000000000) != 0 || ((uint8_t)v5 & 0x81) != 0) goto continue_b22;
            v6 = (uint32_t)VCALL(v4, 94)(v4, 0x2000000000000000, v2) /* likely */;
            if (v6 == 1) {
                if (v2 != v6) {
                    v7 = 1;
                } else if ((uint32_t)VCALL(v4, 112)(v4) /* likely */ != 0) {
                    v7 = 1;
                } else {
                    v7 = 0;
                }
                if ((int32_t)v4->f0x88_32 >= 1) {
                    v8 = 0;
                    v9 = 0;
                    do {
                        v10 = *(ptr_u *)(v8 + v4->f0x80_64);
                        if (v10 == NULL) goto continue_b19;
                        if (v7 == 0) {
                            if ((v10->f0x98_8 & 2) == 0) goto continue_b19;
                            if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) goto continue_b19;
                        }
                        sub_1405d8570(v10);
                    continue_b19:
                        v11 = v9 + 1;
                        v8 = v8 + 8;
                        v9 = v11;
                    } while (v9 < (int32_t)v4->f0x88_32);
                    v2 = shadow_2;
                }
            }
        continue_b22:
            v12 = v3 + 1;
            v1 = v1 + 8;
            v3 = v12;
        } while (v3 < (int32_t)a1->f0x1d8_32);
    }
    v13 = a1->f0x1dc_32;
    a1->f0x1d8_32 = 0;
    if (v13 != 0) {
        a1->f0x1dc_32 = 0;
        v14 = a1->f0x1d0_64;
        if (v14 != 0) {
            a1->f0x1d0_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    return;
}
