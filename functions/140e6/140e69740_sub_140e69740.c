/* sub_140e69740 @ 0x140e69740
 * 595 bytes, 34 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e697c8 memmove (import)
 *   0x140e697dc sub_1402d7bd0
 *   0x140e69800 sub_140324c10
 *   0x140e6986d sub_14039d920
 *   0x140e69893 sub_1402ea820
 *   0x140e698e5 (indirect)
 *   0x140e6990c memmove (import)
 *   0x140e69920 sub_1402d7bd0
 *   0x140e69944 sub_140324c10
 *   0x140e6996b (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e55800 u"Timed out waiting for login to Psynet"
 * globals:
 *   0x142512678 g_142512678 read 8
 * interface:
 *   signature: void sub_140e69740(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e69740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e69740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[28];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[96];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69740_0) == 265, "");

struct s_140e69740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69740_32) == 121, "");

struct s_140e69740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69740_33) == 121, "");

struct s_140e69740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69740_34) == 440, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140e69740 sub_140e69740 (595 bytes)
// likely: that there is no result (heuristic)
void sub_140e69740(struct s_140e69740_0 *a1)
{
    int32_t v1, v2, v3, v5, v9, v10, v12, v13, v15, v18, v19, v21, v22, v25, v27, v29;
    uint64_t v4, v6, v11, v14, v16, v20, v24, v26, v28;
    void *v7, *v8, *v23;
    uint128_t v17;

    v1 = a1->f0xa0_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = (int64_t)v2 << 5;
        v5 = v2;
        v6 = (int64_t)v1 << 5;
        do {
            v7 = (void *)a1->f0x98_64;
            v8 = v7 + v4;
            if ((*(uint8_t *)(*(uint64_u *)v8 + 120) & 4) == 0) goto continue_b10;
            v9 = ~v5 + a1->f0xa0_32;
            if (v9 != 0) {
                memmove(v8, v7 + v6, (int64_t)v9 << 5, v7) /* likely */;
            }
            a1->f0xa0_32 = a1->f0xa0_32 - 1;
            v10 = (uint32_t)sub_1402d7bd0(a1->f0xa0_32, a1->f0xa4_32, 32);
            if ((uint32_t)v10 == a1->f0xa4_32) goto continue_b10;
            a1->f0xa4_32 = v10;
            v11 = a1->f0x98_64;
            if (v11 != 0 || v10 >= 1) {
                a1->f0x98_64 = sub_140324c10(v11, (uint32_t)(v10 << 5), 8) /* likely */;
            }
        continue_b10:
            v12 = v5 - 1;
            v4 = v4 - 32;
            v5 = v12;
            v6 = v6 - 32;
        } while (v5 > -1);
        v3 = a1->f0xa0_32;
    }
    v13 = v3;
    if ((a1->f0x108_8 & 1) == 0) {
        if (v3 >= 1) {
            v14 = 0;
            v15 = 0;
            do {
                v16 = v14 + a1->f0x98_64;
                if ((*(uint8_t *)(*(uint64_u *)v16 + 120) & 2) == 0) goto continue_b18;
                v17 = v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)(v16 + 12) + a1->f0x78_f32));
                if (as_f64((uint64_t)sub_14039d920()) > as_f64((uint64_t)v17)) {
                    *(uint64_u *)(v16 + 24) = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 432), u"Timed out waiting for login to Psynet", 0xffffffff);
                }
            continue_b18:
                v18 = a1->f0xa0_32;
                v19 = v15 + 1;
                v14 = v14 + 32;
                v15 = v19;
            } while (v15 < v18);
            v13 = v18;
        }
    }
    if (v13 < 1) {
        VCALL(a1, 79)(a1) /* likely */;
        return;
    }
    v20 = 0;
    v21 = 0;
    v22 = 1;
    do {
        v23 = (void *)(a1->f0x98_64 + v20);
        v24 = *(uint64_u *)(v23 + 24);
        if (v24 == 0) goto continue_b30;
        VCALL(a1, 81)(a1, v23, v24) /* likely */;
        v25 = ~v21 + a1->f0xa0_32;
        if (v25 != 0) {
            v26 = a1->f0x98_64;
            memmove(v20 + v26, ((int64_t)v22 << 5) + v26, (int64_t)v25 << 5) /* likely */;
        }
        a1->f0xa0_32 = a1->f0xa0_32 - 1;
        v27 = (uint32_t)sub_1402d7bd0(a1->f0xa0_32, a1->f0xa4_32, 32);
        if ((uint32_t)v27 != a1->f0xa4_32) {
            a1->f0xa4_32 = v27;
            v28 = a1->f0x98_64;
            if (v28 != 0 || v27 >= 1) {
                a1->f0x98_64 = sub_140324c10(v28, (uint32_t)(v27 << 5), 8) /* likely */;
            }
        }
        v21 = v21 - 1;
        v22 = v22 - 1;
        v20 = v20 - 32;
    continue_b30:
        v29 = v21 + 1;
        v20 = v20 + 32;
        v21 = v29;
        v22 = v22 + 1;
    } while (v21 < (int32_t)a1->f0xa0_32);
    VCALL(a1, 79)(a1) /* likely */;
    return;
}
