/* sub_14168d920 @ 0x14168d920
 * 504 bytes, 25 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168d97a (indirect)
 *   0x14168d9fe (indirect)
 *   0x14168da70 (indirect)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168d920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168d920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[96];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[116];
    uint64_t f0x120_64; /* struct s_14168d920_32 * */
    uint8_t _pad_0x128[96];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[156];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64; /* pointer */
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d920_0) == 600, "");

struct s_14168d920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d920_32) == 53, "");

// 0x14168d920 sub_14168d920 (504 bytes)
// likely: the result (heuristic)
uint64_t sub_14168d920(struct s_14168d920_0 *a1, void *a2)
{
    uint64_t v1, v5, v12, v15, v16, v18, v21;
    uint32_t v2, v11, v13, v20, v22, v23, v24, v25;
    int32_t v3, v4, v8, v10, v14;
    struct s_14168d920_32 *v6;
    void *v7, *v9;
    int64_t v17, v19;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x228_64;
    v2 = a1->f0x188_32 - 1;
    for (;;) {
        v3 = a1->f0x9c_32;
        v4 = a1->f0xa4_32;
        if (v3 >= v4 && (v3 != v4 || a1->f0xa0_32 > a1->f0xa8_32)) break;
        v5 = VCALL(&a1->f0x238_64, 0)(a1) /* likely */;
        if ((uint32_t)v5 == 0) {
            return v5;
        }
    }
    v6 = (struct s_14168d920_32 *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        a1->f0xa8_32 = a1->f0xa8_32 + 1;
        return (uint32_t)((int32_t)-(int32_t)(a1->f0xa8_32 < a1->f0x188_32) + 4);
    }
    v7 = a2;
    v8 = 0;
    v9 = a2;
    v10 = 0;
    do {
        if (v6->f0x34_8 == 0) goto continue_b21;
        v11 = v6->f0xc_32;
        v12 = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)(v7 + (v1 - (uint64_t)a2 + 136)), a1->f0xa8_32 * v11, v11, 0) /* likely */;
        local_68 = v12;
        if (a1->f0xa8_32 >= v2) {
            v13 = v6->f0x20_32 % v6->f0xc_32;
            v14 = v13 == 0 ? v6->f0xc_32 : v13;
        } else {
            v14 = v6->f0xc_32;
        }
        v15 = *(uint64_u *)v7;
        v16 = a1->f0x250_64 - (uint64_t)a2;
        v17 = v14;
        local_60 = v17;
        v18 = *(uint64_u *)(v7 + v16 + 8);
        if (v14 >= 1) {
            v19 = 0;
            v20 = v6->f0x1c_32;
            do {
                v21 = *(uint64_u *)(v12 + (v19 << 3));
                if (v20 == 0) goto continue_b18;
                v22 = 0;
                v23 = 0;
                do {
                    ((fn_t)v18)(a1, v6, v21, v15, v22) /* likely */;
                    v24 = v6->f0x1c_32;
                    v25 = v23 + 1;
                    v22 = v22 + v6->f0x24_32;
                    v21 = v21 + 128;
                    v23 = v25;
                } while (v23 < v24);
                v20 = v24;
            continue_b18:
                v19 = v19 + 1;
                v15 = v15 + ((int64_t)(int32_t)v6->f0x28_32 << 3);
            } while (v19 < v17);
            v8 = v10;
            v7 = v9;
        }
    continue_b21:
        v10 = v8 + 1;
        v7 = v7 + 8;
        v6 = (void *)v6 + 96;
        v8 = v10;
        v9 = v7;
    } while (v8 < (int32_t)a1->f0x38_32);
    a1->f0xa8_32 = a1->f0xa8_32 + 1;
    return (uint32_t)((int32_t)-(int32_t)(a1->f0xa8_32 < a1->f0x188_32) + 4);
}
