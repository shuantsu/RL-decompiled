/* sub_141702d10 @ 0x141702d10
 * 888 bytes, 39 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141702d66 sub_1416e8fe0
 *   0x141702dab sub_1416da6f0
 *   0x141702db7 sub_1416e4340
 *   0x141702dca sub_1416da6f0
 *   0x141702dd6 sub_1416e4340
 *   0x141702de8 memset (import)
 *   0x141702e0f sub_141703280
 *   0x141702e1e (indirect)
 *   0x141702e81 sub_1416e9160
 *   0x141702ea0 sub_141703280
 *   0x141702eaf (indirect)
 *   0x141702f02 sub_1416e9160
 *   0x141702f2c sub_1416e9160
 *   0x141702f39 sub_141703ef0
 *   0x141702f51 sub_141703150
 *   0x141702f76 (indirect)
 *   0x141702fae __security_check_cookie
 *   0x141702fd7 sub_1416ec6e0
 *   0x141702ff0 sub_1416efb40
 *   0x14170300a sub_1416ec720
 *   0x141703027 (indirect)
 *   0x14170303f sub_1416f8a20
 *   0x141703055 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142067338 "bad error code"
 *   0x14206743c "AAAA"
 *   0x142067448 "Could not DOH-resolve: %s"
 *   0x142067468 "DOH: %s type %s for %s\n"
 *   0x142067480 "DOH Host name: %s\n"
 * globals:
 *   0x1420168a0 g_1420168a0 addr
 *   0x142067220 g_142067220 read|addr|indexed 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_141702d10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_141702d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141702d10_32 * */
    uint8_t _pad_0x8[1001];
    uint8_t f0x3f1_8;
    uint8_t _pad_0x3f2[870];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[8];
    uint64_t f0x768_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702d10_0) == 1904, "");

struct s_141702d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1416da6f0_0 * */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[264];
    uint64_t f0x1f0_64; /* struct s_1416da6f0_1 * */
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[524];
    uint64_t f0x408_64; /* pointer */
    uint64_t f0x410_64;
    uint64_t f0x418_64; /* struct s_1416da6f0_1 * */
    uint32_t f0x420_32;
    uint8_t _pad_0x424[524];
    uint64_t f0x630_64; /* pointer */
    uint64_t f0x638_64;
    uint32_t f0x640_32;
    uint8_t _pad_0x644[4];
    uint64_t f0x648_64; /* pointer */
    uint32_t f0x650_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702d10_32) == 1620, "");

struct s_1416da6f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416da6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

// 0x141702d10 sub_141702d10 (888 bytes)
// likely: the result (heuristic)
int32_t sub_141702d10(struct s_141702d10_0 *a1, void *a2)
{
    struct s_141702d10_32 *v1;
    struct s_1416da6f0_1 *v2;
    uint32_t v3, v6, v9, v20, v23;
    uint64_t v4, v8, v11, v14, v15, v16, v18, v19, v21, v22;
    void *v5;
    bool v7, v10;
    struct s_1416f8a20_0 *v12;
    int32_t v13, v17;
    uint32_t local_288;
    uint32_t local_a0;
    uint8_t local_90[88];

    v1 = (struct s_141702d10_32 *)a1->f0x0_64;
    *(uint64_u *)a2 = 0;
    v2 = (struct s_1416da6f0_1 *)v1->f0x1f0_64;
    if (v2 != NULL || v1->f0x418_64 != (uint64_t)v2) {
        if (v1->f0x640_32 == 0) {
            sub_1416da6f0(v1->f0xd0_64, v2);
            sub_1416e4340((void *)v1 + 496);
            sub_1416da6f0(v1->f0xd0_64, v1->f0x418_64);
            sub_1416e4340((void *)v1 + 1048);
            memset(&local_288, 0, 592) /* likely */;
            v3 = v1->f0x1f8_32;
            v4 = v1->f0x410_64;
            v5 = (void *)v1->f0x408_64;
            local_288 = 0x7fffffff;
            v6 = (uint32_t)sub_141703280(v5, v4, v3, &local_288);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x408_64) /* likely */;
            v1->f0x408_64 = 0;
            v7 = v6 == 0;
            if (!v7) {
                if (v6 > 12) {
                    v8 = (uint64_t)"bad error code";
                } else {
                    v8 = *(uint64_u *)(g_142067220 + ((int64_t)(int32_t)v6 << 3));
                }
                sub_1416e9160(v1, "DOH: %s type %s for %s\n", v8, v1->f0x1f8_32 == 1 ? (uint64_t)&g_1420168a0 : (uint64_t)"AAAA", v1->f0x648_64) /* likely */;
            }
            v9 = (uint32_t)sub_141703280(v1->f0x630_64, v1->f0x638_64, v1->f0x420_32, &local_288);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x630_64) /* likely */;
            v1->f0x630_64 = 0;
            v10 = v9 == 0;
            if (!v10) {
                if (v9 > 12) {
                    v11 = (uint64_t)"bad error code";
                } else {
                    v11 = *(uint64_u *)(g_142067220 + ((int64_t)(int32_t)v9 << 3));
                }
                sub_1416e9160(v1, "DOH: %s type %s for %s\n", v11, v1->f0x420_32 == 1 ? (uint64_t)&g_1420168a0 : (uint64_t)"AAAA", v1->f0x648_64) /* likely */;
            }
            if (v7 || v10) {
                sub_1416e9160(v1, "DOH Host name: %s\n", v1->f0x648_64) /* likely */;
                sub_141703ef0(v1, &local_288);
                v12 = (struct s_1416f8a20_0 *)sub_141703150(&local_288, v1->f0x648_64, (uint16_t)v1->f0x650_32) /* likely */;
                if (v12 == NULL) {
                    v13 = local_a0;
                    if (v13 >= 1) {
                        v14 = (uint64_t)local_90;
                        v15 = (uint32_t)v13;
                        do {
                            ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v14) /* likely */;
                            v14 = v14 + 24;
                            v15 = v15 - 1;
                        } while (v15 != 0);
                    }
                    return 27;
                }
                if (v1->f0xe0_64 != 0) {
                    sub_1416ec6e0(v1, 3);
                }
                v16 = sub_1416efb40(v1, v12, v1->f0x648_64, v1->f0x650_32) /* likely */;
                if (v1->f0xe0_64 != 0) {
                    sub_1416ec720(v1, 3);
                }
                v17 = local_a0;
                if (v17 >= 1) {
                    v18 = (uint64_t)local_90;
                    v19 = (uint32_t)v17;
                    do {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v18) /* likely */;
                        v18 = v18 + 24;
                        v19 = v19 - 1;
                    } while (v19 != 0);
                }
                if (v16 != 0) {
                    a1->f0x768_64 = v16;
                    *(uint64_u *)a2 = v16;
                    return 0;
                }
                sub_1416f8a20(v12);
                v20 = v17;
            } else {
                v20 = local_a0;
            }
            if ((int32_t)v20 >= 1) {
                v21 = (uint64_t)local_90;
                v22 = v20;
                do {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v21) /* likely */;
                    v21 = v21 + 24;
                    v22 = v22 - 1;
                } while (v22 != 0);
            }
            return 6;
        }
        v23 = 0;
    } else {
        sub_1416e8fe0(v1, "Could not DOH-resolve: %s", a1->f0x758_64) /* likely */;
        v23 = (int32_t)-(int32_t)(a1->f0x3f1_8 != 0) + 6;
    }
    return v23;
}
