/* sub_14103eb00 @ 0x14103eb00
 * 677 bytes, 34 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103eb5d sub_14105ce20
 *   0x14103eb84 sub_141040130
 *   0x14103eb9f sub_141039050
 *   0x14103ebc4 sub_141037610
 *   0x14103ec55 sub_14103bd90
 *   0x14103ecee (indirect)
 *   0x14103ed89 sub_14103ef30
 * tail calls:
 *   sub_14104b5a0
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103eb00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103eb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[88];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[6];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103eb00_0) == 332, "");

struct s_14103bd90_3; /* likely: accessed elsewhere (types.h) */

struct s_14103bd90_0; /* likely: accessed elsewhere (types.h) */

struct s_14103eb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103eb00_32) == 137, "");

struct s_14103eb00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[56];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103eb00_33) == 86, "");

// 0x14103eb00 sub_14103eb00 (677 bytes)
// likely: that there is no result (heuristic)
void sub_14103eb00(struct s_14103eb00_0 *a1)
{
    int32_t v1, v10, v15, v17;
    uint64_t v2, v4, v7, v8, v9, v14, v16, v20, v21, v22, v24;
    uint32_t v3, v11, v18, v19, v26, v28;
    void *v5, *v6, *v12, *v25;
    struct s_14103bd90_3 *v13;
    struct s_14103eb00_32 *v23;
    struct s_14103eb00_33 *v27;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0xc8_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 << 5;
        v3 = v1;
        do {
            v4 = v2 + a1->f0xc0_64;
            if (*(uint32_u *)(v4 + 12) != 17) goto continue_b7;
            v5 = (void *)a1 + 208;
            sub_14105ce20(v5, *(uint64_u *)*(uint64_u *)(v4 + 24));
            v6 = (void *)a1->f0xc0_64;
            v7 = ((uint64_t)v3 << 5) + (uint64_t)v6;
            v8 = (uint64_t)v6 - 32 + ((uint64_t)a1->f0xc8_32 << 5);
            if (v7 < v8) {
                sub_141040130(v7, v8);
            }
            sub_141039050(a1->f0xc0_64 - 32 + ((uint64_t)a1->f0xc8_32 << 5), 0);
            a1->f0xc8_32 = a1->f0xc8_32 - 1;
            if ((int32_t)v3 < (int32_t)a1->f0xc8_32) {
                v9 = sub_141037610(v5, *(uint64_u *)*(uint64_u *)(v2 + a1->f0xc0_64 + 24));
                *(uint32_u *)(a1->f0xe0_64 + ((int64_t)(int32_t)v9 << 2)) = v3;
            }
        continue_b7:
            v10 = v3 - 1;
            v2 = v2 - 32;
            v3 = v10;
        } while ((int32_t)v3 > -1);
    }
    if (a1->f0xb0_32 >= 2) {
        v11 = 1;
        v12 = (void *)a1 + 208;
        v13 = (void *)a1 + 192;
        do {
            sub_14103bd90(*(uint64_u *)(a1->f0xa8_64 + (uint64_t)v11 * 24 + 8), a1, (uint8_t)v11, v13, v12, &shadow_1, &shadow_2, &shadow_0);
            v13 = (struct s_14103bd90_3 *)shadow_1;
            v12 = (void *)shadow_2;
            if (shadow_0 == 0) goto continue_14103ec99;
            if ((int32_t)v11 < 1) goto continue_14103ec99;
            v14 = 0;
            v15 = 0;
            do {
                v16 = v14 + a1->f0xa8_64;
                if (*(uint32_u *)v16 == v11) {
                    *(uint32_u *)v16 = v15;
                }
                v17 = v15 + 1;
                v14 = v14 + 24;
                v15 = v17;
            } while (v15 < (int32_t)v11);
        continue_14103ec99:
            v18 = v11 + 1;
            v11 = v18;
        } while (v11 < a1->f0xb0_32);
    }
    v19 = a1->f0xc8_32;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = a1->f0xc0_64 + v20;
            v23 = *(ptr_u *)(v22 + 24);
            *(uint64_u *)v22 = 0;
            *(uint16_u *)(v22 + 18) = 0;
            *(uint32_u *)(v22 + 12) = 17;
            v24 = v23->f0x68_64;
            if (v24 != 0) {
                v25 = (void *)v23->f0x60_64;
                v23->f0x70_32 = 0;
                VCALL(v25, 2)(v25, v24) /* likely */;
                v23->f0x68_64 = 0;
                v23->f0x74_32 = 0;
            }
            if (v23->f0x88_8 == 0) {
                v23->f0x80_64 = 0;
            }
            v20 = v20 + 32;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    a1->f0x148_32 = a1->f0xc8_32 == 0 ? (uint32_t)4 : 1;
    if (a1->f0x140_16 != 0 || a1->f0xb0_32 < 2) {
        sub_14104b5a0(a1); return;
    }
    v26 = 1;
    do {
        v27 = *(ptr_u *)(a1->f0xa8_64 + (uint64_t)v26 * 24 + 8);
        if (v27->f0x18_32 != 0 && v27->f0x54_16 == 0) {
            a1->f0x148_32 = 1;
            sub_14103ef30(v27);
        }
        v28 = v26 + 1;
        v26 = v28;
    } while (v26 < a1->f0xb0_32);
    sub_14104b5a0(a1); return;
}
