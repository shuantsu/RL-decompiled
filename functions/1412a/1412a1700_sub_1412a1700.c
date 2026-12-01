/* sub_1412a1700 @ 0x1412a1700
 * source (likely, from 3 reporter calls): crypto\params_from_text.c:217-225
 * contains code of (likely; no name: none is this function's alone): OSSL_PARAM_allocate_from_text (crypto\params_from_text.c:217)
 * 598 bytes, 27 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a170a __chkstk
 *   0x1412a17a1 prepare_from_text
 *   0x1412a17c8 sub_1411e1a00
 *   0x1412a17d5 sub_1411f1920
 *   0x1412a17ed sub_1411f1a40
 *   0x1412a17fd sub_1411f1b40
 *   0x1412a1807 sub_141214310
 *   0x1412a188d sub_1411ee0a0
 *   0x1412a189e memcpy (import)
 *   0x1412a18ae strncpy (import)
 *   0x1412a18c4 sub_141213e40
 *   0x1412a18d3 sub_141214400
 *   0x1412a1919 sub_141214310
 *   0x1412a193c sub_1411e1720
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9850 "crypto\\params_from_text.c"
 *   0x141fb9870 "OSSL_PARAM_allocate_from_text"
 * interface:
 *   signature: i32@rax sub_1412a1700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a1700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1700_0) == 40, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a1700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1700_32) == 12, "");

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a1700 sub_1412a1700 (598 bytes)
// likely: the result (heuristic)
int32_t sub_1412a1700(struct s_1412a1700_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v7;
    void *v2, *v6;
    struct s_141214400_0 *v3;
    struct s_1412a1700_32 *v4;
    uint32_t v5, v8;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    local_38 = 0;
    *(uint32_u *)shadow_0 = 0;
    local_40 = 0;
    local_48 = 0;
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint32_t)prepare_from_text(a2, a3, a4, a5, &local_38, shadow_0, &local_40, &local_48, a6) == 0) {
        sub_141214310(local_48);
        return 0;
    }
    v1 = local_40;
    v2 = (void *)sub_1411e1a00(v1 != 0 ? v1 : 1);
    if (v2 != NULL) {
        v3 = (struct s_141214400_0 *)local_48;
        v4 = (struct s_1412a1700_32 *)local_38;
        if (v1 != 0) {
            v5 = v4->f0x8_32;
            if (v5 != 0) {
                if (v5 < 3) {
                    sub_141213e40(local_48, v2, (uint32_t)v1);
                    if (v4->f0x8_32 == 1) {
                        if ((uint32_t)sub_141214400(v3) != 0) {
                            v6 = v2;
                            v7 = v1;
                            do {
                                *(uint8_t *)v6 = ~*(uint8_t *)v6;
                                v6 = v6 + 1;
                                v7 = v7 - 1;
                            } while (v7 != 0);
                        }
                    }
                } else if (v5 == 4) {
                    strncpy(v2, a4, v1) /* likely */;
                    v1 = v1 - 1;
                } else if (v5 == 5) {
                    if (*(uint32_u *)shadow_0 == 0) {
                        memcpy(v2, a4, v1) /* likely */;
                    } else {
                        *(uint64_u *)shadow_0 = 0;
                        if ((uint32_t)sub_1411ee0a0(v2, v1, shadow_0, a4, 58) == 0) {
                            v8 = 0;
                            goto L_b22;
                        }
                    }
                }
            }
        }
        *(uint128_u *)a1 = *(uint128_u *)v4;
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)((void *)v4 + 16);
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x18_64 = v1;
        a1->f0x20_64 = 0xffffffffffffffff;
        v8 = 1;
    L_b22:
        sub_141214310(local_48);
        if (v8 == 0) {
            sub_1411e1720();
        }
        return v8;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\params_from_text.c", 217, "OSSL_PARAM_allocate_from_text");
    sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    sub_141214310(local_48);
    return 0;
}
