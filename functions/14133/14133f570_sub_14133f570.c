/* sub_14133f570 @ 0x14133f570
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\ciphers\cipher_aes_hw_aesni.inc:48
 * contains code of (likely; no name: none is this function's alone): cipher_hw_aesni_initkey (d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\providers\implementations\ciphers\cipher_aes_hw_aesni.inc:48)
 * 232 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133f577 __chkstk
 *   0x14133f5b1 sub_140059650
 *   0x14133f5dd sub_1400596c0
 *   0x14133f619 sub_1411f1920
 *   0x14133f631 sub_1411f1a40
 *   0x14133f640 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd260 "cipher_hw_aesni_initkey"
 *   0x141ffd280 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: i32@rax sub_14133f570(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133f570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[115];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133f570_0) == 184, "");

struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133f570 sub_14133f570 (232 bytes)
// likely: the result (heuristic)
int32_t sub_14133f570(struct s_14133f570_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3)
{
    uint32_t v1, v4;
    void *v2;
    int32_t v3;
    bool v5, v9;
    uint64_t v6, v7, v8, v10, v11;

    __chkstk();
    v1 = a1->f0x10_32 - 1;
    v2 = (void *)a1 + 192;
    a1->f0xb0_64 = (uint64_t)v2;
    if (v1 > 1 || (a1->f0x3c_8 & 2) != 0) {
        v3 = (uint32_t)sub_1400596c0(a2, (uint32_t)(a3 << 3), v2);
        a1->f0x0_64 = (uint64_t)sub_140055340;
        v4 = a1->f0x10_32;
        if (v4 != 2) {
            v5 = v4 == 5;
            v6 = 0;
            v7 = (uint64_t)sub_1400563a0;
            v8 = v5 ? v7 : v6;
        } else {
            v8 = (uint64_t)sub_140058c10;
        }
    } else {
        v3 = (uint32_t)sub_140059650(a2, (uint32_t)(a3 << 3), v2);
        v9 = a1->f0x10_32 == 2;
        a1->f0x0_64 = (uint64_t)sub_140055390;
        v10 = 0;
        v11 = (uint64_t)sub_140058c10;
        v8 = v9 ? v11 : v10;
    }
    a1->f0x8_64 = v8;
    if (v3 > -1) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\providers\\implementations\\ciphers\\cipher_aes_hw_aesni.inc", 48, "cipher_hw_aesni_initkey");
    sub_1411f1b40(57, 101, 0) /* likely */;
    return 0;
}
