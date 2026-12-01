/* sub_1415d0ed0 @ 0x1415d0ed0
 * 611 bytes, 15 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d0f12 sub_141613380
 *   0x1415d0f1d sub_14165b0e0
 *   0x1415d0f30 sub_1413c5580
 *   0x1415d0fae sub_141650600
 *   0x1415d0fb5 sub_141650390
 *   0x1415d0fcd sub_1415ca250
 *   0x1415d110f (indirect)
 *   0x1415d1121 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415d0ed0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d0ed0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0ed0_2) == 100, "");

struct s_1415d0ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d0ed0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    union { uint64_t f0x78_64; double f0x78_f64; };
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    union { uint64_t f0x98_64; double f0x98_f64; };
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0ed0_0) == 200, "");

struct s_1415d0ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0ed0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d0ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0ed0_33) == 28, "");

// 0x1415d0ed0 sub_1415d0ed0 (611 bytes)
// likely: that there is no result (heuristic)
void sub_1415d0ed0(struct s_1415d0ed0_0 *a1, uint64_t a2, struct s_1415d0ed0_2 *a3)
{
    uint32_t v1, v3, v22;
    int64_t v2;
    uint128_t v4, v9, v11, v14, v17, v19;
    double v5, v6;
    void *v7;
    uint64_t v8, v10, v12, v13, v15, v16, v18;
    struct s_141613380_2 *v20;
    struct s_1415d0ed0_33 *v21;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 != NULL) {
        v1 = 0;
        v2 = 0;
        do {
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)local_a8 = 0;
            if (v1 >= a3->f0x60_32) {
                v3 = 0;
            } else {
                *(uint64_u *)local_78 = *(uint64_u *)(v2 + a3->f0x58_64);
                v4 = *(uint128_u *)local_78;
                *(uint32_u *)local_a8 = 4;
                *(uint128_u *)local_98 = v4;
                v3 = 4;
            }
            *(uint64_u *)((void *)a1 + v2 + 64) = *(uint64_u *)local_98;
            if ((uint8_t)(v3 & 0x1f) < 10) goto continue_b10;
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(local_a8);
            } else {
                sub_141650600(local_a8);
            }
        continue_b10:
            v2 = v2 + 8;
            v1 = v1 + 1;
        } while (v2 < 128);
        sub_1415ca250((void *)a1 + 64);
        v5 = a1->f0x98_f64 * 20.0;
        a1->f0x58_f64 = a1->f0x58_f64 * 20.0;
        v6 = a1->f0x78_f64 * 20.0;
        a1->f0x98_f64 = v5;
        a1->f0x78_f64 = v6;
        v7 = (void *)a1->f0xc0_64;
        if (v7 != NULL) {
            v8 = v_fconvert64to32x2((uint128_t)a1->f0x48_64);
            *(uint32_u *)local_a8 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
            v9 = a1->f0x50_64;
            *(uint32_u *)&local_a8[4] = v8;
            v10 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
            *(uint32_u *)&local_a8[8] = v_fconvert64to32x2(v9);
            v11 = a1->f0x60_64;
            *(uint32_u *)&local_a8[12] = v10;
            v12 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
            *(uint32_u *)local_98 = v_fconvert64to32x2(v11);
            v13 = v_fconvert64to32x2((uint128_t)a1->f0x70_64);
            *(uint32_u *)&local_98[4] = v12;
            v14 = a1->f0x78_64;
            *(uint32_u *)&local_98[8] = v13;
            v15 = v_fconvert64to32x2((uint128_t)a1->f0x80_64);
            *(uint32_u *)&local_98[12] = v_fconvert64to32x2(v14);
            v16 = v_fconvert64to32x2((uint128_t)a1->f0x88_64);
            *(uint32_u *)local_88 = v15;
            v17 = a1->f0x90_64;
            *(uint32_u *)&local_88[4] = v16;
            v18 = v_fconvert64to32x2((uint128_t)a1->f0x98_64);
            *(uint32_u *)&local_88[8] = v_fconvert64to32x2(v17);
            local_68 = *(uint128_u *)local_a8;
            *(uint32_u *)&local_88[12] = v18;
            v19 = *(uint128_u *)local_98;
            local_48 = *(uint128_u *)local_88;
            local_58 = v19;
            VCALL(v7, 5)(v7, &local_68, 20.0) /* likely */;
        }
    } else {
        v20 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v20, sub_141613380(local_78, 1009, v20));
        v21 = *(ptr_u *)&local_78[8];
        v22 = v21->f0x18_32;
        v21->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v21);
        }
    }
    return;
}
