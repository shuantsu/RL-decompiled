/* SSL_CONF_cmd @ 0x1411d6840
 * name: SSL_CONF_cmd (string, likely)
 * source (likely, from 3 reporter calls): ssl\ssl_conf.c:884-912
 * name from strings (likely, unique): "SSL_CONF_cmd" in ssl\ssl_conf.c:884-912
 * 564 bytes, 30 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6850 __chkstk
 *   0x1411d6863 sub_1411f1920
 *   0x1411d687b sub_1411f1a40
 *   0x1411d688c sub_1411f1b40
 *   0x1411d68a3 sub_1411d6c20
 *   0x1411d68b8 sub_1411d6b40
 *   0x1411d69b5 (indirect)
 *   0x1411d69dd sub_1411f1920
 *   0x1411d69f5 sub_1411f1a40
 *   0x1411d6a15 sub_1411f1b40
 *   0x1411d6a2c sub_1411f1920
 *   0x1411d6a44 sub_1411f1a40
 *   0x1411d6a5f sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63ce0 "ssl\\ssl_conf.c"
 *   0x141f63cf8 "SSL_CONF_cmd"
 *   0x141f63d08 "cmd=%s, value=%s"
 *   0x141f63d1c "cmd=%s"
 * globals:
 *   0x141f63500 g_141f63500 read|addr|indexed 8
 *   0x141f63508 g_141f63508 read|addr|indexed 4
 * interface:
 *   signature: i32@rax SSL_CONF_cmd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411d6530_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411d6840_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[39];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6840_0) == 136, "");

struct s_1411d6840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[18];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6840_32) == 28, "");

// 0x1411d6840 SSL_CONF_cmd (564 bytes)
// likely: the result (heuristic)
int32_t SSL_CONF_cmd(struct s_1411d6840_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411d6840_32 *v1;
    uint64_t v2, v4, v5, v11;
    void *v3, *v9;
    uint32_t v6, v7, v8, v10;
    int32_t v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    if (a2 != 0) {
        if ((uint32_t)sub_1411d6c20(a1, &shadow_1) == 0) {
            return 0xfffffffe;
        }
        v1 = (struct s_1411d6840_32 *)sub_1411d6b40(a1, shadow_1);
        if (v1 == NULL) {
            if ((a1->f0x0_8 & 0x10) != 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_conf.c", 912, "SSL_CONF_cmd");
                sub_1411f1b40(20, 386, "cmd=%s", shadow_1) /* likely */;
            }
        } else {
            if (v1->f0x1a_16 == 4) {
                v2 = (int64_t)((uint64_t)v1 + 0xfffffffebe09d1c0) >> 5;
                if (v2 > 23) {
                    return 0;
                }
                v3 = (void *)a1->f0x28_64;
                v4 = v2 << 4;
                v5 = *(uint64_u *)(g_141f63500 + v4);
                if (v3 == NULL) {
                    return 1;
                }
                v6 = *(uint32_u *)(g_141f63508 + v4);
                v7 = v6 & 1;
                v8 = v6 & 0xf00;
                if (v8 != 0) {
                    if (v8 == 256) {
                        v9 = (void *)a1->f0x78_64;
                    } else {
                        if (v8 != 512) {
                            return 1;
                        }
                        v9 = (void *)a1->f0x80_64;
                    }
                    v10 = *(uint32_u *)v9;
                    if (v7 != 0) {
                        *(uint32_u *)v9 = ~(uint32_t)v5 & v10;
                        return 1;
                    }
                    *(uint32_u *)v9 = v10 | (uint32_t)v5;
                    return v7 + 1;
                }
                v11 = *(uint64_u *)v3;
                if (v7 == 0) {
                    *(uint64_u *)v3 = v11 | v5;
                    return v7 + 1;
                }
                *(uint64_u *)v3 = ~v5 & v11;
                return 1;
            }
            if (a3 == 0) {
                return a3 - 3;
            }
            v12 = (uint32_t)((fn_t)v1->f0x0_64)(a1, a3, v1) /* likely */;
            if (v12 >= 1) {
                return 2;
            }
            if (v12 != -2) {
                if ((a1->f0x0_8 & 0x10) == 0) {
                    return 0;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_conf.c", 906, "SSL_CONF_cmd");
                sub_1411f1b40(20, 384, "cmd=%s, value=%s", shadow_1, a3) /* likely */;
                return 0;
            }
        }
        return 0xfffffffe;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_conf.c", 884, "SSL_CONF_cmd");
    sub_1411f1b40(20, 385, 0) /* likely */;
    return 0;
}
