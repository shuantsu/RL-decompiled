/* SCT_CTX_new @ 0x141257350
 * name: SCT_CTX_new (string, likely)
 * source (likely, from 5 reporter calls): crypto\ct\ct_sct_ctx.c:34-37
 * name from strings (likely, unique): "SCT_CTX_new" in crypto\ct\ct_sct_ctx.c:36
 * 261 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257360 __chkstk
 *   0x14125737c sub_1411e1a00
 *   0x141257389 sub_1411f1920
 *   0x14125739f sub_1411f1a40
 *   0x1412573af sub_1411f1b40
 *   0x1412573df sub_1411edbf0
 *   0x1412573ed sub_1411f1920
 *   0x141257405 sub_1411f1a40
 *   0x141257416 sub_1411f1b40
 *   0x14125742b sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d758 "crypto\\ct\\ct_sct_ctx.c"
 *   0x141f8d770 "SCT_CTX_new"
 * interface:
 *   signature: i64@rax SCT_CTX_new(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141257350_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141257350_16) == 96, "");

// 0x141257350 SCT_CTX_new (261 bytes)
// likely: the result (heuristic)
struct s_141257350_16 *SCT_CTX_new(uint64_t a1, void *a2)
{
    struct s_141257350_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141257350_16 *)sub_1411e1a00(96);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ct\\ct_sct_ctx.c", (uint32_t)((uint64_t)v1 + 28), "SCT_CTX_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 50), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x50_64 = a1;
    if (a2 != NULL) {
        v2 = sub_1411edbf0(a2, "crypto\\ct\\ct_sct_ctx.c", 34) /* likely */;
        v1->f0x58_64 = v2;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ct\\ct_sct_ctx.c", 36, "SCT_CTX_new");
            sub_1411f1b40(50, 0xc0100, 0) /* likely */;
            sub_1411e1720();
            return NULL;
        }
    }
    return v1;
}
