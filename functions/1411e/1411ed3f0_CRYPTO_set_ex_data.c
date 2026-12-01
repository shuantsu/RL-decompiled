/* CRYPTO_set_ex_data @ 0x1411ed3f0
 * name: CRYPTO_set_ex_data (string, likely)
 * source (likely, from 3 reporter calls): crypto\ex_data.c:471-484
 * name from strings (likely, unique): "CRYPTO_set_ex_data" in crypto\ex_data.c:471-484
 * 310 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed400 __chkstk
 *   0x1411ed419 sub_1411ec470
 *   0x1411ed427 sub_1411f1920
 *   0x1411ed43f sub_1411f1a40
 *   0x1411ed450 sub_1411f1b40
 *   0x1411ed46f sub_1411ec540
 *   0x1411ed486 sub_1411ec620
 *   0x1411ed49e sub_1411ec690
 *   0x1411ed4a8 sub_1411f1920
 *   0x1411ed4c0 sub_1411f1a40
 *   0x1411ed4d1 sub_1411f1b40
 *   0x1411ed4da sub_1411f1920
 *   0x1411ed4f2 sub_1411f1a40
 *   0x1411ed503 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65bb8 "crypto\\ex_data.c"
 *   0x141f65c28 "CRYPTO_set_ex_data"
 * interface:
 *   signature: i32@rax CRYPTO_set_ex_data(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ed3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ed3f0_0) == 16, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ed3f0 CRYPTO_set_ex_data (310 bytes)
// likely: the result (heuristic)
int32_t CRYPTO_set_ex_data(struct s_1411ed3f0_0 *a1, int32_t a2, uint64_t a3)
{
    struct s_1411ec620_0 *v1;
    int32_t v2, v3, v4;

    __chkstk();
    v1 = (struct s_1411ec620_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        v1 = (struct s_1411ec620_0 *)sub_1411ec470();
        a1->f0x8_64 = (uint64_t)v1;
        if (v1 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ex_data.c", 471, "CRYPTO_set_ex_data");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    v2 = (uint32_t)sub_1411ec540(v1);
    v3 = v2;
    while (v3 <= a2) {
        if ((uint32_t)sub_1411ec620(a1->f0x8_64, 0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ex_data.c", 478, "CRYPTO_set_ex_data");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            return 0;
        }
        v4 = v3 + 1;
        v3 = v4;
    }
    if (sub_1411ec690(a1->f0x8_64, (uint32_t)a2, a3) == a3) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ex_data.c", 484, "CRYPTO_set_ex_data");
    sub_1411f1b40(15, 0x80106, 0) /* likely */;
    return 0;
}
