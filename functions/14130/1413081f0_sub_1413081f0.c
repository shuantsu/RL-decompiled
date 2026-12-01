/* sub_1413081f0 @ 0x1413081f0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_chacha20_poly1305.c:285
 * contains code of (likely; no name: none is this function's alone): chacha20_poly1305_cipher (providers\implementations\ciphers\cipher_chacha20_poly1305.c:285)
 * 190 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130820b __chkstk
 *   0x141308226 sub_14028edf0
 *   0x141308248 sub_1411f1920
 *   0x141308260 sub_1411f1a40
 *   0x14130826f sub_1411f1b40
 *   0x141308289 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8790 "providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c"
 *   0x141fe8820 "chacha20_poly1305_cipher"
 * interface:
 *   signature: i32@rax sub_1413081f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413081f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413081f0_0) == 176, "");

// 0x1413081f0 sub_1413081f0 (190 bytes)
// likely: the result (heuristic)
int32_t sub_1413081f0(struct s_1413081f0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (void *)a1->f0xa8_64;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (v2 != 0) {
        if (a4 < v2) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c", 285, "chacha20_poly1305_cipher");
            sub_1411f1b40(57, 106, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)VTCALL(v3, 3)(a1, a2, a3, v1, v2) /* likely */ == 0) {
            return 0;
        }
    } else {
        *(uint64_u *)a3 = v2;
    }
    return 1;
}
