/* sub_1411dd350 @ 0x1411dd350
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:580
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_psk_kex_modes (ssl\statem\extensions_clnt.c:580)
 * 288 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dd360 __chkstk
 *   0x1411dd384 sub_1412058f0
 *   0x1411dd399 sub_141205b70
 *   0x1411dd3ae sub_141205b70
 *   0x1411dd3c2 sub_1412058f0
 *   0x1411dd3d8 sub_1412058f0
 *   0x1411dd3e4 sub_1412051a0
 *   0x1411dd3f0 sub_1412051a0
 *   0x1411dd42c sub_1411f1920
 *   0x1411dd444 sub_1411f1a40
 *   0x1411dd459 sub_1411a0480
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64460 "tls_construct_ctos_psk_kex_modes"
 * interface:
 *   signature: i32@rax sub_1411dd350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dd350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2528];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[316];
    uint32_t f0xb20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd350_0) == 2852, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dd350 sub_1411dd350 (288 bytes)
// likely: the result (heuristic)
int32_t sub_1411dd350(struct s_1411dd350_0 *a1, struct s_1412051a0_0 *a2)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x9e0_32 & 0x400;
    if ((uint32_t)sub_1412058f0(a2, 45, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 1) != 0) {
                if ((uint32_t)sub_1412058f0(a2, 1, 1) != 0) {
                    if (v1 != 0) {
                        if ((uint32_t)sub_1412058f0(a2, 0, 1) == 0) goto L_b9;
                    }
                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            a1->f0xb20_32 = 2;
                            a1->f0xb20_32 = v1 != 0 ? 3 : a1->f0xb20_32;
                            return 1;
                        }
                    }
                }
            }
        }
    }
L_b9:
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 580, "tls_construct_ctos_psk_kex_modes");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
