/* ASYNC_init_thread @ 0x141200990
 * name: ASYNC_init_thread (string, likely)
 * source (likely, from 8 reporter calls): crypto\async\async.c:358-409
 * name from strings (likely, unique): "ASYNC_init_thread" in crypto\async\async.c:358-401
 * 528 bytes, 22 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412009a6 __chkstk
 *   0x1412009bf sub_1411f1920
 *   0x1412009d7 sub_1411f1a40
 *   0x1412009e6 sub_1411f1b40
 *   0x1412009f9 sub_1411e1b30
 *   0x141200a0d sub_141231f70
 *   0x141200a2d sub_1411e1a00
 *   0x141200a3a sub_1411f1920
 *   0x141200a52 sub_1411f1a40
 *   0x141200a62 sub_1411f1b40
 *   0x141200a72 sub_1411ec4b0
 *   0x141200a7f sub_1411f1920
 *   0x141200a97 sub_1411f1a40
 *   0x141200aa8 sub_1411f1b40
 *   0x141200ac4 sub_141201180
 *   0x141200ae5 CreateFiberEx (import)
 *   0x141200afd sub_1411ec620
 *   0x141200b0f sub_141201130
 *   0x141200b22 sub_1411ecc80
 *   0x141200b2b sub_1411f1920
 *   0x141200b43 sub_1411f1a40
 *   0x141200b52 sub_1411f1b40
 *   0x141200b5a sub_141201040
 *   0x141200b62 sub_1411ec2e0
 *   0x141200b77 sub_1411e1720
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b50 "crypto\\async\\async.c"
 *   0x141f81bc8 "ASYNC_init_thread"
 * globals:
 *   0x14251a14c g_14251a14c arg
 * interface:
 *   signature: i32@rax ASYNC_init_thread(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141200990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200990_32) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141200990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200990_33) == 32, "");

// 0x141200990 ASYNC_init_thread (528 bytes)
// likely: the result (heuristic)
int32_t ASYNC_init_thread(uint64_t a1, uint64_t a2)
{
    struct s_141200990_32 *v1;
    struct s_1411ec2e0_0 *v2;
    uint64_t v3, v5;
    struct s_141200990_33 *v4;
    uint32_t v6;

    __chkstk();
    if (a2 <= a1) {
        if ((uint32_t)sub_1411e1b30(256, 0) == 0) {
            return 0;
        }
        if ((uint32_t)sub_141231f70(0, 0, sub_141200fa0) == 0) {
            return 0;
        }
        v1 = (struct s_141200990_32 *)sub_1411e1a00(24);
        if (v1 != NULL) {
            v2 = (struct s_1411ec2e0_0 *)sub_1411ec4b0(0, (uint32_t)a2);
            v1->f0x0_64 = (uint64_t)v2;
            if (v2 != NULL) {
                v1->f0x10_64 = a1;
                if (a2 == 0) {
                    v3 = 0;
                } else {
                    v3 = 0;
                    for (;;) {
                        v4 = (struct s_141200990_33 *)sub_141201180();
                        if (v4 == NULL) break;
                        v5 = CreateFiberEx(0, 0, 1, sub_141257280, 0) /* likely */;
                        v4->f0x0_64 = v5;
                        if (v5 == 0) break;
                        v4->f0x18_64 = 0;
                        sub_1411ec620(v1->f0x0_64, v4);
                        v3 = v3 + 1;
                        if (a2 == 1) goto L_b15;
                        a2 = a2 - 1;
                    }
                    sub_141201130(v4);
                }
            L_b15:
                v1->f0x8_64 = v3;
                if ((uint32_t)sub_1411ecc80(&g_14251a14c, v1) /* likely */ != 0) {
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\async\\async.c", 401, "ASYNC_init_thread");
                sub_1411f1b40(51, 101, 0) /* likely */;
                sub_141201040(v1);
                sub_1411ec2e0(v1->f0x0_64);
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\async\\async.c", 376, "ASYNC_init_thread");
                sub_1411f1b40(51, 0xc0100, 0) /* likely */;
            }
            sub_1411e1720();
            v6 = 0;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\async\\async.c", 370, "ASYNC_init_thread");
            sub_1411f1b40((uint32_t)((uint64_t)v1 + 51), 0xc0100, 0) /* likely */;
            v6 = 0;
        }
        return v6;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\async\\async.c", 358, "ASYNC_init_thread");
    sub_1411f1b40(51, 103, 0) /* likely */;
    return 0;
}
