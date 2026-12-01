/* sub_141089a00 @ 0x141089a00
 * 397 bytes, 28 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141089a62 Sleep (import)
 *   0x141089aca sub_141089b90
 *   0x141089b29 sub_1410898b0
 *   0x141089b66 sub_14108a050
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425194f0 g_1425194f0 read|write|addr|indexed 4
 *   0x1425194f8 g_1425194f8 read|write|addr|indexed 8
 *   0x142519500 g_142519500 read|write|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_141089a00(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141089a00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3296];
    uint64_t f0xce0_64; /* struct s_141089a00_32 * */
    uint64_t f0xce8_64;
    uint8_t _pad_0xcf0[32];
    uint64_t f0xd10_64;
    uint8_t _pad_0xd18[9208];
    uint64_t f0x3110_64; /* struct s_141089a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089a00_16) == 12568, "");

struct s_141089a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141089a00_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* struct s_141089a00_33 * */
    uint64_t f0x50_64; /* struct s_141089a00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089a00_32) == 88, "");

struct s_141089a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141089a00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089a00_33) == 88, "");

struct s_141089a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141089a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089a00_34) == 80, "");

// 0x141089a00 sub_141089a00 (397 bytes)
// likely: the result (heuristic)
struct s_141089a00_16 *sub_141089a00(int32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v7, v9, v14;
    uint32_t v3, v4, v5, v6, v11;
    struct s_141089a00_16 *v8;
    struct s_141089a00_32 *v10, *v12;
    struct s_141089a00_33 *v13;
    struct s_141089a00_34 *v15;

    v1 = (int64_t)a1 * 1592;
    v2 = v1 + (uint64_t)g_1425194f0;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 == 0 ? 1 : v3;
    if (-v3 != 0) {
        v4 = 1000;
        for (;;) {
            if (v4 == 0) break;
            pause();
            v5 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v5 == 0 ? 1 : v5;
            if (-v5 == 0) {
                if (v4 != 1) goto L_b7;
                break;
            }
            v4 = v4 - 1;
        }
        do {
            Sleep(1) /* likely */;
            v6 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v6 == 0 ? 1 : v6;
        } while (-v6 != 0);
    }
L_b7:
    if (a2 == 0) {
        v7 = v1 + (uint64_t)g_1425194f8;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            *(uint64_u *)v7 = v8->f0xd10_64;
            goto L_b14;
        }
        *(uint64_u *)v7 = 0;
    }
    v9 = v1 + (uint64_t)g_142519500;
    v8 = *(ptr_u *)v9;
    if (v8 == NULL) {
        *(uint64_u *)v9 = 0;
        v8 = (struct s_141089a00_16 *)sub_141089b90((uint32_t)a1);
    } else {
        *(uint64_u *)v9 = v8->f0xd10_64;
    }
L_b14:
    *(uint32_u *)v2 = 0;
    v10 = (struct s_141089a00_32 *)v8->f0xce0_64;
    v8->f0xce0_64 = 0;
    if (v10 == NULL) {
        return v8;
    }
    do {
        v11 = v10->f0xc_32;
        v12 = (struct s_141089a00_32 *)v10->f0x0_64;
        if (v11 > 125) {
            if (v11 == -1) {
                sub_1410898b0((uint32_t)a1, v10);
                goto continue_b26;
            }
            v8->f0xce8_64 = v8->f0xce8_64 - 1;
            v13 = (struct s_141089a00_33 *)v10->f0x48_64;
            if (v8->f0x3110_64 == (uint64_t)v10) {
                v8->f0x3110_64 = (uint64_t)v13;
                sub_14108a050((uint32_t)a1, v8, v10);
                goto continue_b26;
            }
        } else {
            v8->f0xce8_64 = v8->f0xce8_64 - 1;
            v13 = (struct s_141089a00_33 *)v10->f0x48_64;
            v14 = (uint64_t)v8 + ((uint64_t)v10->f0xc_32 << 3) + 0x2d20;
            if (*(uint64_u *)v14 == (uint64_t)v10) {
                *(ptr_u *)v14 = v13;
                sub_14108a050((uint32_t)a1, v8, v10);
                goto continue_b26;
            }
        }
        v15 = (struct s_141089a00_34 *)v10->f0x50_64;
        v15->f0x48_64 = (uint64_t)v13;
        if (v13 == NULL) {
            sub_14108a050((uint32_t)a1, v8, v10);
        } else {
            v13->f0x50_64 = (uint64_t)v15;
            sub_14108a050((uint32_t)a1, v8, v10);
        }
    continue_b26:
        v10 = v12;
    } while (v10 != NULL);
    return v8;
}
