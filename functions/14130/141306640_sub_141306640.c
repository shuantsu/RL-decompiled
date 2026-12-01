/* sub_141306640 @ 0x141306640
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\ciphers\cipher_camellia_cts.inc:85
 * contains code of (likely; no name: none is this function's alone): camellia_cbc_cts_set_ctx_params (d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\ciphers\cipher_camellia_cts.inc:85)
 * 145 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130664b __chkstk
 *   0x141306663 sub_141215d50
 *   0x141306677 sub_14133f2c0
 *   0x141306698 sub_1411f1920
 *   0x1413066b0 sub_1411f1a40
 *   0x1413066bf sub_1411f1b40
 * tail calls:
 *   ossl_cipher_generic_set_ctx_params
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe20a0 "cts_mode"
 *   0x141fe7340 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 *   0x141fe73b8 "camellia_cbc_cts_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_141306640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141306640_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141306640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141306640_0) == 60, "");

struct s_141306640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141306640_32) == 24, "");

// 0x141306640 sub_141306640 (145 bytes)
// likely: the result (heuristic)
int32_t sub_141306640(struct s_141306640_0 *a1, void *a2)
{
    struct s_141306640_32 *v1;
    int32_t v2;

    __chkstk();
    v1 = (struct s_141306640_32 *)sub_141215d50(a2, "cts_mode");
    if (v1 == NULL) {
        return ossl_cipher_generic_set_ctx_params(a1, a2);
    }
    if (v1->f0x8_32 == 4) {
        v2 = (uint32_t)sub_14133f2c0(v1->f0x10_64) /* likely */;
        if (v2 >= 0) {
            a1->f0x38_32 = v2;
            return ossl_cipher_generic_set_ctx_params(a1, a2);
        }
    }
    sub_1411f1920();
    sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\ciphers\\cipher_camellia_cts.inc", 85, "camellia_cbc_cts_set_ctx_params");
    sub_1411f1b40(57, 104, 0) /* likely */;
    return 0;
}
