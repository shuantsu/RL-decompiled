/* sub_141308340 @ 0x141308340
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_aes_siv.c:212-229
 * contains code of (likely; no name: none is this function's alone): aes_siv_set_ctx_params (providers\implementations\ciphers\cipher_aes_siv.c:212-229, in 2 functions)
 * 391 bytes, 16 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130834b __chkstk
 *   0x141308374 sub_141215d50
 *   0x14130839d (indirect)
 *   0x1413083a5 sub_1411f1920
 *   0x1413083bd sub_1411f1a40
 *   0x1413083cc sub_1411f1b40
 *   0x1413083e8 sub_141215d50
 *   0x1413083fa sub_1412159a0
 *   0x141308403 sub_1411f1920
 *   0x14130841b sub_1411f1a40
 *   0x14130842a sub_1411f1b40
 *   0x141308447 (indirect)
 *   0x141308454 sub_141215d50
 *   0x141308466 sub_141215960
 *   0x14130846f sub_1411f1920
 *   0x141308487 sub_1411f1a40
 *   0x141308496 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dcc "keylen"
 *   0x141f810c4 "speed"
 *   0x141f810cc "tag"
 *   0x141fe8c50 "providers\\implementations\\ciphers\\cipher_aes_siv.c"
 *   0x141fe8cd0 "aes_siv_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_141308340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141308340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308340_0) == 112, "");

struct s_141308340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308340_32) == 32, "");

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141308340 sub_141308340 (391 bytes)
// likely: the result (heuristic)
int32_t sub_141308340(struct s_141308340_0 *a1, void *a2)
{
    struct s_141308340_32 *v1;
    struct s_1412159c0_0 *v2;
    struct s_141215ab0_0 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_0 = 0;
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141308340_32 *)sub_141215d50(a2, "tag");
    if (v1 != NULL) {
        if ((a1->f0x4_8 & 1) != 0) {
            return 1;
        }
        if (v1->f0x8_32 == 5) {
            if ((uint32_t)VCALL(&a1->f0x68_64, 3)(a1, v1->f0x10_64, v1->f0x18_64) /* likely */ != 0) goto L_b7;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 212, "aes_siv_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
L_b7:
    v2 = (struct s_1412159c0_0 *)sub_141215d50(a2, "speed");
    if (v2 != NULL) {
        if ((uint32_t)sub_1412159a0(v2, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 219, "aes_siv_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        VCALL(&a1->f0x68_64, 2)(a1, shadow_0) /* likely */;
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a2, "keylen");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215960(v3, &shadow_1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 229, "aes_siv_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        if (shadow_1 != a1->f0x8_64) {
            return 0;
        }
    }
    return 1;
}
