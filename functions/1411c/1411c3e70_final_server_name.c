/* final_server_name @ 0x1411c3e70
 * name: final_server_name (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\extensions.c:950-1000
 * name from strings (likely, unique): "final_server_name" in ssl\statem\extensions.c:953-1000
 * 785 bytes, 42 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3e85 __chkstk
 *   0x1411c3e9e sub_14119c750
 *   0x1411c3eea (indirect)
 *   0x1411c3f0a (indirect)
 *   0x1411c3f4f sub_1411e1720
 *   0x1411c3f68 sub_1411edbf0
 *   0x1411c3f96 sub_1411f1920
 *   0x1411c3fae sub_1411f1a40
 *   0x1411c3fc2 sub_1411a0480
 *   0x1411c4030 sub_14119c750
 *   0x1411c404d sub_1411a1a60
 *   0x1411c406e sub_1411e1720
 *   0x1411c408e ssl_generate_session_id
 *   0x1411c4097 sub_1411f1920
 *   0x1411c40a6 sub_1411f1920
 *   0x1411c40ce sub_1411f1920
 *   0x1411c40e6 sub_1411f1a40
 *   0x1411c4125 sub_1411c39f0
 *   0x1411c4137 sub_1411f1920
 *   0x1411c414f sub_1411f1a40
 *   0x1411c4165 sub_1411a0480
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61af8 "final_server_name"
 * interface:
 *   signature: i32@rax final_server_name(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c3e70_34 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[516];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[512];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1036];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411c3e70_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[168];
    uint64_t f0xa50_64; /* pointer */
    uint8_t _pad_0xa58[56];
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[196];
    uint32_t f0xb58_32;
    uint8_t _pad_0xb5c[36];
    uint64_t f0xb80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3e70_0) == 2952, "");

struct s_1411c3e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3e70_32) == 808, "");

struct s_1411c3e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
    uint64_t f0x330_64;
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3e70_33) == 832, "");

struct s_1411c3e70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c3e70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3e70_34) == 200, "");

struct s_1411c3e70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3e70_35) == 97, "");

// 0x1411c3e70 final_server_name (785 bytes)
// likely: the result (heuristic)
int32_t final_server_name(struct s_1411c3e70_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v21;
    void *v2, *v6, *v14;
    struct s_1411c3e70_33 *v16;
    struct s_1411c3e70_34 *v19;
    int32_t v20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 112;
    v1 = sub_14119c750(a1);
    v2 = (void *)a1->f0x9a0_64;
    if (v2 == NULL) {
        sub_1411f1920();
        v3 = 928;
        sub_1411f1a40("ssl\\statem\\extensions.c", v3, "final_server_name");
        v4 = 80;
        v5 = 0xc0103;
    } else {
        v6 = (void *)a1->f0xb80_64;
        if (v6 != NULL) {
            v7 = *(uint64_u *)(v2 + 528);
            if (v7 == 0) {
                v8 = *(uint64_u *)(v6 + 528);
                if (v8 == 0) {
                    v9 = 3;
                } else {
                    v10 = ((fn_t)v8)(a1, &shadow_0, *(uint64_u *)(v6 + 536), v7) /* likely */;
                    v9 = (uint32_t)v10;
                }
            } else {
                v11 = ((fn_t)v7)(a1, &shadow_0, *(uint64_u *)(v2 + 536)) /* likely */;
                v9 = (uint32_t)v11;
            }
            if (a1->f0x38_32 != 0 && a3 != 0) {
                if ((uint32_t)v9 == 0 && a1->f0x4d0_32 == (uint32_t)v9) {
                    sub_1411e1720();
                    v12 = sub_1411edbf0(a1->f0xa50_64, "ssl\\statem\\extensions.c", 951) /* likely */;
                    *(uint64_u *)(a1->f0x910_64 + 800) = v12;
                    if (*(uint64_u *)(a1->f0x910_64 + 800) == 0 && a1->f0xa50_64 != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions.c", 953, "final_server_name");
                        sub_1411a0480(a1, (uint32_t)(v9 + 80), 0xc0103, 0);
                    }
                }
            }
            if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
                v13 = a1->f0x9a0_64;
                if (v13 != a1->f0xb80_64 && a1->f0x8e0_32 == 0) {
                    v14 = (void *)(v13 + 124);
                    *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                    v15 = a1->f0xb80_64 + 124;
                    *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
                }
            }
            if ((uint32_t)v9 == 0) {
                if (a1->f0xa90_32 != 0 && (~(uint32_t)(v1 >> 14) & 1) != 0) {
                    if ((sub_14119c750(a1) >> 14) & 1) {
                        a1->f0xa90_32 = 0;
                        if (a1->f0x4d0_32 == 0) {
                            v16 = (struct s_1411c3e70_33 *)sub_1411a1a60(a1);
                            if (v16 == NULL) {
                                sub_1411f1920();
                                v17 = 992;
                                sub_1411f1a40("ssl\\statem\\extensions.c", v17, "final_server_name");
                                v4 = 80;
                                v5 = 0xc0103;
                                sub_1411a0480(a1, v4, v5, 0);
                                return 0;
                            }
                            sub_1411e1720();
                            v16->f0x328_64 = 0;
                            v16->f0x330_64 = 0;
                            v16->f0x338_64 = 0;
                            if ((uint32_t)ssl_generate_session_id(a1, v16) == 0) {
                                sub_1411f1920();
                                v18 = 988;
                                sub_1411f1a40("ssl\\statem\\extensions.c", v18, "final_server_name");
                                v4 = 80;
                                v5 = 0xc0103;
                                sub_1411a0480(a1, v4, v5, 0);
                                return 0;
                            }
                        }
                    }
                }
            }
            if ((uint32_t)v9 == 1) {
                v19 = (struct s_1411c3e70_34 *)a1->f0x8_64;
                if ((*(uint8_t *)(v19->f0xc0_64 + 96) & 8) == 0) {
                    v20 = v19->f0x0_32;
                    if (v20 >= 772 && v20 != 65536) {
                        a1->f0xb58_32 = 0;
                        return 1;
                    }
                }
                sub_1411c39f0(a1, 1, shadow_0);
            } else {
                if ((uint32_t)v9 == 2) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\extensions.c", 1000, "final_server_name");
                    v4 = shadow_0;
                    v5 = 234;
                    sub_1411a0480(a1, v4, v5, 0);
                    return 0;
                }
                if ((uint32_t)v9 != 3) {
                    return 1;
                }
            }
            a1->f0xb58_32 = 0;
            return 1;
        }
        sub_1411f1920();
        v21 = 928;
        sub_1411f1a40("ssl\\statem\\extensions.c", v21, "final_server_name");
        v4 = 80;
        v5 = 0xc0103;
    }
    sub_1411a0480(a1, v4, v5, 0);
    return 0;
}
