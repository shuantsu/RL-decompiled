/* ssl3_read_n @ 0x1411a9260
 * name: ssl3_read_n (string, likely)
 * source (likely, from 3 reporter calls): ssl\record\rec_layer_s3.c:266-313
 * name from strings (likely, unique): "ssl3_read_n" in ssl\record\rec_layer_s3.c:266-313
 * 919 bytes, 52 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a927d __chkstk
 *   0x1411a92a4 sub_1411aa1f0
 *   0x1411a9317 memmove (import)
 *   0x1411a937a memmove (import)
 *   0x1411a9413 sub_1411f1920
 *   0x1411a942b sub_1411f1a40
 *   0x1411a9440 sub_1411a0480
 *   0x1411a9475 SetLastError (import)
 *   0x1411a949c sub_1411e3390
 *   0x1411a950a sub_1411e3410
 *   0x1411a9524 sub_1411e2570
 *   0x1411a9542 sub_14119d390
 *   0x1411a9553 sub_1411f1920
 *   0x1411a956b sub_1411f1a40
 *   0x1411a9580 sub_1411a0480
 *   0x1411a9587 sub_1411f1920
 *   0x1411a959f sub_1411f1a40
 *   0x1411a95b4 sub_1411a0480
 *   0x1411a95eb sub_1411a9f00
 * structure: 24 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59708 "ssl3_read_n"
 *   0x141f59718 "ssl\\record\\rec_layer_s3.c"
 * interface:
 *   signature: i32@rax ssl3_read_n(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a9260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411a9260_32 * */
    uint64_t f0x10_64; /* struct s_1411e2570_0 * */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[368];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[2112];
    uint8_t f0x9e0_8;
    uint8_t _pad_0x9e1[7];
    uint8_t f0x9e8_8;
    uint8_t _pad_0x9e9[615];
    uint32_t f0xc50_32;
    uint8_t _pad_0xc54[20];
    uint64_t f0xc68_64;
    uint8_t _pad_0xc70[8];
    uint64_t f0xc78_64;
    uint64_t f0xc80_64;
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[3848];
    uint64_t f0x1b98_64;
    uint64_t f0x1ba0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9260_0) == 7080, "");

struct s_1411a9260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411a9260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9260_32) == 200, "");

struct s_1411a9260_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9260_33) == 100, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a9260 ssl3_read_n (919 bytes)
// likely: the result (heuristic)
int32_t ssl3_read_n(struct s_1411a9260_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v9;
    uint32_t v2, v5, v11, v14;
    uint64_t v3, v4, v6, v7, v8, v10, v12, v13, v16, v18, v19;
    struct s_1411e2570_0 *v15;
    int64_t v17;

    v1 = (void *)a6;
    v2 = a5;
    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    if (a1->f0xc68_64 == 0) {
        if ((uint32_t)sub_1411aa1f0(a1) == 0) {
            return 0xffffffff;
        }
    }
    v3 = a1->f0xc68_64;
    v4 = a1->f0xc88_64;
    v5 = (uint32_t)(v3 - 4) & 7;
    v6 = 7 - (uint64_t)v5;
    if (a4 != 0) {
        v7 = a1->f0x1b98_64;
        v8 = a1->f0x1ba0_64;
    } else {
        if (v4 == 0) {
            a1->f0xc80_64 = v6;
        } else if (v5 != 7 && v4 >= 5) {
            v9 = (void *)(a1->f0xc80_64 + v3);
            if (*(uint8_t *)v9 == 23 && (((uint32_t)*(uint8_t *)(v9 + 3) << 8) | *(uint8_t *)(v9 + 4)) >= 128) {
                memmove(v3 + v6, v9, v4) /* likely */;
                v3 = a1->f0xc68_64;
                a1->f0xc80_64 = v6;
            }
        }
        v7 = a1->f0xc80_64 + v3;
        a1->f0x1ba0_64 = 0;
        a1->f0x1b98_64 = v7;
        v3 = a1->f0xc68_64;
        v8 = 0;
    }
    v10 = v3 + v6;
    if (v7 != v10 && v2 == 1) {
        memmove(v10, v7, v8 + v4) /* likely */;
        a1->f0x1b98_64 = v10;
        a1->f0xc80_64 = v8 + v6;
    }
    v11 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8;
    if (v11 != 0) {
        if (v4 != 0) {
            a2 = a2 > v4 ? v4 : a2;
        } else if (a4 != 0) {
            return 0;
        }
    }
    if (v4 >= a2) {
        a1->f0x1ba0_64 = a1->f0x1ba0_64 + a2;
        a1->f0xc80_64 = a1->f0xc80_64 + a2;
        a1->f0xc88_64 = v4 - a2;
        *(uint64_u *)v1 = a2;
        return 1;
    }
    v12 = a1->f0xc78_64 - a1->f0xc80_64;
    if (a2 > v12) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 266, "ssl3_read_n");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0xffffffff;
    }
    if (a1->f0xc50_32 != 0 || v11 != 0) {
        v13 = a3 < a2 ? a2 : a3;
        v14 = v13 > v12 ? v12 : v13;
    } else {
        v14 = a2;
    }
    for (;;) {
        SetLastError(0) /* likely */;
        v15 = (struct s_1411e2570_0 *)a1->f0x10_64;
        if (v15 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 313, "ssl3_read_n");
            sub_1411a0480(a1, 80, 211, 0);
            v16 = 0xffffffff;
            break;
        }
        a1->f0x28_32 = 3;
        v17 = sub_1411e3390(v15, v8 + v10 + v4, v14 - (uint32_t)v4);
        v16 = (int32_t)v17;
        if ((int32_t)v17 < 0) {
            v18 = 0;
        } else {
            v18 = v16;
        }
        if (((uint32_t)v17 == 0) | (((uint64_t)v17 >> 31) & 1)) {
            v19 = sub_1411e3410(a1->f0x10_64, 8);
            if ((uint32_t)v19 != 0) break;
            if ((uint32_t)sub_1411e2570(a1->f0x10_64, (uint32_t)(v19 + 2), 0, 0) /* likely */ == 0) break;
            if ((int8_t)a1->f0x9e0_8 > -1) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 309, "ssl3_read_n");
                sub_1411a0480(a1, 50, 294, 0);
                break;
            }
            sub_14119d390(a1, 2);
            a1->f0x19c_32 = 0;
            break;
        }
        v4 = v4 + v18;
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) goto continue_1411a94c4;
        if (a2 > v4) {
            a2 = v4;
        }
    L_b40:
        a1->f0xc80_64 = a1->f0xc80_64 + a2;
        a1->f0xc88_64 = v4 - a2;
        a1->f0x1ba0_64 = a1->f0x1ba0_64 + a2;
        a1->f0x28_32 = 1;
        *(uint64_u *)v1 = a2;
        return 1;
    continue_1411a94c4:
        if (v4 >= a2) goto L_b40;
    }
    a1->f0xc88_64 = v4;
    if ((a1->f0x9e8_8 & 0x10) != 0 && (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 && v8 + v4 == 0) {
        sub_1411a9f00(a1);
    }
    return v16;
}
