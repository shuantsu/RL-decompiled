/* sub_141214cb0 @ 0x141214cb0
 * 461 bytes, 25 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141214cc4 __chkstk
 *   0x141214cd8 sub_141214820
 *   0x141214d14 memset (import)
 *   0x141214d76 sub_141214820
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141214cb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214cb0_0) == 24, "");

// 0x141214cb0 sub_141214cb0 (461 bytes)
// likely: the result (heuristic)
int32_t sub_141214cb0(struct s_141214cb0_0 *a1, void *a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v6;
    int32_t v2, v5, v8, v9;
    uint128_t v3;
    uint64_t v4, v10, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v7;
    bool v12;
    uint8_t local_38[16];
    uint8_t local_28[8];

    __chkstk();
    v1 = a3;
    v2 = (int32_t)((uint32_t)sub_141214820(a1) + 7) / 8;
    if (a3 != -1) {
        if (a3 < v2) {
            v3 = *(uint128_u *)a1;
            v4 = a1->f0x10_64;
            *(uint128_u *)local_38 = v3;
            v5 = v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            *(uint64_u *)local_28 = v4;
            if (v5 < 1) {
                v6 = v5;
            } else {
                v7 = (void *)(*(uint64_u *)local_38 + ((int64_t)v5 << 3));
                v6 = v5;
                for (;;) {
                    v7 = v7 - 8;
                    if (*(uint64_u *)v7 != 0) break;
                    v8 = v6 - 1;
                    if (v8 <= 0) {
                        v6 = v8;
                        break;
                    }
                    v6 = v8;
                }
                *(uint32_u *)&local_38[8] = v6;
            }
            *(uint32_u *)local_28 = v6 == 0 ? 0 : *(uint32_u *)local_28;
            if (a3 < (int32_t)((uint32_t)sub_141214820(local_38) + 7) / 8) {
                return 0xffffffff;
            }
        }
    } else {
        v1 = v2;
    }
    v9 = a1->f0xc_32 << 3;
    if (v9 != 0) {
        v10 = (int64_t)v9 - 1;
        v11 = (int32_t)(a1->f0x8_32 << 3);
        v12 = a4 != 0;
        if (!v12) {
            a2 = a2 + (int32_t)v1;
        }
        v13 = (int32_t)v1;
        if (v1 == 0) {
            return v1;
        }
        if (v12) {
            v14 = 0;
            v15 = 0;
            for (;;) {
                v16 = v15 + 1;
                *(uint8_t *)a2 = (uint8_t)lshr64(*(uint64_u *)(a1->f0x0_64 + (v14 & 0xfffffffffffffff8)), (uint8_t)(((uint8_t)v14 & 7) << 3)) & -(uint8_t)((v15 - v11) >> 63);
                if (v16 >= v13) {
                    return v1;
                }
                a2 = a2 + 1;
                v14 = v14 + ((v14 - v10) >> 63);
                v15 = v16;
            }
        }
        v17 = 0;
        v18 = 0;
        do {
            a2 = a2 - 1;
            v19 = v18 + 1;
            *(uint8_t *)a2 = (uint8_t)lshr64(*(uint64_u *)(a1->f0x0_64 + (v17 & 0xfffffffffffffff8)), (uint8_t)(((uint8_t)v17 & 7) << 3)) & -(uint8_t)((v18 - v11) >> 63);
            v17 = v17 + ((v17 - v10) >> 63);
            v18 = v19;
        } while (v18 < v13);
    } else if (v1 != 0) {
        memset(a2, 0, (int64_t)(int32_t)v1) /* likely */;
    }
    return v1;
}
