/* sub_141297d00 @ 0x141297d00
 * source (likely, from 2 reporter calls): crypto\x509\v3_san.c:611-630
 * contains code of (likely; no name: none is this function's alone): v2i_GENERAL_NAME_ex (crypto\x509\v3_san.c:611-630, in 3 functions)
 * 374 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141297d15 __chkstk
 *   0x141297d30 sub_1411f1920
 *   0x141297d48 sub_1411f1a40
 *   0x141297d56 sub_1411f1b40
 *   0x141297d6a sub_1411eb9a0
 *   0x141297d86 sub_1411eb9a0
 *   0x141297d9f sub_1411eb9a0
 *   0x141297db8 sub_1411eb9a0
 *   0x141297dd1 sub_1411eb9a0
 *   0x141297dea sub_1411eb9a0
 *   0x141297e03 sub_1411eb9a0
 *   0x141297e24 sub_1412973a0
 *   0x141297e2b sub_1411f1920
 *   0x141297e43 sub_1411f1a40
 *   0x141297e5a sub_1411f1b40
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
 *   signature: i64@rax sub_141297d00(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141297d00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141297d00_2) == 24, "");

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

// 0x141297d00 sub_141297d00 (374 bytes)
// likely: the result (heuristic)
uint64_t sub_141297d00(uint64_t a1, struct s_14125a380_0 *a2, struct s_141297d00_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    void *v2;

    __chkstk();
    v1 = a3->f0x10_64;
    v2 = (void *)a3->f0x8_64;
    if (v1 != 0) {
        v3 = sub_1411eb9a0(v2, "email");
        if ((uint32_t)v3 != 0) {
            v4 = sub_1411eb9a0(v2, "URI");
            if ((uint32_t)v4 != 0) {
                v5 = sub_1411eb9a0(v2, "DNS");
                if ((uint32_t)v5 != 0) {
                    v6 = sub_1411eb9a0(v2, "RID");
                    if ((uint32_t)v6 != 0) {
                        v7 = sub_1411eb9a0(v2, "IP");
                        if ((uint32_t)v7 != 0) {
                            v8 = sub_1411eb9a0(v2, "dirName");
                            if ((uint32_t)v8 != 0) {
                                if ((uint32_t)sub_1411eb9a0(v2, "otherName") != 0) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\x509\\v3_san.c", 630, "v2i_GENERAL_NAME_ex");
                                    sub_1411f1b40(34, 117, "name=%s", v2) /* likely */;
                                    return 0;
                                }
                                v9 = 0;
                            } else {
                                v9 = (uint32_t)(v8 + 4);
                            }
                        } else {
                            v9 = (uint32_t)(v7 + 7);
                        }
                    } else {
                        v9 = (uint32_t)(v6 + 8);
                    }
                } else {
                    v9 = (uint32_t)(v5 + 2);
                }
            } else {
                v9 = (uint32_t)(v4 + 6);
            }
        } else {
            v9 = (uint32_t)(v3 + 1);
        }
        v10 = sub_1412973a0(0, a1, a2, v9, v1, 0);
        return v10;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_san.c", 611, "v2i_GENERAL_NAME_ex");
    sub_1411f1b40((uint32_t)(v1 + 34), (uint32_t)(v1 + 124), 0) /* likely */;
    return 0;
}
