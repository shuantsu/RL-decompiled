/* CT_POLICY_EVAL_CTX_new_ex @ 0x141201380
 * name: CT_POLICY_EVAL_CTX_new_ex (string, likely)
 * source (likely, from 5 reporter calls): crypto\ct\ct_policy.c:40-43
 * name from strings (likely, unique): "CT_POLICY_EVAL_CTX_new_ex" in crypto\ct\ct_policy.c:42
 * 286 bytes, 6 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201390 __chkstk
 *   0x1412013ac sub_1411e1a00
 *   0x1412013b9 sub_1411f1920
 *   0x1412013cf sub_1411f1a40
 *   0x1412013df sub_1411f1b40
 *   0x14120140f sub_1411edbf0
 *   0x14120141d sub_1411f1920
 *   0x141201435 sub_1411f1a40
 *   0x141201446 sub_1411f1b40
 *   0x14120145b sub_1411e1720
 *   0x141201474 _time64 (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81be8 "crypto\\ct\\ct_policy.c"
 *   0x141f81c00 "CT_POLICY_EVAL_CTX_new_ex"
 * interface:
 *   signature: i64@rax CT_POLICY_EVAL_CTX_new_ex(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141201380_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201380_16) == 48, "");

// 0x141201380 CT_POLICY_EVAL_CTX_new_ex (286 bytes)
// likely: the result (heuristic)
struct s_141201380_16 *CT_POLICY_EVAL_CTX_new_ex(uint64_t a1, void *a2)
{
    struct s_141201380_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141201380_16 *)sub_1411e1a00(48);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ct\\ct_policy.c", (uint32_t)((uint64_t)v1 + 34), "CT_POLICY_EVAL_CTX_new_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 50), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x20_64 = a1;
    if (a2 != NULL) {
        v2 = sub_1411edbf0(a2, "crypto\\ct\\ct_policy.c", 40) /* likely */;
        v1->f0x28_64 = v2;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ct\\ct_policy.c", 42, "CT_POLICY_EVAL_CTX_new_ex");
            sub_1411f1b40(50, 0xc0100, 0) /* likely */;
            sub_1411e1720();
            return NULL;
        }
    }
    v1->f0x18_64 = (_time64(0) /* likely */ + 300) * 1000;
    return v1;
}
