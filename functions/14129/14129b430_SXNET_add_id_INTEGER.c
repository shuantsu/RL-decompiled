/* SXNET_add_id_INTEGER @ 0x14129b430
 * name: SXNET_add_id_INTEGER (string, likely)
 * source (likely, from 4 reporter calls): crypto\x509\v3_sxnet.c:156-193
 * name from strings (likely, unique): "SXNET_add_id_INTEGER" in crypto\x509\v3_sxnet.c:156-193
 * 537 bytes, 28 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b444 __chkstk
 *   0x14129b49e sub_1411f1920
 *   0x14129b4b6 sub_1411f1a40
 *   0x14129b4c6 sub_1411f1b40
 *   0x14129b4e6 sub_14121efa0
 *   0x14129b4fc sub_141243820
 *   0x14129b50f sub_14129b650
 *   0x14129b519 sub_1411f1920
 *   0x14129b531 sub_1411f1a40
 *   0x14129b541 sub_1411f1b40
 *   0x14129b556 sub_14121efa0
 *   0x14129b57c sub_141237fc0
 *   0x14129b58c sub_1411ec620
 *   0x14129b5bf sub_1411f1920
 *   0x14129b5d7 sub_1411f1a40
 *   0x14129b5e8 sub_1411f1b40
 *   0x14129b5f7 sub_14121f720
 *   0x14129b60d sub_14121f720
 *   0x14129b616 sub_1411f1920
 *   0x14129b62e sub_1411f1a40
 *   0x14129b63d sub_1411f1b40
 * structure: 14 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb7c48 "crypto\\x509\\v3_sxnet.c"
 *   0x141fb7c78 "SXNET_add_id_INTEGER"
 * globals:
 *   0x141fb7b30 g_141fb7b30 arg
 *   0x141fb7ba0 g_141fb7ba0 arg
 * interface:
 *   signature: i32@rax SXNET_add_id_INTEGER(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141243650_1; /* likely: accessed elsewhere (types.h) */

struct s_14129b430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243af0_0 * */
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b430_32) == 16, "");

struct s_141243af0_0; /* likely: accessed elsewhere (types.h) */

struct s_14129b430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243650_1 * */
    uint64_t f0x8_64; /* struct s_141242fc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b430_33) == 16, "");

struct s_141242fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14129b430 SXNET_add_id_INTEGER (537 bytes)
// likely: the result (heuristic)
int32_t SXNET_add_id_INTEGER(void *a1, struct s_141243650_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_14129b430_32 *v3;
    struct s_14129b430_33 *v4;
    bool v5;

    __chkstk();
    if (a1 == NULL || a2 == NULL || a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_sxnet.c", 156, "SXNET_add_id_INTEGER");
        sub_1411f1b40(34, 107, 0) /* likely */;
        v1 = 0;
    } else {
        if (a4 != -1) {
            v2 = a4;
        } else {
            v2 = 0xffffffffffffffff;
            do {
                v2 = v2 + 1;
            } while (*(uint8_t *)(a3 + v2) != 0);
        }
        if ((int32_t)v2 < 65) {
            v3 = *(ptr_u *)a1;
            if (v3 == NULL) {
                v3 = (struct s_14129b430_32 *)sub_14121efa0(&g_141fb7ba0);
                if (v3 == NULL) {
                    v4 = NULL;
                    goto L_b23;
                }
                if ((uint32_t)sub_141243820(v3->f0x0_64, 0) == 0) {
                    v4 = NULL;
                    goto L_b23;
                }
            }
            if (sub_14129b650(v3, a2) != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_sxnet.c", 173, "SXNET_add_id_INTEGER");
                sub_1411f1b40(34, 133, 0) /* likely */;
                v5 = *(uint64_u *)a1 == 0;
                goto L_b24;
            }
            v4 = (struct s_14129b430_33 *)sub_14121efa0(&g_141fb7b30);
            if (v4 != NULL) {
                if ((uint32_t)v2 == -1) {
                    v6 = 0xffffffffffffffff;
                    do {
                        v6 = v6 + 1;
                    } while (*(uint8_t *)(a3 + v6) != 0);
                    v2 = (uint32_t)v6;
                }
                if ((uint32_t)sub_141237fc0(v4->f0x8_64, a3, (uint32_t)v2) != 0) {
                    if ((uint32_t)sub_1411ec620(v3->f0x8_64, v4) != 0) {
                        v4->f0x0_64 = (uint64_t)a2;
                        *(ptr_u *)a1 = v3;
                        return 1;
                    }
                }
            }
        L_b23:
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_sxnet.c", 193, "SXNET_add_id_INTEGER");
            sub_1411f1b40(34, 0xc0100, 0) /* likely */;
            sub_14121f720(v4, &g_141fb7b30);
            v5 = *(uint64_u *)a1 == 0;
        L_b24:
            if (v5) {
                sub_14121f720(v3, &g_141fb7ba0);
            }
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_sxnet.c", 162, "SXNET_add_id_INTEGER");
        sub_1411f1b40(34, 132, 0) /* likely */;
        v1 = 0;
    }
    return v1;
}
