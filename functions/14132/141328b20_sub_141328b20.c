/* sub_141328b20 @ 0x141328b20
 * source (likely, from 1 reporter call): providers\implementations\asymciphers\sm2_enc.c
 * contains code of (likely; no name: none is this function's alone): sm2_asym_encrypt (providers\implementations\asymciphers\sm2_enc.c)
 * 208 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328b35 __chkstk
 *   0x141328b4a sub_1411ab670
 *   0x141328b65 sub_14133c310
 *   0x141328b83 sub_141348f40
 *   0x141328b8c sub_1411f1920
 *   0x141328ba2 sub_1411f1a40
 *   0x141328bb2 sub_1411f1b40
 *   0x141328bd6 ossl_sm2_encrypt
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7ff5c "SM3"
 *   0x141ff5040 "providers\\implementations\\asymciphers\\sm2_enc.c"
 *   0x141ff5070 "sm2_asym_encrypt"
 * interface:
 *   signature: i32@rax sub_141328b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141328b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140278ce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328b20_0) == 16, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x141328b20 sub_141328b20 (208 bytes)
// likely: the result (heuristic)
int32_t sub_141328b20(struct s_141328b20_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v6;
    void *v3;
    struct s_1411f3b90_0 *v4;
    struct s_140278ce0_0 *v5;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (void *)a1 + 16;
    v4 = (struct s_1411f3b90_0 *)sub_1411ab670(v3);
    if (v4 == NULL) {
        v4 = (struct s_1411f3b90_0 *)sub_14133c310(v3, a1->f0x0_64, "SM3", 0);
        if (v4 == NULL) {
            return 0;
        }
    }
    v5 = (struct s_140278ce0_0 *)a1->f0x8_64;
    if (a2 != 0) {
        v6 = ossl_sm2_encrypt(v5, v4, v1, v2, a2, a3);
        return v6;
    }
    if ((uint32_t)sub_141348f40(v5, v4, v2, a3) != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\asymciphers\\sm2_enc.c", (uint32_t)(a2 + 93), "sm2_asym_encrypt");
    sub_1411f1b40((uint32_t)(a2 + 57), 158, 0) /* likely */;
    return 0;
}
