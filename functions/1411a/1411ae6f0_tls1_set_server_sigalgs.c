/* tls1_set_server_sigalgs @ 0x1411ae6f0
 * name: tls1_set_server_sigalgs (string, likely)
 * source (likely, from 3 reporter calls): ssl\t1_lib.c:1674-1715
 * name from strings (likely, unique): "tls1_set_server_sigalgs" in ssl\t1_lib.c:1707-1715
 * 654 bytes, 41 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae6fe __chkstk
 *   0x1411ae71d sub_1411e1720
 *   0x1411ae806 sub_1411adcc0
 *   0x1411ae864 sub_1411ae980
 *   0x1411ae8d7 sub_1411a3050
 *   0x1411ae911 sub_1411f1920
 *   0x1411ae929 sub_1411f1a40
 *   0x1411ae93b sub_1411f1920
 *   0x1411ae953 sub_1411f1a40
 *   0x1411ae969 sub_1411a0480
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a1d0 "tls1_set_server_sigalgs"
 * globals:
 *   0x141f59a20 g_141f59a20 addr
 *   0x141f59a58 g_141f59a58 addr
 *   0x141f59a5a g_141f59a5a addr
 * interface:
 *   signature: i32@rax tls1_set_server_sigalgs(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ae6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ae6f0_34 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[852];
    uint64_t f0x390_64;
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[24];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[1204];
    uint64_t f0x890_64; /* struct s_1411ae6f0_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411a3050_0 * */
    uint8_t _pad_0x9a8[4848];
    uint64_t f0x1c98_64; /* pointer */
    uint64_t f0x1ca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae6f0_0) == 7336, "");

struct s_1411ae6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[376];
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64; /* pointer */
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae6f0_32) == 440, "");

struct s_1411ae6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae6f0_33) == 10, "");

struct s_1411ae6f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ae6f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae6f0_34) == 200, "");

struct s_1411ae6f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae6f0_35) == 28, "");

struct s_1411ae6f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae6f0_36) == 97, "");

struct s_1411a3050_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ae6f0 tls1_set_server_sigalgs (654 bytes)
// likely: the result (heuristic)
int32_t tls1_set_server_sigalgs(struct s_1411ae6f0_0 *a1)
{
    uint64_t v1, v2, v3, v7, v8, v11, v13, v17;
    struct s_1411ae6f0_34 *v4;
    struct s_1411ae6f0_35 *v5;
    int32_t v6;
    struct s_1411ae6f0_32 *v9;
    uint32_t v10;
    void *v12, *v14;
    struct s_1411ae6f0_33 *v15;
    uint16_t v16;

    __chkstk();
    sub_1411e1720();
    a1->f0x1c98_64 = 0;
    a1->f0x1ca0_64 = 0;
    a1->f0x3b8_64 = 0;
    a1->f0x3c0_64 = 0;
    a1->f0x3c8_64 = 0;
    a1->f0x3d0_64 = 0;
    a1->f0x3d8_32 = 0;
    if (a1->f0x398_64 != 0 || a1->f0x390_64 != 0) {
        if ((uint32_t)sub_1411ae980(a1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\t1_lib.c", 1707, "tls1_set_server_sigalgs");
            v1 = 80;
            v2 = 0xc0103;
        } else {
            a1->f0x3b8_64 = 0;
            a1->f0x3c0_64 = 0;
            a1->f0x3c8_64 = 0;
            a1->f0x3d0_64 = 0;
            a1->f0x3d8_32 = 0;
            if (a1->f0x1ca0_64 != 0) {
                v3 = 0;
                do {
                    v4 = (struct s_1411ae6f0_34 *)a1->f0x8_64;
                    v5 = *(ptr_u *)(a1->f0x1c98_64 + (v3 << 3));
                    if ((*(uint8_t *)(v4->f0xc0_64 + 96) & 8) == 0) {
                        v6 = v4->f0x0_32;
                        if (v6 >= 772 && v6 != 65536 && v5->f0x14_32 == 6) goto continue_b34;
                    }
                    v7 = (int32_t)v5->f0x18_32;
                    v8 = (uint64_t)&a1->f0x3b8_64 + (v7 << 2);
                    if (*(uint32_u *)v8 != 0) goto continue_b34;
                    if ((uint32_t)sub_1411a3050(a1->f0x9a0_64, v7) == 0) {
                        *(uint32_u *)v8 = 258;
                    }
                continue_b34:
                    v3 = v3 + 1;
                } while (v3 < a1->f0x1ca0_64);
            }
            if (a1->f0x1c98_64 != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\t1_lib.c", 1715, "tls1_set_server_sigalgs");
            v1 = 40;
            v2 = 376;
        }
        sub_1411a0480(a1, v1, v2, 0);
        return 0;
    }
    v9 = (struct s_1411ae6f0_32 *)a1->f0x890_64;
    v10 = v9->f0x1c_32 & 0x30000;
    if (v10 == 0x10000) {
        v11 = 1;
        v12 = (void *)&g_141f59a58;
    } else if (v10 == 0x20000) {
        v11 = 1;
        v12 = (void *)&g_141f59a5a;
    } else if (v10 == 0x30000) {
        v11 = 2;
        v12 = (void *)&g_141f59a58;
    } else {
        if (a1->f0x38_32 == 1) {
            v12 = (void *)v9->f0x1a8_64;
            if (v12 != NULL) {
                v11 = v9->f0x1b0_64;
                goto L_b15;
            }
        }
        v12 = (void *)v9->f0x198_64;
        if (v12 == NULL) {
            v11 = 28;
            v12 = (void *)&g_141f59a20;
        } else {
            v11 = v9->f0x1a0_64;
        }
    }
L_b15:
    v13 = 0;
    v14 = (void *)a1 + 952;
    do {
        v15 = (struct s_1411ae6f0_33 *)sub_1411adcc0(a1, (uint32_t)v13);
        if (v15 == NULL || v11 == 0) goto continue_1411ae837;
        v16 = v15->f0x8_16;
        v17 = 0;
        do {
            if (v16 == *(uint16_u *)(v12 + (v17 << 1))) {
                *(uint32_u *)v14 = 2;
                break;
            }
            v17 = v17 + 1;
        } while (v17 < v11);
    continue_1411ae837:
        v13 = v13 + 1;
        v14 = v14 + 4;
    } while (v13 < 9);
    return 1;
}
