/* sub_14119c1e0 @ 0x14119c1e0
 * 461 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119c1e9 __chkstk
 *   0x14119c221 o2i_SCT_LIST
 *   0x14119c239 sub_14119da40
 *   0x14119c243 sub_141201550
 *   0x14119c298 sub_1412050c0
 *   0x14119c2a8 OCSP_response_get1_basic
 *   0x14119c2ba sub_141204e60
 *   0x14119c2c8 sub_141204e90
 *   0x14119c2e0 sub_1412007a0
 *   0x14119c2f8 sub_14119da40
 *   0x14119c308 sub_141204e60
 *   0x14119c314 sub_141201550
 *   0x14119c31c sub_141205010
 *   0x14119c324 sub_141205070
 *   0x14119c35f sub_141200840
 *   0x14119c377 sub_14119da40
 *   0x14119c381 sub_141201550
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14119c1e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119c1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_14119c1e0_32 * */
    uint8_t _pad_0x918[328];
    uint64_t f0xa60_64;
    uint16_t f0xa68_16;
    uint8_t _pad_0xa6a[22];
    uint64_t f0xa80_64;
    uint64_t f0xa88_64;
    uint8_t _pad_0xa90[224];
    uint64_t f0xb70_64; /* pointer */
    uint32_t f0xb78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c1e0_0) == 2940, "");

struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_141204ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_141204e60_0; /* likely: accessed elsewhere (types.h) */

struct s_1412007a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14119c1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c1e0_32) == 704, "");

struct s_141200840_0; /* likely: accessed elsewhere (types.h) */

// 0x14119c1e0 sub_14119c1e0 (461 bytes)
// likely: the result (heuristic)
void *sub_14119c1e0(struct s_14119c1e0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v10, v18;
    struct s_1411ec550_0 *v3;
    struct s_1411ec550_0 *v6;
    struct s_141204e60_0 *v7;
    struct s_141204ec0_0 *v8;
    int32_t v9, v13, v14;
    uint32_t v11;
    struct s_1412007a0_0 *v12;
    struct s_14119c1e0_32 *v15;
    struct s_141200840_0 *v16;
    struct s_1411ec550_0 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0xb78_32 != 0) {
        return (void *)a1->f0xb70_64;
    }
    v1 = a1->f0xa60_64;
    if (v1 != 0) {
        v2 = a1->f0xa68_16;
        shadow_0 = v1;
        v3 = (struct s_1411ec550_0 *)o2i_SCT_LIST(0, &shadow_0, v2);
        v4 = sub_14119da40((void *)a1 + 2928, v3, 1);
        sub_141201550(v3);
        if ((int32_t)v4 < 0) {
            return NULL;
        }
    }
    v5 = a1->f0xa80_64;
    if (v5 == 0) {
        v6 = NULL;
        v7 = NULL;
        v8 = NULL;
        v9 = 0;
    } else {
        v10 = a1->f0xa88_64;
        if (v10 == 0) {
            v6 = NULL;
            v7 = NULL;
            v8 = NULL;
            v9 = 0;
        } else {
            shadow_0 = v5;
            v8 = (struct s_141204ec0_0 *)sub_1412050c0(0, &shadow_0, (uint32_t)v10);
            if (v8 == NULL) {
                v6 = NULL;
                v7 = NULL;
                v9 = 0;
            } else {
                v7 = (struct s_141204e60_0 *)OCSP_response_get1_basic(v8);
                if (v7 == NULL) {
                    v6 = NULL;
                    v9 = 0;
                } else if ((int32_t)sub_141204e60(v7) < 1) {
                    v6 = NULL;
                    v9 = 0;
                } else {
                    v11 = 0;
                    v6 = NULL;
                    v9 = 0;
                    for (;;) {
                        v12 = (struct s_1412007a0_0 *)sub_141204e90(v7, v11);
                        if (v12 != NULL) {
                            v6 = (struct s_1411ec550_0 *)sub_1412007a0(v12, 954, 0, 0);
                            v13 = (uint32_t)sub_14119da40((void *)a1 + 2928, v6, 3);
                            if (v13 < 0) {
                                v9 = v13;
                                break;
                            }
                            v9 = v13;
                        }
                        v14 = v11 + 1;
                        if (v14 < (int32_t)sub_141204e60(v7)) {
                            v11 = v14;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
    sub_141201550(v6);
    sub_141205010(v7);
    sub_141205070(v8);
    if (v9 < 0) {
        return NULL;
    }
    v15 = (struct s_14119c1e0_32 *)a1->f0x910_64;
    if (v15 != NULL) {
        v16 = (struct s_141200840_0 *)v15->f0x2b8_64;
        if (v16 != NULL) {
            v17 = (struct s_1411ec550_0 *)sub_141200840(v16, 951, 0, 0);
            v18 = sub_14119da40((void *)a1 + 2928, v17, 2);
            sub_141201550(v17);
            if ((int32_t)v18 < 0) {
                return NULL;
            }
        }
    }
    a1->f0xb78_32 = 1;
    return (void *)a1->f0xb70_64;
}
