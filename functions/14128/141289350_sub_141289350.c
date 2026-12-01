/* sub_141289350 @ 0x141289350
 * 373 bytes, 19 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141289364 __chkstk
 *   0x141289378 sub_140278d80
 *   0x1412893a0 sub_1411f31e0
 *   0x1412893b0 sub_1400596c0
 *   0x1412893b8 sub_1411f31e0
 *   0x1412893cc sub_140059650
 *   0x14128940f sub_1412ddb00
 *   0x14128944e sub_1412ddcd0
 *   0x14128948f sub_1412ddcd0
 *   0x14128949d memcpy (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141289350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141289350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[176];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[56];
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289350_32) == 752, "");

// 0x141289350 sub_141289350 (373 bytes)
// likely: the result (heuristic)
int32_t sub_141289350(struct s_140278d80_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_141289350_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4, v5, v8;
    void *v6, *v7;

    __chkstk();
    v1 = (struct s_141289350_32 *)sub_140278d80(a1);
    v2 = a3 != 0;
    if (v2) {
        if (a2 == NULL) {
            v3 = (int32_t)v1->f0x2e8_32;
            if (v1->f0x1f0_32 == 0) {
                memcpy(v1->f0x2a8_64, a3, v3) /* likely */;
            } else {
                sub_1412ddcd0((void *)v1 + 504, a3, v3, (int64_t)(int32_t)v1->f0x2ec_32);
            }
            v1->f0x1f4_32 = 1;
            return 1;
        }
    } else if (a2 == NULL) {
        return 1;
    }
    v4 = (uint32_t)sub_1411f31e0(a1) << 3;
    sub_1400596c0(a2, v4, v1);
    v5 = (uint32_t)sub_1411f31e0(a1) << 3;
    v6 = (void *)v1 + 248;
    sub_140059650(a2, v5, v6);
    v7 = (void *)v1 + 504;
    if ((uint32_t)sub_1412ddb00(v7, v1, v6, sub_140055340, sub_140055390, a4 != 0 ? (uint64_t)sub_140057e80 : (uint64_t)sub_140058520) == 0) {
        return 0;
    }
    if (!v2) {
        if (v1->f0x1f4_32 == (uint32_t)a3) {
            v1->f0x1f0_32 = 1;
            return 1;
        }
        a3 = v1->f0x2a8_64;
        if (a3 == 0) {
            v1->f0x1f0_32 = 1;
            return 1;
        }
    }
    v8 = (uint32_t)sub_1412ddcd0(v7, a3, (int64_t)(int32_t)v1->f0x2e8_32, (int64_t)(int32_t)v1->f0x2ec_32);
    if (v8 == 1) {
        v1->f0x1f4_32 = v8;
        v1->f0x1f0_32 = 1;
        return 1;
    }
    return 0;
}
