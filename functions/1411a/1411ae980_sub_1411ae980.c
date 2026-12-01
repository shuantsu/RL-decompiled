/* sub_1411ae980 @ 0x1411ae980
 * source (likely, from 3 reporter calls): ssl\t1_lib.c:2208-2234
 * contains code of (likely; no name: none is this function's alone): tls1_set_shared_sigalgs (ssl\t1_lib.c:2234)
 * 708 bytes, 47 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae98f __chkstk
 *   0x1411ae9cb sub_1411e1720
 *   0x1411aeb3b sub_1411accb0
 *   0x1411aebb5 sub_1411e16d0
 *   0x1411aebc2 sub_1411f1920
 *   0x1411aebda sub_1411f1a40
 *   0x1411aebeb sub_1411f1b40
 *   0x1411aec1b sub_1411acbc0
 * structure: 21 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a210 "tls1_set_shared_sigalgs"
 * globals:
 *   0x141f59a20 g_141f59a20 addr
 *   0x141f59a58 g_141f59a58 addr
 *   0x141f59a5a g_141f59a5a addr
 * interface:
 *   signature: i32@rax sub_1411ae980(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ae980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[852];
    uint64_t f0x390_64; /* pointer */
    uint8_t _pad_0x398[8];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[1256];
    uint64_t f0x890_64; /* struct s_1411ae980_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411ae980_33 * */
    uint8_t _pad_0x9a8[56];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[4788];
    uint64_t f0x1c98_64; /* pointer */
    uint64_t f0x1ca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae980_0) == 7336, "");

struct s_1411ae980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[376];
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64; /* pointer */
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae980_32) == 440, "");

struct s_1411ae980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411ae980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae980_33) == 1552, "");

struct s_1411ae980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[26];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae980_34) == 40, "");

// 0x1411ae980 sub_1411ae980 (708 bytes)
// likely: the result (heuristic)
int32_t sub_1411ae980(struct s_1411ae980_0 *a1)
{
    struct s_1411ae980_32 *v1, *v7;
    uint32_t v2, v3, v8;
    bool v4;
    void *v5, *v9, *v11, *v19, *v21;
    uint64_t v6, v10, v12, v13, v14, v17, v20;
    uint16_t v15, v18;
    struct s_1411ae980_34 *v16;

    __chkstk();
    v1 = (struct s_1411ae980_32 *)a1->f0x890_64;
    v2 = v1->f0x1c_32 & 0x30000;
    sub_1411e1720();
    v3 = a1->f0x38_32;
    a1->f0x1c98_64 = 0;
    a1->f0x1ca0_64 = 0;
    v4 = v3 != 0;
    if (!v4) {
        v5 = (void *)v1->f0x1a8_64;
        if (v5 != NULL && v2 == 0) {
            v6 = v1->f0x1b0_64;
            goto L_b20;
        }
    }
    v5 = (void *)v1->f0x198_64;
    if (v5 == NULL || v2 != 0) {
        v7 = (struct s_1411ae980_32 *)a1->f0x890_64;
        v8 = v7->f0x1c_32 & 0x30000;
        if (v8 == 0x10000) {
            v6 = 1;
            v5 = (void *)&g_141f59a58;
        } else if (v8 == 0x20000) {
            v5 = (void *)&g_141f59a5a;
            v6 = 1;
        } else if (v8 == 0x30000) {
            v6 = 2;
            v5 = (void *)&g_141f59a58;
        } else {
            if (!v4) {
                v5 = (void *)v7->f0x1a8_64;
                if (v5 != NULL) {
                    v6 = v7->f0x1b0_64;
                    goto L_b20;
                }
            }
            v5 = (void *)v7->f0x198_64;
            if (v5 == NULL) {
                v5 = (void *)&g_141f59a20;
                v6 = 28;
            } else {
                v6 = v7->f0x1a0_64;
            }
        }
    } else {
        v6 = v1->f0x1a0_64;
    }
L_b20:
    if ((a1->f0x9e0_32 >> 22) & 1 || v2 != 0) {
        v9 = (void *)a1->f0x390_64;
        v10 = a1->f0x3a0_64;
    } else {
        v9 = v5;
        v10 = v6;
        v6 = a1->f0x3a0_64;
        v5 = (void *)a1->f0x390_64;
    }
    v11 = v5;
    v12 = 0;
    v13 = 0;
    v14 = v6;
    while (v14 != 0) {
        v15 = *(uint16_u *)v11;
        v16 = *(ptr_u *)(a1->f0x9a0_64 + 1544);
        v17 = 0;
        for (;;) {
            if (v16->f0x8_16 != v15) goto continue_1411aeb1b;
            if (v16->f0x24_32 == 0) break;
            if ((uint32_t)sub_1411accb0(a1, 0x5000c, v16) == 0 || v10 == 0) break;
            v18 = *(uint16_u *)v11;
            v19 = v9;
            v20 = 0;
            while (v18 != *(uint16_u *)v19) {
                v20 = v20 + 1;
                if (v20 >= v10) goto break_b39;
                v19 = v19 + 2;
            }
            v12 = v12 + 1;
            if (v13 == 0) break;
            *(ptr_u *)v13 = v16;
            v13 = v13 + 8;
            break;
        continue_1411aeb1b:
            v17 = v17 + 1;
            if (v17 >= 28) break;
            v16 = (void *)v16 + 40;
        }
    break_b39:
        v11 = v11 + 2;
        v14 = v14 - 1;
    }
    if (v12 == 0) {
        v21 = NULL;
    } else {
        v21 = (void *)sub_1411e16d0(v12 << 3);
        if (v21 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\t1_lib.c", 2234, "tls1_set_shared_sigalgs");
            sub_1411f1b40((uint32_t)((uint64_t)v21 + 20), 0xc0100, 0) /* likely */;
            return 0;
        }
        v12 = sub_1411acbc0(a1, v21, v5, v6, v9, v10);
    }
    a1->f0x1c98_64 = (uint64_t)v21;
    a1->f0x1ca0_64 = v12;
    return 1;
}
