/* ssl_get_new_session @ 0x1411a2050
 * name: ssl_get_new_session (string, likely)
 * source (likely, from 7 reporter calls): ssl\ssl_sess.c:131-463
 * name from strings (likely, unique-among): "ssl_get_new_session" in ssl\ssl_sess.c:431-463
 * also contains code of (likely, inlined): SSL_SESSION_new (ssl\ssl_sess.c:131-142, in 2 functions)
 * 781 bytes, 35 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2065 __chkstk
 *   0x1411a2079 sub_14119f510
 *   0x1411a2098 sub_1411e1a00
 *   0x1411a20a5 sub_1411f1920
 *   0x1411a20bd sub_1411f1a40
 *   0x1411a20cd sub_1411f1b40
 *   0x1411a20f8 _time64 (import)
 *   0x1411a213e sub_1411ecba0
 *   0x1411a2153 sub_1411f1920
 *   0x1411a216b sub_1411f1a40
 *   0x1411a217c sub_1411f1b40
 *   0x1411a2191 sub_1411e1720
 *   0x1411a2196 sub_1411f1920
 *   0x1411a21ae sub_1411f1a40
 *   0x1411a21c3 sub_1411a0480
 *   0x1411a21ee sub_1411ed3d0
 *   0x1411a21fe sub_1411ecb70
 *   0x1411a2220 sub_14119c520
 *   0x1411a226e sub_1411a14d0
 *   0x1411a22a5 ssl_generate_session_id
 *   0x1411a22b1 sub_1411a14d0
 *   0x1411a22cf sub_1411f1920
 *   0x1411a22e7 sub_1411f1a40
 *   0x1411a22fc sub_1411a0480
 *   0x1411a2304 sub_1411a14d0
 *   0x1411a231c memcpy (import)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f574b8 "ssl\\ssl_sess.c"
 *   0x141f574c8 "SSL_SESSION_new"
 *   0x141f57500 "ssl_get_new_session"
 * interface:
 *   signature: i32@rax ssl_get_new_session(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a2050_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411a2050_34 * */
    uint8_t _pad_0x10[152];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[2108];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[32];
    uint64_t f0x910_64; /* struct s_1411a2050_32 * */
    uint8_t _pad_0x918[616];
    uint64_t f0xb80_64; /* struct s_1411a2050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2050_0) == 2952, "");

struct s_1411a2050_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[588];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[72];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[140];
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[12];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2050_32) == 912, "");

struct s_1411a2050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2050_33) == 88, "");

struct s_1411a2050_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411a2050_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2050_34) == 200, "");

struct s_1411a2050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2050_35) == 97, "");

// 0x1411a2050 ssl_get_new_session (781 bytes)
// likely: the result (heuristic)
int32_t ssl_get_new_session(struct s_1411a2050_0 *a1, uint32_t a2)
{
    struct s_1411a2050_32 *v1;
    int64_t v2, v3, v4, v8, v9, v10;
    uint32_t v5, v11, v15;
    uint64_t v6, v14;
    int32_t v7, v13;
    struct s_1411a2050_34 *v12;

    __chkstk();
    if ((uint32_t)sub_14119f510(0x200000, 0) != 0) {
        v1 = (struct s_1411a2050_32 *)sub_1411e1a00(912);
        if (v1 != NULL) {
            v1->f0x2c8_32 = 1;
            v1->f0x2cc_32 = 1;
            v1->f0x2d0_64 = 304;
            v2 = _time64(0) /* likely */;
            v3 = v1->f0x2d0_64;
            v1->f0x2d8_64 = v2;
            if (v3 <= -1) {
                v1->f0x2d0_64 = 0;
                v3 = 0;
            }
            v4 = v2 + v3;
            v1->f0x2e0_64 = v4;
            if (v2 < 1 || v4 >= v2) {
                v5 = 0;
            } else {
                v5 = 1;
            }
            v1->f0x2e8_32 = v5;
            v6 = sub_1411ecba0();
            v1->f0x388_64 = v6;
            if (v6 != 0) {
                if ((uint32_t)sub_1411ed3d0(2, v1, (void *)v1 + 768) != 0) {
                    v7 = *(uint32_u *)(a1->f0xb80_64 + 84);
                    if (v7 != 0) {
                        v8 = v7;
                    } else {
                        v8 = (int32_t)sub_14119c520(a1);
                    }
                    v1->f0x2d0_64 = v8;
                    if (v8 <= -1) {
                        v1->f0x2d0_64 = 0;
                        v8 = 0;
                    }
                    v9 = v1->f0x2d8_64;
                    v10 = v9 + v8;
                    v1->f0x2e0_64 = v10;
                    if (v9 < 1 || v10 >= v9) {
                        v11 = 0;
                    } else {
                        v11 = 1;
                    }
                    v1->f0x2e8_32 = v11;
                    sub_1411a14d0(a1->f0x910_64);
                    a1->f0x910_64 = 0;
                    if (a2 == 0) {
                        v1->f0x250_64 = 0;
                    } else {
                        v12 = (struct s_1411a2050_34 *)a1->f0x8_64;
                        if ((*(uint8_t *)(v12->f0xc0_64 + 96) & 8) == 0) {
                            v13 = v12->f0x0_32;
                            if (v13 >= 772 && v13 != 65536) {
                                v1->f0x250_64 = 0;
                                goto L_b30;
                            }
                        }
                        if ((uint32_t)ssl_generate_session_id(a1, v1) == 0) {
                            sub_1411a14d0(v1);
                            return 0;
                        }
                    }
                L_b30:
                    v14 = a1->f0x8e8_64;
                    if (v14 >= 33) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\ssl_sess.c", 463, "ssl_get_new_session");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        sub_1411a14d0(v1);
                        return 0;
                    }
                    memcpy((void *)v1 + 640, (void *)a1 + 2288, v14) /* likely */;
                    v1->f0x278_64 = a1->f0x8e8_64;
                    v15 = a1->f0x0_32;
                    a1->f0x910_64 = (uint64_t)v1;
                    v1->f0x0_32 = v15;
                    v1->f0x2c8_32 = 0;
                    if ((a1->f0xa8_32 & 0x200) != 0) {
                        v1->f0x378_32 = v1->f0x378_32 | 1;
                    }
                    return 1;
                }
                sub_1411ecb70(v1->f0x388_64);
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_sess.c", 142, "SSL_SESSION_new");
                sub_1411f1b40(20, 0xc0100, 0) /* likely */;
            }
            sub_1411e1720();
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_sess.c", 131, "SSL_SESSION_new");
            sub_1411f1b40((uint32_t)((uint64_t)v1 + 20), 0xc0100, 0) /* likely */;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_sess.c", 431, "ssl_get_new_session");
    sub_1411a0480(a1, 80, 0xc0100, 0);
    return 0;
}
