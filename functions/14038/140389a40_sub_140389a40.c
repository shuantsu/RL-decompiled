/* sub_140389a40 @ 0x140389a40
 * 517 bytes, 24 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140389aaa (indirect)
 *   0x140389ad4 sub_1402d7bd0
 *   0x140389afa sub_140324c10
 *   0x140389b1d memset (import)
 *   0x140389b81 QueryPerformanceCounter (import)
 *   0x140389be0 sub_140379980
 *   0x140389c1d sub_140385810
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b63a70 u"serializing depends map"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: i32@rax sub_140389a40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140389a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[27];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[204];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[112];
    uint64_t f0x1f0_64; /* pointer */
    uint8_t _pad_0x1f8[1204];
    uint32_t f0x6ac_32;
    uint8_t _pad_0x6b0[56];
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint64_t f0x6f8_64; double f0x6f8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389a40_0) == 1792, "");

// 0x140389a40 sub_140389a40 (517 bytes)
// likely: the result (heuristic)
int32_t sub_140389a40(struct s_140389a40_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v8, v9;
    uint64_t v6;
    uint32_t v7;
    bool v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1423c1778 != 0 || (a1->f0x74_8 & 8) != 0 || (*(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423b8e18 == 0)) {
        return 1;
    }
    if (a1->f0x6ac_32 == 0) {
        if ((int32_t)a1->f0x90_32 >= 1) {
            VCALL(&a1->f0x1f0_64, 14)((void *)a1 + 496, (int64_t)(int32_t)a1->f0xa0_32) /* likely */;
            v1 = a1->f0x90_32;
            v2 = a1->f0x178_32;
            v3 = a1->f0x17c_32;
            v4 = v2 + v1;
            a1->f0x178_32 = v4;
            if (v4 > v3) {
                v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 16);
                a1->f0x17c_32 = v5;
                v6 = a1->f0x170_64;
                if (v6 != 0 || v5 >= 1) {
                    a1->f0x170_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
                }
            }
            memset(((int64_t)v2 << 4) + a1->f0x170_64, 0, (int64_t)v1 << 4) /* likely */;
        }
    }
    while ((int32_t)a1->f0x6ac_32 < (int32_t)a1->f0x90_32) {
        v7 = a1->f0x6e8_32;
        v8 = a1->f0x6ec_32 + 1;
        a1->f0x6ec_32 = v8;
        if (v7 != 0) break;
        if (a1->f0x6f0_32 == v7) goto continue_b17;
        v9 = v8 / 100;
        if (v8 == v9 * 100) {
            QueryPerformanceCounter(&shadow_1, (uint32_t)v9) /* likely */;
            v10 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
            a1->f0x6e8_32 = v10;
            if (v10) break;
        }
    continue_b17:
        sub_140379980((void *)a1 + 496, ((int64_t)(int32_t)a1->f0x6ac_32 << 4) + a1->f0x170_64);
        a1->f0x6ac_32 = a1->f0x6ac_32 + 1;
    }
    if (a1->f0x6ac_32 == a1->f0x90_32) {
        if ((uint32_t)sub_140385810(a1, 112, 1) == 0) {
            return 1;
        }
    }
    return 0;
}
