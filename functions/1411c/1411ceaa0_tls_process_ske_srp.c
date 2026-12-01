/* tls_process_ske_srp @ 0x1411ceaa0
 * name: tls_process_ske_srp (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_clnt.c:1987-2003
 * name from strings (likely, unique): "tls_process_ske_srp" in ssl\statem\statem_clnt.c:1987-2003
 * 652 bytes, 21 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ceac0 __chkstk
 *   0x1411cec15 sub_141213be0
 *   0x1411cec33 sub_141213be0
 *   0x1411cec4d sub_141213be0
 *   0x1411cec66 sub_141213be0
 *   0x1411cec7a srp_verify_server_param
 *   0x1411ceca2 sub_141200540
 *   0x1411cecb2 sub_1411f1920
 *   0x1411cecca sub_1411f1a40
 *   0x1411cecdc sub_1411f1920
 *   0x1411cecf4 sub_1411f1a40
 *   0x1411ced08 sub_1411a0480
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61f00 "tls_process_ske_srp"
 * interface:
 *   signature: i32@rax tls_process_ske_srp(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ceaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411ceaa0_32 * */
    uint8_t _pad_0x2e8[1576];
    uint64_t f0x910_64; /* struct s_1411ceaa0_33 * */
    uint8_t _pad_0x918[728];
    uint64_t f0xbf0_64;
    uint64_t f0xbf8_64;
    uint64_t f0xc00_64;
    uint64_t f0xc08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ceaa0_0) == 3088, "");

struct s_1411ceaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ceaa0_32) == 33, "");

struct s_1411ceaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ceaa0_33) == 704, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ceaa0 tls_process_ske_srp (652 bytes)
// likely: the result (heuristic)
int32_t tls_process_ske_srp(struct s_1411ceaa0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v9, v14, v20;
    uint64_t v2, v4, v6, v7, v11, v12, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29;
    void *v3, *v5, *v8, *v10, *v13, *v15, *v19, *v21;
    uint8_t v16;
    uint8_t local_38[16];

    __chkstk();
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_38 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 >= 2) {
        v3 = *(ptr_u *)local_38;
        v4 = v2 - 2;
        *(uint64_u *)&local_38[8] = v4;
        v5 = v3 + 2;
        v6 = ((uint64_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1);
        if (v4 >= v6) {
            v7 = v4 - v6;
            v8 = v5 + v6;
            *(uint64_u *)&local_38[8] = v7;
            *(ptr_u *)local_38 = v8;
            v9 = *(uint128_u *)local_38;
            *(uint128_u *)local_38 = v9;
            *(uint128_u *)a2 = v9;
            if (v7 >= 2) {
                v10 = v8 + 2;
                v11 = *(uint64_u *)&local_38[8] - 2;
                v12 = *(uint8_t *)(v8 + 1) | ((uint64_t)*(uint8_t *)v8 << 8);
                *(uint64_u *)&local_38[8] = v11;
                if (v11 >= v12) {
                    v13 = v10 + v12;
                    *(ptr_u *)local_38 = v13;
                    *(uint64_u *)&local_38[8] = v11 - v12;
                    v14 = *(uint128_u *)local_38;
                    *(uint128_u *)a2 = v14;
                    *(uint128_u *)local_38 = v14;
                    if (v11 != v12) {
                        v15 = v13 + 1;
                        v16 = *(uint8_t *)v13;
                        v17 = *(uint64_u *)&local_38[8] - 1;
                        *(uint64_u *)&local_38[8] = v17;
                        if (v17 >= v16) {
                            v18 = v17 - v16;
                            v19 = v15 + v16;
                            *(ptr_u *)local_38 = v19;
                            *(uint64_u *)&local_38[8] = v18;
                            v20 = *(uint128_u *)local_38;
                            *(uint128_u *)local_38 = v20;
                            *(uint128_u *)a2 = v20;
                            if (v18 >= 2) {
                                v21 = v19 + 2;
                                v22 = *(uint64_u *)&local_38[8] - 2;
                                v23 = *(uint8_t *)(v19 + 1) | ((uint64_t)*(uint8_t *)v19 << 8);
                                *(ptr_u *)local_38 = v21;
                                *(uint64_u *)&local_38[8] = v22;
                                if (v22 >= v23) {
                                    *(uint64_u *)&local_38[8] = v22 - v23;
                                    *(ptr_u *)local_38 = v21 + v23;
                                    *(uint128_u *)a2 = *(uint128_u *)local_38;
                                    v24 = sub_141213be0(v5, v6, 0);
                                    a1->f0xbf0_64 = v24;
                                    if (v24 != 0) {
                                        v25 = sub_141213be0(v10, v12, 0);
                                        a1->f0xbf8_64 = v25;
                                        if (v25 != 0) {
                                            v26 = sub_141213be0(v15, v16, 0);
                                            a1->f0xc00_64 = v26;
                                            if (v26 != 0) {
                                                v27 = sub_141213be0(v21, v23, 0);
                                                a1->f0xc08_64 = v27;
                                                if (v27 != 0) {
                                                    if ((uint32_t)srp_verify_server_param(a1) == 0) {
                                                        return 0;
                                                    }
                                                    if ((*(uint8_t *)(a1->f0x2e0_64 + 32) & 3) != 0) {
                                                        *(uint64_u *)a3 = sub_141200540(*(uint64_u *)(a1->f0x910_64 + 696));
                                                    }
                                                    return 1;
                                                }
                                            }
                                        }
                                    }
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2003, "tls_process_ske_srp");
                                    v28 = 80;
                                    v29 = 0x80003;
                                    sub_1411a0480(a1, v28, v29, 0);
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1987, "tls_process_ske_srp");
    v28 = 50;
    v29 = 159;
    sub_1411a0480(a1, v28, v29, 0);
    return 0;
}
