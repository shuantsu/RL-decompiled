/* sub_1412980c0 @ 0x1412980c0
 * source (likely, from 2 reporter calls): crypto\x509\v3_san.c:611-630
 * contains code of (likely; no name: none is this function's alone): v2i_GENERAL_NAME_ex (crypto\x509\v3_san.c:611-630, in 3 functions)
 * 390 bytes, 20 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412980db __chkstk
 *   0x1412980f9 sub_1411f1920
 *   0x141298111 sub_1411f1a40
 *   0x14129811f sub_1411f1b40
 *   0x141298133 sub_1411eb9a0
 *   0x14129814f sub_1411eb9a0
 *   0x141298168 sub_1411eb9a0
 *   0x141298181 sub_1411eb9a0
 *   0x14129819a sub_1411eb9a0
 *   0x1412981b3 sub_1411eb9a0
 *   0x1412981cc sub_1411eb9a0
 *   0x1412981ee sub_1412973a0
 *   0x1412981f5 sub_1411f1920
 *   0x14129820d sub_1411f1a40
 *   0x141298224 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b100 "name=%s"
 *   0x141fb68d0 "email"
 *   0x141fb68d8 "DNS"
 *   0x141fb68dc "URI"
 *   0x141fb68f8 "crypto\\x509\\v3_san.c"
 *   0x141fb6ab8 "v2i_GENERAL_NAME_ex"
 *   0x141fb6acc "RID"
 *   0x141fb6ad0 "IP"
 *   0x141fb6ad8 "dirName"
 *   0x141fb6ae0 "otherName"
 * interface:
 *   signature: i64@rax sub_1412980c0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412973a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412980c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412980c0_3) == 24, "");

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1412973a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412980c0 sub_1412980c0 (390 bytes)
// likely: the result (heuristic)
uint64_t sub_1412980c0(struct s_1412973a0_0 *a1, uint64_t a2, struct s_14125a380_0 *a3, struct s_1412980c0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v3;

    v1 = a5;
    __chkstk();
    v2 = a4->f0x10_64;
    v3 = (void *)a4->f0x8_64;
    if (v2 != 0) {
        v4 = sub_1411eb9a0(v3, "email");
        if ((uint32_t)v4 != 0) {
            v5 = sub_1411eb9a0(v3, "URI");
            if ((uint32_t)v5 != 0) {
                v6 = sub_1411eb9a0(v3, "DNS");
                if ((uint32_t)v6 != 0) {
                    v7 = sub_1411eb9a0(v3, "RID");
                    if ((uint32_t)v7 != 0) {
                        v8 = sub_1411eb9a0(v3, "IP");
                        if ((uint32_t)v8 != 0) {
                            v9 = sub_1411eb9a0(v3, "dirName");
                            if ((uint32_t)v9 != 0) {
                                if ((uint32_t)sub_1411eb9a0(v3, "otherName") != 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\x509\\v3_san.c", 630, "v2i_GENERAL_NAME_ex");
                                    sub_1411f1b40(34, 117, "name=%s", v3) /* likely */;
                                    return 0;
                                }
                                v10 = 0;
                            } else {
                                v10 = (uint32_t)(v9 + 4);
                            }
                        } else {
                            v10 = (uint32_t)(v8 + 7);
                        }
                    } else {
                        v10 = (uint32_t)(v7 + 8);
                    }
                } else {
                    v10 = (uint32_t)(v6 + 2);
                }
            } else {
                v10 = (uint32_t)(v5 + 6);
            }
        } else {
            v10 = (uint32_t)(v4 + 1);
        }
        v11 = sub_1412973a0(a1, a2, a3, v10, v2, v1);
        return v11;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_san.c", 611, "v2i_GENERAL_NAME_ex");
    sub_1411f1b40((uint32_t)(v2 + 34), (uint32_t)(v2 + 124), 0) /* likely */;
    return 0;
}
