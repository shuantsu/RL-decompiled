/* sub_14133f340 @ 0x14133f340
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_hw.c:117
 * contains code of (likely; no name: none is this function's alone): cipher_hw_aes_initkey (providers\implementations\ciphers\cipher_aes_hw.c:117)
 * 413 bytes, 18 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133f347 __chkstk
 *   0x14133f39f sub_14004ee50
 *   0x14133f3cc sub_140051990
 *   0x14133f3f1 sub_14004ee50
 *   0x14133f437 sub_14004eb70
 *   0x14133f461 sub_1400518b0
 *   0x14133f476 sub_14004eb70
 *   0x14133f49e sub_1411f1920
 *   0x14133f4b6 sub_1411f1a40
 *   0x14133f4c5 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd210 "cipher_hw_aes_initkey"
 *   0x141ffd228 "providers\\implementations\\ciphers\\cipher_aes_hw.c"
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_14133f340(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133f340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[115];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133f340_0) == 184, "");

// 0x14133f340 sub_14133f340 (413 bytes)
// likely: the result (heuristic)
int32_t sub_14133f340(struct s_14133f340_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;
    bool v3, v9;
    uint64_t v4, v5, v6, v7, v8, v10;

    __chkstk();
    v1 = (void *)a1 + 192;
    v2 = a1->f0x10_32;
    a1->f0xb0_64 = (uint64_t)v1;
    if (v2 - 1 > 1 || (a1->f0x3c_8 & 2) != 0) {
        v3 = (*(uint32_u *)&g_14255ce34 & 0x200) == 0;
        if (v3 || v2 != 5) {
            v4 = (uint32_t)(a3 << 3);
            if (v3) {
                v5 = sub_14004eb70(a2, v4, v1);
                v6 = (uint64_t)sub_14004e4e0;
                v7 = (uint64_t)sub_14004f090;
            } else {
                v5 = sub_1400518b0(a2, v4, v1);
                v6 = (uint64_t)sub_140051a80;
                v7 = (uint64_t)sub_140051c20;
            }
            a1->f0x0_64 = v6;
            v8 = a1->f0x10_32 == 2 ? v7 : 0;
        } else {
            v5 = sub_14004eb70(a2, (uint32_t)(a3 << 3), v1);
            a1->f0x0_64 = (uint64_t)sub_14004e4e0;
            v8 = (uint64_t)sub_140053a70;
        }
    } else {
        v9 = (*(uint32_u *)&g_14255ce34 & 0x200) == 0;
        if (v9 || v2 != 2) {
            v10 = (uint32_t)(a3 << 3);
            if (v9) {
                v5 = sub_14004ee50(a2, v10, v1);
                v8 = a1->f0x10_32 == 2 ? (uint64_t)sub_14004f090 : 0;
                a1->f0x0_64 = (uint64_t)sub_14004ea90;
            } else {
                v5 = sub_140051990(a2, v10, v1);
                v8 = a1->f0x10_32 == 2 ? (uint64_t)sub_140051c20 : 0;
                a1->f0x0_64 = (uint64_t)sub_140051b50;
            }
        } else {
            v5 = sub_14004ee50(a2, (uint32_t)(a3 << 3), v1);
            a1->f0x0_64 = (uint64_t)sub_14004ea90;
            v8 = (uint64_t)sub_140053520;
        }
    }
    a1->f0x8_64 = v8;
    if ((int32_t)v5 > -1) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_hw.c", 117, "cipher_hw_aes_initkey");
    sub_1411f1b40(57, 101, 0) /* likely */;
    return 0;
}
