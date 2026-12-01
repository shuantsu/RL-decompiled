/* sub_1411b28e0 @ 0x1411b28e0
 * source (likely, from 1 reporter call): ssl\statem\statem_lib.c:1068
 * contains code of (likely; no name: none is this function's alone): tls_finish_handshake (ssl\statem\statem_lib.c:1068)
 * 706 bytes, 45 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b28f6 __chkstk
 *   0x1411b2927 sub_1411ef680
 *   0x1411b2936 sub_14119e390
 *   0x1411b293f sub_1411f1920
 *   0x1411b2957 sub_1411f1a40
 *   0x1411b296c sub_1411a0480
 *   0x1411b29df sub_1411d4880
 *   0x1411b2a13 sub_14119ee60
 *   0x1411b2a63 sub_1411a14b0
 *   0x1411b2a72 sub_14119ee60
 *   0x1411b2af1 sub_1411bfc20
 *   0x1411b2b1f sub_1411a0570
 *   0x1411b2b6c (indirect)
 *   0x1411b2b7d sub_1411a0570
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a7d0 "tls_finish_handshake"
 * interface:
 *   signature: i32@rax sub_1411b28e0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b28e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b28e0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* struct s_1411ef680_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[416];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[488];
    uint64_t f0x4b8_64; /* struct s_1411b28e0_36 * */
    uint8_t _pad_0x4c0[16];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411a1c70_1 * */
    uint8_t _pad_0x918[88];
    uint64_t f0x970_64;
    uint8_t _pad_0x978[40];
    uint64_t f0x9a0_64; /* struct s_1411b28e0_34 * */
    uint8_t _pad_0x9a8[232];
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[236];
    uint64_t f0xb80_64; /* struct s_1411b28e0_35 * */
    uint8_t _pad_0xb88[16];
    uint32_t f0xb98_32;
    uint8_t _pad_0xb9c[4];
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b28e0_0) == 2980, "");

struct s_1411b28e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b28e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b28e0_32) == 200, "");

struct s_1411b28e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b28e0_33) == 97, "");

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b28e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[144];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b28e0_34) == 288, "");

struct s_1411b28e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[39];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[24];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b28e0_35) == 152, "");

struct s_1411a1c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411b28e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint16_t f0x10c_16;
    uint16_t f0x10e_16;
    uint16_t f0x110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b28e0_36) == 274, "");

// 0x1411b28e0 sub_1411b28e0 (706 bytes)
// likely: the result (heuristic)
int32_t sub_1411b28e0(struct s_1411b28e0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1411b28e0_32 *v2, *v4, *v14;
    int32_t v3, v6, v10, v15;
    struct s_1411b28e0_33 *v5;
    struct s_1411b28e0_35 *v7, *v9;
    uint64_t v8, v11, v12, v13;

    __chkstk();
    v1 = a1->f0x70_32;
    if (a3 != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            sub_1411ef680(a1->f0x88_64);
            a1->f0x88_64 = 0;
        }
        if ((uint32_t)sub_14119e390(a1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_lib.c", 1068, "tls_finish_handshake");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
        a1->f0x98_64 = 0;
    }
    v2 = (struct s_1411b28e0_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
        v3 = v2->f0x0_32;
        if (v3 >= 772 && v3 != 65536 && a1->f0x38_32 == 0) {
            if (a1->f0xba0_32 == 4) {
                a1->f0xba0_32 = 1;
            }
        }
    }
    if (v1 != 0) {
        a1->f0xb98_32 = 0;
        a1->f0x3c_32 = 0;
        a1->f0x70_32 = 0;
        a1->f0xa90_32 = 0;
        sub_1411d4880(a1);
        v4 = (struct s_1411b28e0_32 *)a1->f0x8_64;
        v5 = (struct s_1411b28e0_33 *)v4->f0xc0_64;
        if (a1->f0x38_32 == 0) {
            if ((v5->f0x60_8 & 8) != 0) {
                sub_14119ee60(a1, 1);
            } else {
                v6 = v4->f0x0_32;
                if (v6 < 772) {
                    sub_14119ee60(a1, 1);
                } else if (v6 == 65536) {
                    sub_14119ee60(a1, 1);
                } else {
                    v7 = (struct s_1411b28e0_35 *)a1->f0xb80_64;
                    if ((v7->f0x50_8 & 1) != 0) {
                        sub_1411a14b0(v7, a1->f0x910_64);
                    }
                }
            }
            if (a1->f0x4d0_32 != 0) {
                v8 = a1->f0xb80_64 + 148;
                *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            }
            v9 = (struct s_1411b28e0_35 *)a1->f0xb80_64;
            a1->f0x30_64 = (uint64_t)sub_1411a0440;
            v9->f0x78_32 = v9->f0x78_32 + 1;
        } else {
            if ((v5->f0x60_8 & 8) != 0) {
                sub_14119ee60(a1, 2);
            } else {
                v10 = v4->f0x0_32;
                if (v10 < 772) {
                    sub_14119ee60(a1, 2);
                } else if (v10 == 65536) {
                    sub_14119ee60(a1, 2);
                }
            }
            v11 = a1->f0x9a0_64 + 132;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            a1->f0x30_64 = (uint64_t)sub_1411a0340;
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
            *(uint16_u *)(a1->f0x4b8_64 + 272) = 0;
            *(uint16_u *)(a1->f0x4b8_64 + 268) = 0;
            *(uint16_u *)(a1->f0x4b8_64 + 270) = 0;
            sub_1411bfc20(a1);
        }
    }
    v12 = a1->f0x970_64;
    if (v12 == 0) {
        v13 = *(uint64_u *)(a1->f0x9a0_64 + 280);
        v12 = v13 != 0 ? v13 : 0;
    }
    sub_1411a0570(a1, 0);
    if (v12 != 0) {
        if (v1 != 0) {
            ((fn_t)v12)(a1, 32, 1) /* likely */;
        } else {
            v14 = (struct s_1411b28e0_32 *)a1->f0x8_64;
            if ((*(uint8_t *)(v14->f0xc0_64 + 96) & 8) != 0) {
                ((fn_t)v12)(a1, 32, 1) /* likely */;
            } else {
                v15 = v14->f0x0_32;
                if (v15 < 772) {
                    ((fn_t)v12)(a1, 32, 1) /* likely */;
                } else if (v15 == 65536) {
                    ((fn_t)v12)(a1, 32, 1) /* likely */;
                } else if (a1->f0x240_64 == 0) {
                    ((fn_t)v12)(a1, 32, 1) /* likely */;
                } else if (a1->f0x2c8_64 == 0) {
                    ((fn_t)v12)(a1, 32, 1) /* likely */;
                }
            }
        }
    }
    if (a4 != 0) {
        return 1;
    }
    sub_1411a0570(a1, a4 + 1);
    return a4 + 2;
}
