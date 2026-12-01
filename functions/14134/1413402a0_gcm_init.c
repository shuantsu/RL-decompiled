/* gcm_init @ 0x1413402a0
 * name: gcm_init (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\ciphercommon_gcm.c:54-64
 * name from strings (likely, unique): "gcm_init" in providers\implementations\ciphers\ciphercommon_gcm.c:54-64
 * 266 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413402b5 __chkstk
 *   0x1413402c9 sub_14028edf0
 *   0x1413402ff memcpy (import)
 *   0x14134031d sub_1411f1920
 *   0x141340335 sub_1411f1a40
 *   0x141340346 sub_1411f1b40
 *   0x141340362 sub_1411f1920
 *   0x14134037a sub_1411f1a40
 *   0x141340395 (indirect)
 *   0x1413403a3 ossl_gcm_set_ctx_params
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd3d0 "gcm_init"
 *   0x141ffd3e0 "providers\\implementations\\ciphers\\ciphercommon_gcm.c"
 * interface:
 *   signature: i32@rax gcm_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133fff0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1413402a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[152];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413402a0_0) == 248, "");

// 0x1413402a0 gcm_init (266 bytes)
// likely: the result (heuristic)
int32_t gcm_init(struct s_1413402a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a7;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    a1->f0x54_32 = a1->f0x54_32 & 0xfffffffe;
    a1->f0x54_32 = a1->f0x54_32 | (v3 & 1);
    if (a4 != 0) {
        if (v2 - 1 > 127) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 54, "gcm_init");
            v4 = 109;
            sub_1411f1b40(57, v4, 0) /* likely */;
            return 0;
        }
        a1->f0x10_64 = v2;
        memcpy((void *)a1 + 88, a4, v2) /* likely */;
        a1->f0x50_32 = 1;
    }
    if (a2 != 0) {
        v5 = a1->f0x8_64;
        if (a3 != v5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 64, "gcm_init");
            v4 = 105;
            sub_1411f1b40(57, v4, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)VCALL(&a1->f0xf0_64, 0)(a1, a2, v5) /* likely */ == 0) {
            return 0;
        }
    }
    v6 = ossl_gcm_set_ctx_params(a1, v1);
    return v6;
}
