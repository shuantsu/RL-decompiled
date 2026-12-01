/* sub_141342540 @ 0x141342540
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_camellia_hw.c:30
 * contains code of (likely; no name: none is this function's alone): cipher_hw_camellia_initkey (providers\implementations\ciphers\cipher_camellia_hw.c:30)
 * 206 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134254b __chkstk
 *   0x141342577 sub_1412dfba0
 *   0x141342580 sub_1411f1920
 *   0x141342598 sub_1411f1a40
 *   0x1413425a7 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd7e0 "cipher_hw_camellia_initkey"
 *   0x141ffd800 "providers\\implementations\\ciphers\\cipher_camellia_hw.c"
 * interface:
 *   signature: i32@rax sub_141342540(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rsi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[115];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342540_0) == 184, "");

struct s_14007696d_1; /* likely: accessed elsewhere (types.h) */

// 0x141342540 sub_141342540 (206 bytes)
// likely: the result (heuristic)
int32_t sub_141342540(struct s_141342540_0 *a1, struct s_14007696d_1 *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    __chkstk();
    v1 = (void *)a1 + 192;
    a1->f0xb0_64 = (uint64_t)v1;
    v2 = sub_1412dfba0(a2, (uint32_t)(a3 << 3), v1, /*out rdi*/ &v3);
    if ((int32_t)v2 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_camellia_hw.c", 30, "cipher_hw_camellia_initkey");
        sub_1411f1b40(57, 101, 0) /* likely */;
        return 0;
    }
    if ((a1->f0x3c_8 & 2) != 0 || (uint32_t)(v3 - 1) > 1) {
        v4 = (uint64_t)sub_1412dfb70;
        v5 = (uint32_t)v3 == 2 ? (uint64_t)sub_140078180 : 0;
    } else {
        v4 = (uint64_t)sub_1412dfb40;
        v5 = (uint32_t)v3 == 2 ? (uint64_t)sub_140078180 : 0;
    }
    a1->f0x0_64 = v4;
    a1->f0x8_64 = v5;
    return 1;
}
