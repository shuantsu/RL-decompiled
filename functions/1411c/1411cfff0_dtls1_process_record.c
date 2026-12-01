/* dtls1_process_record @ 0x1411cfff0
 * name: dtls1_process_record (string, likely)
 * source (likely, from 8 reporter calls): ssl\record\ssl3_record.c:1538-1676
 * name from strings (likely, unique): "dtls1_process_record" in ssl\record\ssl3_record.c:1538-1653
 * 1068 bytes, 46 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d0000 __chkstk
 *   0x1411d005d sub_1411f1920
 *   0x1411d0075 sub_1411f1a40
 *   0x1411d0089 sub_1411a0480
 *   0x1411d00a9 sub_1411f30a0
 *   0x1411d00b6 sub_1411f3b90
 *   0x1411d00c0 sub_1411f1920
 *   0x1411d00d8 sub_1411f1a40
 *   0x1411d00ed sub_1411a0480
 *   0x1411d012a sub_1411f1920
 *   0x1411d0142 sub_1411f1a40
 *   0x1411d0155 sub_1411a0480
 *   0x1411d0186 (indirect)
 *   0x1411d0199 sub_14000b770
 *   0x1411d01a5 sub_1411e9000
 *   0x1411d01d1 (indirect)
 *   0x1411d01db sub_1411e8dd0
 *   0x1411d01e3 sub_1411a04f0
 *   0x1411d0200 sub_1411f1920
 *   0x1411d0218 sub_1411f1a40
 *   0x1411d022d sub_1411a0480
 *   0x1411d0239 sub_1411e88f0
 *   0x1411d025f sub_1411f30a0
 *   0x1411d0282 (indirect)
 *   0x1411d029c sub_14000b770
 *   0x1411d02e1 sub_1411f1920
 *   0x1411d02f9 sub_1411f1a40
 *   0x1411d030c sub_1411a0480
 *   0x1411d031c sub_1411d0910
 *   0x1411d0325 sub_1411f1920
 *   0x1411d033d sub_1411f1a40
 *   0x1411d0350 sub_1411a0480
 *   0x1411d0385 sub_1411f1920
 *   0x1411d039d sub_1411f1a40
 *   0x1411d03b0 sub_1411a0480
 *   0x1411d03c8 sub_1411d7110
 *   0x1411d03eb sub_1411e1720
 *   0x1411d0405 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f627c0 "ssl\\record\\ssl3_record.c"
 *   0x141f62868 "dtls1_process_record"
 * interface:
 *   signature: i32@rax dtls1_process_record(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cfff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411cfff0_32 * */
    uint8_t _pad_0x10[152];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[1940];
    uint64_t f0x840_64;
    uint8_t _pad_0x848[16];
    uint64_t f0x858_64; /* pointer */
    uint8_t _pad_0x860[8];
    uint64_t f0x868_64;
    uint8_t _pad_0x870[160];
    uint64_t f0x910_64; /* struct s_1411cfff0_34 * */
    uint8_t _pad_0x918[2440];
    uint64_t f0x12a0_64;
    uint64_t f0x12a8_64;
    uint64_t f0x12b0_64;
    uint64_t f0x12b8_64;
    uint64_t f0x12c0_64;
    uint8_t _pad_0x12c8[2256];
    uint64_t f0x1b98_64;
    uint64_t f0x1ba0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cfff0_0) == 7080, "");

struct s_1411d7110_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cfff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411cfff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cfff0_32) == 200, "");

struct s_1411cfff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cfff0_33) == 16, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411cfff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cfff0_34) == 857, "");

// 0x1411cfff0 dtls1_process_record (1068 bytes)
// likely: the result (heuristic)
int32_t dtls1_process_record(struct s_1411cfff0_0 *a1, struct s_1411d7110_1 *a2)
{
    void *v1, *v5, *v9;
    uint64_t v2, v3, v4, v6, v15;
    struct s_1411f3b90_0 *v7;
    uint32_t v8, v10, v11, v13;
    struct s_14000b770_1 *v12;
    struct s_1411cfff0_34 *v14;
    uint8_t v16;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[64];

    __chkstk();
    v1 = (void *)a1 + 4760;
    v2 = a1->f0x910_64;
    v3 = a1->f0x1b98_64 + 13;
    local_98 = 0;
    local_90 = 0;
    v4 = a1->f0x12a0_64;
    a1->f0x12c0_64 = v3;
    if (v4 < 0x4541) {
        a1->f0x12b8_64 = v3;
        a1->f0x12a8_64 = v4;
        v5 = (void *)a1->f0x858_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = (struct s_1411f3b90_0 *)sub_1411f30a0(v5);
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = (uint32_t)sub_1411f3b90(v7);
                if (v8 >= 65) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\ssl3_record.c", 1552, "dtls1_process_record");
                    sub_1411a0480(a1, 80, 0x80006, 0);
                    return 0xffffffff;
                }
                v6 = (int32_t)v8;
            }
        }
        if ((a1->f0xa8_32 & 0x100) != 0 && a1->f0x858_64 != 0) {
            if (a1->f0x12a8_64 < v6) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\ssl3_record.c", 1563, "dtls1_process_record");
                sub_1411a0480(a1, 50, 160, 0);
                return 0;
            }
            a1->f0x12a0_64 = a1->f0x12a0_64 - v6;
            v9 = (void *)(a1->f0x12a0_64 + a1->f0x12b8_64);
            if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 8))(a1, v1, local_88, 0) /* likely */ != 0) {
                if ((uint32_t)sub_14000b770(local_88, v9, v6) == 0) {
                    v6 = 0;
                    goto L_b14;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\ssl3_record.c", 1571, "dtls1_process_record");
            sub_1411a0480(a1, 20, 281, 0);
            return 0;
        }
    L_b14:
        sub_1411e9000();
        v10 = (uint32_t)((fn_t)*(uint64_u *)*(uint64_u *)(a1->f0x8_64 + 192))(a1, v1, 1, 0, &local_98, v6) /* likely */;
        if (v10 != 0) {
            sub_1411e88f0();
            if (v2 == 0 || (a1->f0xa8_32 & 0x100) != 0 || a1->f0x840_64 == 0) {
                v11 = v10;
            } else if (sub_1411f30a0(a1->f0x858_64) == 0) {
                v11 = v10;
            } else {
                if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 8))(a1, v1, local_88, 0) /* likely */ == 0) {
                    v11 = 0;
                } else {
                    v12 = (struct s_14000b770_1 *)local_98;
                    if (v12 == NULL) {
                        v11 = 0;
                    } else if ((uint32_t)sub_14000b770(local_88, v12, v6) == 0) {
                        v11 = v10;
                    } else {
                        v11 = 0;
                    }
                }
                if (a1->f0x12a0_64 > v6 + 0x4400) goto L_b28;
            }
            if (v11 != 0) {
                if (a1->f0x868_64 != 0) {
                    if (a1->f0x12a0_64 >= 0x4401) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 1638, "dtls1_process_record");
                        sub_1411a0480(a1, 22, 140, 0);
                        v13 = 0;
                        goto L_b40;
                    }
                    if ((uint32_t)sub_1411d0910(a1, v1) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\ssl3_record.c", 1642, "dtls1_process_record");
                        sub_1411a0480(a1, 30, 107, 0);
                        v13 = 0;
                        goto L_b40;
                    }
                }
                v14 = (struct s_1411cfff0_34 *)a1->f0x910_64;
                if (v14 == NULL) {
                    v15 = 0x4000;
                } else {
                    v16 = v14->f0x358_8;
                    if ((uint8_t)(v16 - 1) > 3) {
                        v15 = 0x4000;
                    } else {
                        v15 = (uint32_t)512 << ((uint8_t)((uint32_t)v16 - 1) & 0x1f);
                    }
                }
                if (a1->f0x12a0_64 <= v15) {
                    a1->f0x12b0_64 = 0;
                    a1->f0x1ba0_64 = 0;
                    sub_1411d7110(a1, a2);
                    v13 = 1;
                    goto L_b40;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\ssl3_record.c", 1653, "dtls1_process_record");
                sub_1411a0480(a1, 22, 146, 0);
                v13 = 0;
                goto L_b40;
            }
        L_b28:
            a1->f0x12a0_64 = 0;
            a1->f0x1ba0_64 = 0;
            v13 = 0;
        } else {
            sub_1411e8dd0();
            if ((uint32_t)sub_1411a04f0(a1) != 0) {
                v13 = 0;
            } else {
                a1->f0x12a0_64 = 0;
                a1->f0x1ba0_64 = 0;
                v13 = 0;
            }
        }
    L_b40:
        if (local_90 != 0) {
            sub_1411e1720();
        }
        return v13;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\ssl3_record.c", 1538, "dtls1_process_record");
    sub_1411a0480(a1, 22, 150, 0);
    return 0;
}
