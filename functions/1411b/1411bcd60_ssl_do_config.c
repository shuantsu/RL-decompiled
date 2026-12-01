/* ssl_do_config @ 0x1411bcd60
 * name: ssl_do_config (string, likely)
 * source (likely, from 3 reporter calls): ssl\ssl_mcnf.c:77
 * name from strings (likely, unique): "ssl_do_config" in ssl\ssl_mcnf.c:77
 * 610 bytes, 21 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bcd74 __chkstk
 *   0x1411bcd98 sub_1411f1920
 *   0x1411bcdae sub_1411f1a40
 *   0x1411bcdbe sub_1411f1b40
 *   0x1411bcdee sub_141223e60
 *   0x1411bce00 sub_1411f1920
 *   0x1411bce17 sub_1411f1a40
 *   0x1411bce32 sub_1411f1b40
 *   0x1411bce59 sub_141223e10
 *   0x1411bce61 sub_1411d6700
 *   0x1411bce91 sub_1411d6740
 *   0x1411bcea6 sub_1411d67c0
 *   0x1411bced0 sub_1411d6730
 *   0x1411bced8 sub_14120ce30
 *   0x1411bcf00 sub_141223e40
 *   0x1411bcf12 SSL_CONF_cmd
 *   0x1411bcf2d sub_1411d6530
 *   0x1411bcf3f sub_14120ce30
 *   0x1411bcf47 sub_1411d6660
 *   0x1411bcf63 sub_1411f1920
 *   0x1411bcf7b sub_1411f1a40
 *   0x1411bcfb8 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b0d0 "ssl_do_config"
 *   0x141f5b0e0 "ssl\\ssl_mcnf.c"
 *   0x141f5b0f0 "system_default"
 *   0x141f5b100 "name=%s"
 *   0x141f5b108 "section=%s, cmd=%s, arg=%s"
 * interface:
 *   signature: i8@rax ssl_do_config(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411bcd60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411bcd60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bcd60_1) == 16, "");

struct s_1411bcd60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411bcd60_32 * */
    uint8_t _pad_0x10[2448];
    uint64_t f0x9a0_64; /* struct s_1411bcd60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bcd60_0) == 2472, "");

struct s_1411d6530_0; /* likely: accessed elsewhere (types.h) */

struct s_1411bcd60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bcd60_32) == 56, "");

// 0x1411bcd60 ssl_do_config (610 bytes)
// likely: the result (heuristic)
int8_t ssl_do_config(struct s_1411bcd60_0 *a1, struct s_1411bcd60_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    struct s_1411d6530_0 *v2;
    uint64_t v3, v7, v9;
    int32_t v4, v10;
    uint32_t v5, v8;
    struct s_1411bcd60_32 *v6;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    if (a1 != NULL || a2 != NULL) {
        if (a3 == 0) {
            a3 = a4 == 0 ? a3 : (uint64_t)"system_default";
            shadow_2 = a3;
        }
        if ((uint32_t)sub_141223e60(a3, &local_48) != 0) {
            v1 = (void *)sub_141223e10(local_48, &shadow_2, &shadow_0);
            v2 = (struct s_1411d6530_0 *)sub_1411d6700();
            if (v2 == NULL) {
                v3 = 0;
                v4 = 0;
            } else {
                v5 = a4 != 0 ? (uint32_t)2 : 98;
                if (a1 == NULL) {
                    v6 = (struct s_1411bcd60_32 *)a2->f0x8_64;
                    sub_1411d67c0(v2, a2);
                } else {
                    v6 = (struct s_1411bcd60_32 *)a1->f0x8_64;
                    sub_1411d6740(v2, a1);
                    a2 = (struct s_1411bcd60_1 *)a1->f0x9a0_64;
                }
                v7 = a2->f0x0_64;
                v8 = v6->f0x28_64 == (uint64_t)sub_14119a7e0 ? v5 : v5 | 8;
                sub_1411d6730(v2, v6->f0x30_64 == (uint64_t)sub_14119a7e0 ? v8 : v8 | 4);
                v3 = sub_14120ce30(v7);
                if (shadow_0 != 0) {
                    v9 = 0;
                    do {
                        sub_141223e40(v1, v9, &local_50, &local_58);
                        v10 = (uint32_t)SSL_CONF_cmd(v2, local_50, local_58);
                        if (v10 < 1) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\ssl_mcnf.c", 77, "ssl_do_config");
                            sub_1411f1b40(20, v10 == -2 ? (uint32_t)139 : 384, "section=%s, cmd=%s, arg=%s", shadow_2, local_50, local_58) /* likely */;
                            v4 = v10;
                            goto L_b17;
                        }
                        v9 = v9 + 1;
                    } while (v9 < shadow_0);
                }
                v4 = (uint32_t)sub_1411d6530(v2);
            }
        L_b17:;
        } else if (a4 != 0) {
            v3 = 0;
            v2 = NULL;
            v4 = 0;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_mcnf.c", a4 + 43, "ssl_do_config");
            sub_1411f1b40(a4 + 20, a4 + 113, "name=%s", shadow_2) /* likely */;
            v3 = 0;
            v2 = NULL;
            v4 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_mcnf.c", (uint32_t)((uint64_t)a1 + 35), "ssl_do_config");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 20), 0xc0102, 0) /* likely */;
        v3 = 0;
        v2 = NULL;
        v4 = 0;
    }
    sub_14120ce30(v3);
    sub_1411d6660(v2);
    return v4 > 0;
}
