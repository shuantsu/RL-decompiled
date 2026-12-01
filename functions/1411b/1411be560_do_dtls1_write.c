/* do_dtls1_write @ 0x1411be560
 * name: do_dtls1_write (string, likely)
 * source (likely, from 7 reporter calls): ssl\record\rec_layer_d1.c:810-944
 * name from strings (likely, unique): "do_dtls1_write" in ssl\record\rec_layer_d1.c:810-944
 * 1377 bytes, 56 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411be571 __chkstk
 *   0x1411be5a6 sub_1411f1920
 *   0x1411be5be sub_1411f1a40
 *   0x1411be5d3 sub_1411a0480
 *   0x1411be5ec (indirect)
 *   0x1411be606 sub_14119e410
 *   0x1411be612 sub_1411f1920
 *   0x1411be62a sub_1411f1a40
 *   0x1411be63d sub_1411a0480
 *   0x1411be66c sub_1411f30a0
 *   0x1411be67d sub_1411f30a0
 *   0x1411be685 sub_1411f3b90
 *   0x1411be691 sub_1411f1920
 *   0x1411be6a9 sub_1411f1a40
 *   0x1411be6bc sub_1411a0480
 *   0x1411be735 sub_1411f30a0
 *   0x1411be73d sub_1411f3530
 *   0x1411be754 sub_1411f30c0
 *   0x1411be78d sub_1411d08b0
 *   0x1411be796 sub_1411f1920
 *   0x1411be7ae sub_1411f1a40
 *   0x1411be7c1 sub_1411a0480
 *   0x1411be7ef memcpy (import)
 *   0x1411be833 (indirect)
 *   0x1411be83b sub_1411f1920
 *   0x1411be853 sub_1411f1a40
 *   0x1411be868 sub_1411a0480
 *   0x1411be8cd (indirect)
 *   0x1411be8d8 sub_1411a04f0
 *   0x1411be8e1 sub_1411f1920
 *   0x1411be8f9 sub_1411f1a40
 *   0x1411be90e sub_1411a0480
 *   0x1411be951 (indirect)
 *   0x1411be959 sub_1411f1920
 *   0x1411be971 sub_1411f1a40
 *   0x1411be986 sub_1411a0480
 *   0x1411bea0f (indirect)
 *   0x1411bea22 sub_1411a9600
 *   0x1411bea82 ssl3_write_pending
 *   0x1411beaae __security_check_cookie
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5b1e0 "ssl\\record\\rec_layer_d1.c"
 *   0x141f5b280 "do_dtls1_write"
 * interface:
 *   signature: i64@rax do_dtls1_write(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411be560_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[152];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[248];
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[792];
            uint64_t f0x4c0_64;
            uint64_t f0x4c8_64;
            uint8_t _pad_0x4d0[912];
            uint64_t f0x860_64;
            uint8_t _pad_0x868[8];
            uint64_t f0x870_64; /* struct s_1411f30c0_0 * */
            uint8_t _pad_0x878[16];
            uint64_t f0x888_64; /* pointer */
            uint8_t _pad_0x890[128];
            uint64_t f0x910_64;
            uint8_t _pad_0x918[216];
            uint32_t f0x9f0_32;
            uint8_t _pad_0x9f4[676];
            uint64_t f0xc98_64; /* struct s_1411be560_32 * */
            uint8_t _pad_0xca0[16];
            uint64_t f0xcb0_64;
            uint64_t f0xcb8_64;
            uint8_t _pad_0xcc0[3848];
            uint64_t f0x1bc8_64;
            uint32_t f0x1bd0_32;
            uint8_t _pad_0x1bd4[4];
            uint64_t f0x1bd8_64;
            uint64_t f0x1be0_64;
            uint8_t _pad_0x1be8[10];
            uint32_t f0x1bf2_32;
            uint16_t f0x1bf6_16;
            uint8_t _pad_0x1bf8[8];
            uint64_t f0x1c00_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be560_0) == 7176, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411be560_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint32_t f0x5_32;
    uint16_t f0x9_16;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be560_32) == 13, "");

struct s_1411f30c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

struct s_1411be560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411be560_33) == 16, "");

// 0x1411be560 do_dtls1_write (1377 bytes)
// likely: the result (heuristic)
uint64_t do_dtls1_write(struct s_1411be560_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2, v13, v15, v17, v18, v19, v20, v22;
    uint32_t v3, v11;
    int32_t v4, v5, v10, v12;
    struct s_1411be560_32 *v6;
    void *v7, *v14, *v16, *v21;
    uint8_t v8;
    struct s_1411f30c0_0 *v9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint64_t local_88;
    uint64_t local_80;

    __chkstk();
    v1 = a1->f0xcb8_64;
    local_b0 = a6;
    local_b8 = a3;
    if (v1 == 0) {
        if (a1->f0x1a4_32 != 0) {
            v2 = VCALL(&a1->f0x8_64, 15)(a1) /* likely */;
            if ((int32_t)v2 < 1) {
                return v2;
            }
        }
        v3 = a5;
        if (a4 == 0 && v3 == 0) {
            return 0;
        }
        if (a4 > (uint32_t)sub_14119e410(a1)) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 826, "do_dtls1_write");
            sub_1411a0480(a1, 80, 194, 0);
            return 0;
        }
        if (a1->f0x910_64 == 0) {
            v4 = 0;
        } else if (a1->f0x870_64 == 0) {
            v4 = 0;
        } else if (sub_1411f30a0(a1->f0x888_64) == 0) {
            v4 = 0;
        } else {
            v5 = (uint32_t)sub_1411f3b90(sub_1411f30a0(a1->f0x888_64));
            if (v5 <= -1) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 843, "do_dtls1_write");
                sub_1411a0480(a1, 80, 194, 0);
                return 0xffffffff;
            }
            v4 = v5;
        }
        v6 = (struct s_1411be560_32 *)a1->f0xc98_64;
        v6->f0x0_8 = a2;
        v7 = (void *)a1->f0x8_64;
        local_a4 = a2;
        if (*(uint32_u *)v7 != 0x1ffff || a1->f0x9f0_32 == 256) {
            v6->f0x1_8 = (uint8_t)(a1->f0x0_32 >> 8);
            v8 = a1->f0x0_8;
        } else {
            v6->f0x1_8 = 254;
            v8 = 255;
        }
        v6->f0x2_8 = v8;
        v9 = (struct s_1411f30c0_0 *)a1->f0x870_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = (uint32_t)sub_1411f3530(sub_1411f30a0(v9));
            if (v11 != 2) {
                if (v11 == 6) {
                    v10 = 8;
                } else {
                    v10 = v11 == 7 ? (uint32_t)8 : 0;
                }
            } else {
                v12 = (uint32_t)sub_1411f30c0(a1->f0x870_64);
                if (v12 > 1) {
                    v10 = v12;
                } else {
                    v10 = 0;
                }
            }
        }
        v13 = local_b8;
        v14 = (void *)v6 + 13;
        v15 = v10;
        v16 = v14 + v15;
        *(uint64_u *)local_a0 = a4;
        v17 = a1->f0x860_64;
        local_88 = (uint64_t)v16;
        local_80 = v13;
        if (v17 == 0) {
            memcpy(v16, v13, a4) /* likely */;
            local_80 = local_88;
        } else if ((uint32_t)sub_1411d08b0(a1, local_a8) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 902, "do_dtls1_write");
            sub_1411a0480(a1, 80, 141, 0);
            return 0xffffffff;
        }
        if ((a1->f0xa8_32 & 0x400) != 0) {
            v18 = *(uint64_u *)local_a0;
        } else if (v4 == 0) {
            v18 = *(uint64_u *)local_a0;
        } else {
            if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 8))(a1, local_a8, v14 + (*(uint64_u *)local_a0 + v15), 1) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 921, "do_dtls1_write");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0xffffffff;
            }
            v18 = *(uint64_u *)local_a0 + v4;
            *(uint64_u *)local_a0 = v18;
        }
        local_88 = (uint64_t)v14;
        local_80 = (uint64_t)v14;
        if (v10 != 0) {
            *(uint64_u *)local_a0 = v18 + v15;
        }
        v19 = v4;
        if ((int32_t)((fn_t)*(uint64_u *)*(uint64_u *)(a1->f0x8_64 + 192))(a1, local_a8, 1, 1, 0, v19) /* likely */ <= 0) {
            if ((uint32_t)sub_1411a04f0(a1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 936, "do_dtls1_write");
                sub_1411a0480(a1, 80, 0xc0103, 0);
            }
            return 0xffffffff;
        }
        if ((a1->f0xa8_32 & 0x400) != 0 && v4 != 0) {
            if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 8))(a1, local_a8, v14 + *(uint64_u *)local_a0, 1) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 944, "do_dtls1_write");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0xffffffff;
            }
            *(uint64_u *)local_a0 = *(uint64_u *)local_a0 + v19;
        }
        v6->f0x3_8 = *(uint8_t *)(a1->f0x1c00_64 + 3);
        v6->f0x4_8 = *(uint8_t *)(a1->f0x1c00_64 + 2);
        v6->f0x5_32 = a1->f0x1bf2_32;
        v6->f0x9_16 = a1->f0x1bf6_16;
        v6->f0xb_8 = (uint8_t)(*(uint64_u *)local_a0 >> 8);
        v6->f0xc_8 = *(uint8_t *)local_a0;
        v20 = a1->f0x4c0_64;
        if (v20 != 0) {
            ((fn_t)v20)(1, 0, 256, v6, 13, a1, a1->f0x4c8_64) /* likely */;
        }
        *(uint64_u *)local_a0 = *(uint64_u *)local_a0 + 13;
        local_a4 = a2;
        sub_1411a9600((void *)a1 + 7152);
        v21 = (void *)local_b0;
        if (a5 == 0) {
            a1->f0xcb8_64 = *(uint64_u *)local_a0;
            v22 = local_b8;
            a1->f0xcb0_64 = 0;
            a1->f0x1bc8_64 = a4;
            a1->f0x1be0_64 = v22;
            a1->f0x1bd0_32 = a2;
            a1->f0x1bd8_64 = a4;
            v2 = ssl3_write_pending(a1, a2, v22, a4, v21);
            return v2;
        }
        *(uint64_u *)v21 = *(uint64_u *)local_a0;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 810, "do_dtls1_write");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
