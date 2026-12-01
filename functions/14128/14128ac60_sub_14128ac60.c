/* sub_14128ac60 @ 0x14128ac60
 * 473 bytes, 20 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128ac7a __chkstk
 *   0x14128ac8b sub_140278d80
 *   0x14128acb9 sub_1411f31e0
 *   0x14128acd6 sub_1400518b0
 *   0x14128acde sub_1411f31e0
 *   0x14128acf2 sub_140051990
 *   0x14128ad24 sub_1412ddb00
 *   0x14128ad34 sub_14004eb70
 *   0x14128ad3c sub_1411f31e0
 *   0x14128ad50 sub_14004ee50
 *   0x14128ad82 sub_1412ddb00
 *   0x14128adbc sub_1412ddcd0
 *   0x14128adfd sub_1412ddcd0
 *   0x14128ae0b memcpy (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_14128ac60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128ac60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[176];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[56];
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128ac60_32) == 752, "");

struct s_14128ac60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[176];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[56];
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128ac60_33) == 752, "");

// 0x14128ac60 sub_14128ac60 (473 bytes)
// likely: the result (heuristic)
int32_t sub_14128ac60(struct s_140278d80_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14128ac60_32 *v1;
    uint64_t v2, v4, v6, v8;
    uint32_t v3, v10;
    void *v5, *v9;
    struct s_14128ac60_33 *v7;

    __chkstk();
    v1 = (struct s_14128ac60_32 *)sub_140278d80(a1);
    if (a3 != 0) {
        if (a2 == 0) {
            v2 = (int32_t)v1->f0x2e8_32;
            if (v1->f0x1f0_32 == 0) {
                memcpy(v1->f0x2a8_64, a3, v2) /* likely */;
            } else {
                sub_1412ddcd0((void *)v1 + 504, a3, v2, (int64_t)(int32_t)v1->f0x2ec_32);
            }
            v1->f0x1f4_32 = 1;
            return 1;
        }
    } else if (a2 == 0) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14255ce34;
    v4 = (uint32_t)sub_1411f31e0(a1) << 3;
    if ((v3 & 0x200) == 0) {
        sub_14004eb70(a2, v4, v1, /*out rdi*/ &v5);
        sub_14004ee50(a2, (uint32_t)sub_1411f31e0(a1) << 3, v5 + 248, /*out rsi*/ &v6, /*out rdi*/ &v7);
        v8 = sub_1412ddb00((void *)v7 + 504, v7, (void *)v7 + 248, sub_14004e4e0, sub_14004ea90, 0);
    } else {
        sub_1400518b0(a2, v4, v1, /*out rdi*/ &v9);
        sub_140051990(a2, (uint32_t)sub_1411f31e0(a1) << 3, v9 + 248, /*out rsi*/ &v6, /*out rdi*/ &v7);
        v8 = sub_1412ddb00((void *)v7 + 504, v7, (void *)v7 + 248, sub_140051a80, sub_140051b50, 0);
    }
    if ((uint32_t)v8 == 0) {
        return 0;
    }
    if (v6 == 0) {
        if (v7->f0x1f4_32 == (uint32_t)v6) {
            v7->f0x1f0_32 = 1;
            return 1;
        }
        v6 = v7->f0x2a8_64;
        if (v6 == 0) {
            v7->f0x1f0_32 = 1;
            return 1;
        }
    }
    v10 = (uint32_t)sub_1412ddcd0((void *)v7 + 504, v6, (int64_t)(int32_t)v7->f0x2e8_32, (int64_t)(int32_t)v7->f0x2ec_32);
    if (v10 == 1) {
        v7->f0x1f4_32 = v10;
        v7->f0x1f0_32 = 1;
        return 1;
    }
    return 0;
}
