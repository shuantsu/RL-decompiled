/* conn_state @ 0x1412cccf0
 * name: conn_state (string, likely)
 * source (likely, from 9 reporter calls): crypto\bio\bss_conn.c:90-213
 * name from strings (likely, unique): "conn_state" in crypto\bio\bss_conn.c:90-213
 * 1150 bytes, 43 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ccd09 __chkstk
 *   0x1412ccdb3 BIO_lookup_ex
 *   0x1412ccddf sub_14122a1d0
 *   0x1412ccdea sub_14122a200
 *   0x1412ccdf5 sub_14122a170
 *   0x1412cce04 BIO_socket
 *   0x1412cce2a sub_1411e2540
 *   0x1412cce2f sub_1411e9000
 *   0x1412cce3e sub_14122a160
 *   0x1412cce4c BIO_connect
 *   0x1412cce64 sub_1411f0110
 *   0x1412cce75 sub_14122a1c0
 *   0x1412cce86 sub_141247130
 *   0x1412cce91 sub_1411e8dd0
 *   0x1412cce98 sub_1411e88f0
 *   0x1412cce9d sub_1411f1920
 *   0x1412cceb5 sub_1411f1a40
 *   0x1412cceba ordinal_111 (import)
 *   0x1412ccedb sub_1411f1b40
 *   0x1412ccee8 sub_1411e88f0
 *   0x1412ccf00 (indirect)
 *   0x1412ccf22 sub_141235060
 *   0x1412ccf35 sub_1411e2540
 *   0x1412ccf3e sub_14122a1c0
 *   0x1412ccf53 sub_141247130
 *   0x1412ccf60 sub_1411f1920
 *   0x1412ccf78 sub_1411f1a40
 *   0x1412ccf99 sub_1411f1b40
 *   0x1412ccfa3 sub_1411f1920
 *   0x1412ccfbb sub_1411f1a40
 *   0x1412ccfcb sub_1411f1b40
 *   0x1412ccfd5 sub_1411f1920
 *   0x1412ccfed sub_1411f1a40
 *   0x1412ccffd sub_1411f1b40
 *   0x1412cd007 sub_1411f1920
 *   0x1412cd01f sub_1411f1a40
 *   0x1412cd024 ordinal_111 (import)
 *   0x1412cd045 sub_1411f1b40
 *   0x1412cd04a sub_1411f1920
 *   0x1412cd062 sub_1411f1a40
 *   0x1412cd071 sub_1411f1b40
 *   0x1412cd083 sub_1411e33f0
 *   0x1412cd095 sub_1411e8dd0
 *   0x1412cd09f sub_1411f1920
 *   0x1412cd0b7 sub_1411f1a40
 *   0x1412cd0d7 sub_1411f1b40
 *   0x1412cd0dc sub_1411f1920
 *   0x1412cd0f4 sub_1411f1a40
 *   0x1412cd103 sub_1411f1b40
 *   0x1412cd10c sub_1411f1920
 *   0x1412cd124 sub_1411f1a40
 *   0x1412cd133 sub_1411f1b40
 *   0x1412cd14e (indirect)
 * structure: 18 ifs, 1 switches, 1 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4b80 "conn_state"
 *   0x141fc4b90 "crypto\\bio\\bss_conn.c"
 *   0x141fc4ba8 "hostname=%s service=%s"
 *   0x141fc4bc0 "calling socket(%s, %s)"
 *   0x141fc4bd8 "calling connect(%s, %s)"
 * interface:
 *   signature: i64@rax conn_state(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1412cccf0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14122a160_0 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cccf0_1) == 56, "");

struct s_1412cccf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cccf0_0) == 60, "");

struct s_14122a160_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cccf0 conn_state (1150 bytes)
// likely: the result (heuristic)
uint64_t conn_state(struct s_1412cccf0_0 *a1, struct s_1412cccf0_1 *a2)
{
    uint64_t v1, v6, v7, v8, v9, v10, v12, v15, v16, v17, v19, v20;
    uint32_t v2, v3, v5, v11, v13, v18, v21;
    int32_t v4;
    void *v14;

    __chkstk();
    v1 = a2->f0x30_64;
    v2 = a2->f0x0_32 - 1;
    if (v2 > 6) {
        v3 = 0xffffffff;
    } else {
        v4 = v2;
        v3 = 0xffffffff;
        for (;;) {
            switch ((int64_t)v4) {
            case 0:
                if (a2->f0x8_64 == 0) {
                    if (a2->f0x10_64 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\bio\\bss_conn.c", 90, "conn_state");
                        sub_1411f1b40(32, 144, "hostname=%s service=%s", a2->f0x8_64, a2->f0x10_64) /* likely */;
                        goto break_b39;
                    }
                }
                a2->f0x0_32 = 2;
                break;
            case 1:
                v5 = a2->f0x4_32;
                if (v5 == 4) {
                    v6 = 2;
                } else if (v5 == 6) {
                    v6 = 23;
                } else {
                    if (v5 != 256) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\bio\\bss_conn.c", 123, "conn_state");
                        sub_1411f1b40(32, 146, 0) /* likely */;
                        goto break_b39;
                    }
                    v6 = 0;
                }
                if ((uint32_t)BIO_lookup_ex(a2->f0x8_64, a2->f0x10_64, 0, v6, 1, (void *)a2 + 32) == 0) goto break_b39;
                v7 = a2->f0x20_64;
                if (v7 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\bio\\bss_conn.c", 132, "conn_state");
                    sub_1411f1b40(32, 142, 0) /* likely */;
                    goto break_b39;
                }
                a2->f0x28_64 = v7;
                a2->f0x0_32 = 3;
                break;
            case 2:
                v8 = sub_14122a1d0(a2->f0x28_64);
                v9 = sub_14122a200(a2->f0x28_64);
                v10 = sub_14122a170(a2->f0x28_64);
                v11 = (uint32_t)BIO_socket((uint32_t)v10, (uint32_t)v9, (uint32_t)v8) /* likely */;
                if (v11 == -1) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\bio\\bss_conn.c", 144, "conn_state");
                    v12 = ((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
                    sub_1411f1b40(2, (uint32_t)v12, "calling socket(%s, %s)", a2->f0x8_64, a2->f0x10_64) /* likely */;
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\bio\\bss_conn.c", 147, "conn_state");
                    sub_1411f1b40(32, 118, 0) /* likely */;
                    v3 = v11;
                    goto break_b39;
                }
                a1->f0x38_32 = v11;
                a2->f0x0_32 = 4;
                v3 = v11;
                break;
            case 3:
                sub_1411e2540(a1, 15);
                sub_1411e9000();
                v13 = a2->f0x18_32 | 4;
                v14 = (void *)sub_14122a160(a2->f0x28_64);
                v15 = BIO_connect(a1->f0x38_32, v14, v13);
                a1->f0x34_32 = 0;
                v3 = v15;
                if ((uint32_t)v15 != 0) {
                    sub_1411e88f0();
                    a2->f0x0_32 = 5;
                } else {
                    if ((uint32_t)sub_1411f0110(0) != 0) {
                        sub_1411e33f0(a1, 12);
                        a2->f0x0_32 = 6;
                        a1->f0x34_32 = 2;
                        sub_1411e8dd0();
                        goto break_b39;
                    }
                    v16 = sub_14122a1c0(a2->f0x28_64);
                    a2->f0x28_64 = v16;
                    if (v16 == 0) {
                        sub_1411e88f0();
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\bio\\bss_conn.c", 177, "conn_state");
                        v17 = ((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
                        sub_1411f1b40(2, (uint32_t)v17, "calling connect(%s, %s)", a2->f0x8_64, a2->f0x10_64) /* likely */;
                        a2->f0x0_32 = 7;
                    } else {
                        sub_141247130(a1->f0x38_32);
                        a2->f0x0_32 = 3;
                        sub_1411e8dd0();
                    }
                }
                break;
            case 4:
                v3 = 1;
                goto break_b39;
            case 5:
                v18 = (uint32_t)sub_141235060(a1->f0x38_32) /* likely */;
                if (v18 == 0) {
                    a2->f0x0_32 = 5;
                } else {
                    sub_1411e2540(a1, 15);
                    v19 = sub_14122a1c0(a2->f0x28_64);
                    a2->f0x28_64 = v19;
                    if (v19 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\bio\\bss_conn.c", 202, "conn_state");
                        sub_1411f1b40(2, v18, "calling connect(%s, %s)", a2->f0x8_64, a2->f0x10_64) /* likely */;
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\bio\\bss_conn.c", 205, "conn_state");
                        sub_1411f1b40(32, 110, 0) /* likely */;
                        v3 = 0;
                        goto break_b39;
                    }
                    sub_141247130(a1->f0x38_32);
                    a2->f0x0_32 = 3;
                }
                break;
            case 6:
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bss_conn.c", 213, "conn_state");
                sub_1411f1b40(32, 103, 0) /* likely */;
                v3 = 0;
                goto break_b39;
            default:
                __unreachable();
            }
            if (v1 != 0) {
                v20 = ((fn_t)v1)(a1, a2->f0x0_32, v3) /* likely */;
                if ((uint32_t)v20 == 0) {
                    return v20;
                }
                v3 = v20;
            }
            v21 = a2->f0x0_32 - 1;
            if (v21 >= 7) break;
            v4 = v21;
        }
    }
break_b39:
    if (v1 == 0) {
        return v3;
    }
    v20 = ((fn_t)v1)(a1, a2->f0x0_32, v3) /* likely */;
    return v20;
}
