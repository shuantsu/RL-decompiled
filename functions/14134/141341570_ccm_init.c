/* ccm_init @ 0x141341570
 * name: ccm_init (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\ciphercommon_ccm.c:235-243
 * name from strings (likely, unique): "ccm_init" in providers\implementations\ciphers\ciphercommon_ccm.c:235-243
 * 256 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141341585 __chkstk
 *   0x141341599 sub_14028edf0
 *   0x1413415c6 sub_1411f1920
 *   0x1413415de sub_1411f1a40
 *   0x1413415ef sub_1411f1b40
 *   0x141341612 memcpy (import)
 *   0x141341625 sub_1411f1920
 *   0x14134163d sub_1411f1a40
 *   0x14134165b (indirect)
 *   0x141341669 ossl_ccm_set_ctx_params
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd4f8 "providers\\implementations\\ciphers\\ciphercommon_ccm.c"
 *   0x141ffd548 "ccm_init"
 * interface:
 *   signature: i32@rax ccm_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141341570_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141341570_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[112];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141341570_0) == 152, "");

// 0x141341570 ccm_init (256 bytes)
// likely: the result (heuristic)
int32_t ccm_init(struct s_141341570_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a7;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xfffffffe;
    a1->f0x0_32 = a1->f0x0_32 | (v3 & 1);
    if (a4 != 0) {
        if (v2 != 15 - a1->f0x8_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 235, "ccm_init");
            v4 = 109;
            sub_1411f1b40(57, v4, 0) /* likely */;
            return 0;
        }
        memcpy((void *)a1 + 48, a4, v2) /* likely */;
        a1->f0x0_32 = a1->f0x0_32 | 4;
    }
    if (a2 != 0) {
        if (a3 != a1->f0x18_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 243, "ccm_init");
            v4 = 105;
            sub_1411f1b40(57, v4, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)VCALL(&a1->f0x90_64, 0)(a1) /* likely */ == 0) {
            return 0;
        }
    }
    v5 = ossl_ccm_set_ctx_params(a1, v1);
    return v5;
}
