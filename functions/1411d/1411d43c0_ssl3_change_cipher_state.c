/* ssl3_change_cipher_state @ 0x1411d43c0
 * name: ssl3_change_cipher_state (string, likely)
 * source (likely, from 10 reporter calls): ssl\s3_enc.c:121-224
 * name from strings (likely, unique): "ssl3_change_cipher_state" in ssl\s3_enc.c:121-224
 * 1212 bytes, 45 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d43d5 __chkstk
 *   0x1411d43fc sub_1411f1920
 *   0x1411d4412 sub_1411f1a40
 *   0x1411d4426 sub_1411a0480
 *   0x1411d4465 sub_1411f53d0
 *   0x1411d4476 sub_1411f1920
 *   0x1411d448e sub_1411f1a40
 *   0x1411d44a3 sub_1411a0480
 *   0x1411d44b2 sub_1411f54b0
 *   0x1411d44c8 sub_14119e900
 *   0x1411d44d2 sub_1411f1920
 *   0x1411d44ea sub_1411f1a40
 *   0x1411d44ff sub_1411a0480
 *   0x1411d4512 sub_1411efb90
 *   0x1411d4526 sub_1411efbd0
 *   0x1411d4537 sub_1411f1920
 *   0x1411d454f sub_1411f1a40
 *   0x1411d4562 sub_1411a0480
 *   0x1411d4575 sub_1411a7a10
 *   0x1411d459f sub_1411f53d0
 *   0x1411d45b0 sub_1411f1920
 *   0x1411d45c8 sub_1411f1a40
 *   0x1411d45dd sub_1411a0480
 *   0x1411d45ec sub_1411f54b0
 *   0x1411d4602 sub_14119e900
 *   0x1411d460c sub_1411f1920
 *   0x1411d4624 sub_1411f1a40
 *   0x1411d4639 sub_1411a0480
 *   0x1411d464c sub_1411efb90
 *   0x1411d4660 sub_1411efbd0
 *   0x1411d4671 sub_1411f1920
 *   0x1411d4689 sub_1411f1a40
 *   0x1411d469c sub_1411a0480
 *   0x1411d46af sub_1411a7a20
 *   0x1411d46cc sub_1411f54b0
 *   0x1411d46db sub_1411f3b90
 *   0x1411d46e4 sub_1411f1920
 *   0x1411d46fc sub_1411f1a40
 *   0x1411d4711 sub_1411a0480
 *   0x1411d4723 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1411d472e sub_140279080
 *   0x1411d4789 sub_1411f1920
 *   0x1411d47a1 sub_1411f1a40
 *   0x1411d47b6 sub_1411a0480
 *   0x1411d47d0 memcpy (import)
 *   0x1411d47f8 sub_1411f59d0
 *   0x1411d4801 sub_1411f1920
 *   0x1411d4819 sub_1411f1a40
 *   0x1411d482e sub_1411a0480
 *   0x1411d483a sub_140278d80
 *   0x1411d4850 sub_1411d4120
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f629b0 "ssl\\s3_enc.c"
 *   0x141f629c0 "ssl3_change_cipher_state"
 * interface:
 *   signature: i32@rax ssl3_change_cipher_state(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d43c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[656];
    uint64_t f0x310_64;
    uint64_t f0x318_64;
    uint64_t f0x320_64; /* struct s_140278d80_0 * */
    uint64_t f0x328_64; /* struct s_1411f3b90_0 * */
    uint8_t _pad_0x330[16];
    uint64_t f0x340_64; /* struct s_1411d43c0_32 * */
    uint8_t _pad_0x348[1272];
    uint64_t f0x840_64; /* struct s_1411f54b0_0 * */
    uint8_t _pad_0x848[24];
    uint64_t f0x860_64; /* pointer */
    uint64_t f0x868_64; /* pointer */
    uint64_t f0x870_64; /* struct s_1411f54b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d43c0_0) == 2168, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d43c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411efbd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d43c0_32) == 24, "");

struct s_1411efbd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d43c0 ssl3_change_cipher_state (1212 bytes)
// likely: the result (heuristic)
int32_t ssl3_change_cipher_state(struct s_1411d43c0_0 *a1, uint32_t a2)
{
    struct s_1411f3b90_0 *v1;
    struct s_140278d80_0 *v2;
    struct s_1411d43c0_32 *v3;
    struct s_1411efbd0_0 *v4;
    struct s_1411f54b0_0 *v5, *v6, *v10;
    uint32_t v7;
    uint64_t v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    int32_t v13;

    __chkstk();
    v1 = (struct s_1411f3b90_0 *)a1->f0x328_64;
    v2 = (struct s_140278d80_0 *)a1->f0x320_64;
    if (v1 != NULL) {
        v3 = (struct s_1411d43c0_32 *)a1->f0x340_64;
        if (v3 != NULL) {
            v4 = (struct s_1411efbd0_0 *)v3->f0x10_64;
        } else {
            v4 = NULL;
        }
        if (((uint8_t)a2 & 1) == 0) {
            v5 = (struct s_1411f54b0_0 *)a1->f0x870_64;
            a1->f0x7c_32 = 1;
            if (v5 == NULL) {
                v6 = (struct s_1411f54b0_0 *)sub_1411f53d0();
                a1->f0x870_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\s3_enc.c", 155, "ssl3_change_cipher_state");
                    sub_1411a0480(a1, 80, 0xc0100, 0);
                    return 0;
                }
                sub_1411f54b0(v6);
                v7 = 0;
                v5 = (struct s_1411f54b0_0 *)a1->f0x870_64;
            } else {
                v7 = 1;
            }
            if (sub_14119e900((void *)a1 + 2184, v1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\s3_enc.c", 165, "ssl3_change_cipher_state");
                sub_1411a0480(a1, 80, 0xc0100, 0);
                return 0;
            }
            sub_1411efb90(a1->f0x860_64);
            a1->f0x860_64 = 0;
            if (v4 != NULL) {
                v8 = sub_1411efbd0(v4);
                a1->f0x860_64 = v8;
                if (v8 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\s3_enc.c", 176, "ssl3_change_cipher_state");
                    sub_1411a0480(a1, 80, 142, 0);
                    return 0;
                }
            }
            sub_1411a7a20((void *)a1 + 3144);
            v9 = 256;
        } else {
            v5 = (struct s_1411f54b0_0 *)a1->f0x840_64;
            if (v5 == NULL) {
                v10 = (struct s_1411f54b0_0 *)sub_1411f53d0();
                a1->f0x840_64 = (uint64_t)v10;
                if (v10 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\s3_enc.c", 121, "ssl3_change_cipher_state");
                    sub_1411a0480(a1, 80, 0xc0100, 0);
                    return 0;
                }
                sub_1411f54b0(v10);
                v7 = 0;
                v5 = (struct s_1411f54b0_0 *)a1->f0x840_64;
            } else {
                v7 = 1;
            }
            if (sub_14119e900((void *)a1 + 2136, v1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\s3_enc.c", 132, "ssl3_change_cipher_state");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
            sub_1411efb90(a1->f0x868_64);
            a1->f0x868_64 = 0;
            if (v4 != NULL) {
                v11 = sub_1411efbd0(v4);
                a1->f0x868_64 = v11;
                if (v11 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\s3_enc.c", 143, "ssl3_change_cipher_state");
                    sub_1411a0480(a1, 80, 142, 0);
                    return 0;
                }
            }
            sub_1411a7a10((void *)a1 + 3144);
            v9 = 184;
        }
        if (v7 != 0) {
            sub_1411f54b0(v5);
        }
        v12 = a1->f0x318_64;
        v13 = (uint32_t)sub_1411f3b90(v1);
        if (v13 > -1) {
            v14 = (int32_t)AK__WriteBytesCount__Count(v2);
            v15 = (int32_t)sub_140279080(v2);
            if (a2 == 18 || a2 == 33) {
                v16 = (int64_t)v13 << 1;
                v17 = v16 + (v14 << 1);
                v18 = (v15 << 1) + v17;
                v19 = v12;
            } else {
                v16 = ((int64_t)v13 << 1) + v14;
                v17 = v16 + (v15 + v14);
                v18 = v17 + v15;
                v19 = v13 + v12;
            }
            if (v18 <= a1->f0x310_64) {
                memcpy((void *)a1 + v9, v19, (int64_t)v13) /* likely */;
                if ((uint32_t)sub_1411f59d0(v5, v2, 0, v16 + v12, v12 + v17, a2 & 2) != 0) {
                    if (sub_140278d80(v2) != 0) {
                        v20 = sub_1411d4120(a1, v5, v2, v1);
                        if ((uint32_t)v20 == 0) {
                            return v20;
                        }
                    }
                    a1->f0x7c_32 = 0;
                    v20 = 1;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\s3_enc.c", 224, "ssl3_change_cipher_state");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    v20 = 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\s3_enc.c", 217, "ssl3_change_cipher_state");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                v20 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_enc.c", 191, "ssl3_change_cipher_state");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            v20 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_enc.c", (uint32_t)((uint64_t)v1 + 107), "ssl3_change_cipher_state");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v1 + 80), 0xc0103, 0);
        v20 = 0;
    }
    return v20;
}
