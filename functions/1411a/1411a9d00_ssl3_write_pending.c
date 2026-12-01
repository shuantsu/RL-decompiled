/* ssl3_write_pending @ 0x1411a9d00
 * name: ssl3_write_pending (string, likely)
 * source (likely, from 2 reporter calls): ssl\record\rec_layer_s3.c:1170-1202
 * name from strings (likely, unique): "ssl3_write_pending" in ssl\record\rec_layer_s3.c:1170-1202
 * 432 bytes, 25 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a9d16 __chkstk
 *   0x1411a9d85 SetLastError (import)
 *   0x1411a9daa sub_1411e3460
 *   0x1411a9e1d sub_1411f1920
 *   0x1411a9e35 sub_1411f1a40
 *   0x1411a9e48 sub_1411a0480
 *   0x1411a9e76 sub_1411f1920
 *   0x1411a9e8e sub_1411f1a40
 *   0x1411a9ea1 sub_1411a0480
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59718 "ssl\\record\\rec_layer_s3.c"
 *   0x141f59760 "ssl3_write_pending"
 * interface:
 *   signature: i32@rax ssl3_write_pending(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a9d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411a9d00_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411e3820_0 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[2492];
    uint8_t f0x9e8_8;
    uint8_t _pad_0x9e9[631];
    uint64_t f0xc60_64;
    uint8_t _pad_0xc68[3936];
    uint64_t f0x1bc8_64;
    uint32_t f0x1bd0_32;
    uint8_t _pad_0x1bd4[4];
    uint64_t f0x1bd8_64;
    uint64_t f0x1be0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9d00_0) == 7144, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a9d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411a9d00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9d00_32) == 200, "");

struct s_1411a9d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9d00_33) == 97, "");

// 0x1411a9d00 ssl3_write_pending (432 bytes)
// likely: the result (heuristic)
int32_t ssl3_write_pending(struct s_1411a9d00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v8;
    uint64_t v3, v4, v5, v6, v10;
    struct s_1411e3820_0 *v7;
    int64_t v9;

    v1 = (void *)a5;
    __chkstk();
    if (a1->f0x1bc8_64 <= a4) {
        if (((a1->f0x9e8_8 & 2) != 0 || a1->f0x1be0_64 == a3) && a1->f0x1bd0_32 == a2) {
            v2 = (void *)a1 + 3256;
            v3 = 0;
            v4 = 0;
            for (;;) {
            continue_b5:
                v5 = *(uint64_u *)v2;
                for (; v5 != 0 || v3 >= a1->f0xc60_64 - 1; v5 = 0, v4 = v6) {
                    SetLastError(0) /* likely */;
                    v7 = (struct s_1411e3820_0 *)a1->f0x18_64;
                    if (v7 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1202, "ssl3_write_pending");
                        sub_1411a0480(a1, 80, 128, 0);
                        v6 = 0xffffffff;
                    } else {
                        a1->f0x28_32 = 2;
                        v8 = v2 - 8;
                        v9 = sub_1411e3460(v7, *(uint64_u *)(v2 - 32) + *(uint64_u *)v8, *(uint32_u *)v2);
                        v6 = (int32_t)v9;
                        if ((int32_t)v9 >= 0) {
                            if (v6 == *(uint64_u *)v2) {
                                *(uint64_u *)v8 = *(uint64_u *)v8 + v6;
                                *(uint64_u *)v2 = 0;
                                if (v3 + 1 < a1->f0xc60_64) continue;
                                v10 = a1->f0x1bd8_64;
                                a1->f0x28_32 = 1;
                                *(uint64_u *)v1 = v10;
                                return 1;
                            }
                            v4 = v6;
                        }
                        if (!(((uint32_t)v9 == 0) | (((uint64_t)v9 >> 31) & 1))) {
                            *(uint64_u *)v8 = *(uint64_u *)v8 + v4;
                            *(uint64_u *)v2 = *(uint64_u *)v2 - v4;
                            goto continue_b5;
                        }
                    }
                    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                        *(uint64_u *)((void *)a1 + v3 * 48 + 3256) = 0;
                    }
                    return v6;
                }
                v2 = v2 + 48;
                v3 = v3 + 1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1170, "ssl3_write_pending");
    sub_1411a0480(a1, 80, 127, 0);
    return 0xffffffff;
}
