/* siv_init @ 0x141308b10
 * name: siv_init (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\ciphers\cipher_aes_siv.c:92-229
 * name from strings (likely, unique-among): "siv_init" in providers\implementations\ciphers\cipher_aes_siv.c:92
 * also contains code of (likely, inlined): aes_siv_set_ctx_params (providers\implementations\ciphers\cipher_aes_siv.c:212-229, in 2 functions)
 * 537 bytes, 22 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141308b20 __chkstk
 *   0x141308b31 sub_14028edf0
 *   0x141308b56 sub_1411f1920
 *   0x141308b6e sub_1411f1a40
 *   0x141308b7d sub_1411f1b40
 *   0x141308b9e (indirect)
 *   0x141308bc2 sub_141215d50
 *   0x141308bee (indirect)
 *   0x141308bf5 sub_1411f1920
 *   0x141308c0d sub_1411f1a40
 *   0x141308c1c sub_1411f1b40
 *   0x141308c3d sub_141215d50
 *   0x141308c4f sub_1412159a0
 *   0x141308c58 sub_1411f1920
 *   0x141308c70 sub_1411f1a40
 *   0x141308c7f sub_1411f1b40
 *   0x141308ca1 (indirect)
 *   0x141308cae sub_141215d50
 *   0x141308cc0 sub_141215960
 *   0x141308cc9 sub_1411f1920
 *   0x141308ce1 sub_1411f1a40
 *   0x141308cf0 sub_1411f1b40
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dcc "keylen"
 *   0x141f810c4 "speed"
 *   0x141f810cc "tag"
 *   0x141fe8c50 "providers\\implementations\\ciphers\\cipher_aes_siv.c"
 *   0x141fe8c98 "siv_init"
 *   0x141fe8cd0 "aes_siv_set_ctx_params"
 * interface:
 *   signature: i32@rax siv_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141308b10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141308b10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[88];
            uint64_t f0x68_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308b10_0) == 112, "");

struct s_141308b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308b10_32) == 32, "");

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141308b10 siv_init (537 bytes)
// likely: the result (heuristic)
int32_t siv_init(struct s_141308b10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1;
    void *v2;
    struct s_141308b10_32 *v3;
    struct s_1412159c0_0 *v4;
    struct s_141215ab0_0 *v5;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    a1->f0x4_32 = a1->f0x4_32 & 0xfffffffe;
    a1->f0x4_32 = a1->f0x4_32 | (a7 & 1);
    if (a2 != 0) {
        v1 = a1->f0x8_64;
        if (a3 != v1) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 92, "siv_init");
            sub_1411f1b40(57, 105, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)VCALL(&a1->f0x68_64, 0)(a1, a2, v1) /* likely */ == 0) {
            return 0;
        }
    }
    v2 = (void *)a6;
    shadow_0 = 0;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_141308b10_32 *)sub_141215d50(v2, "tag");
    if (v3 != NULL) {
        if ((a1->f0x4_8 & 1) != 0) {
            return 1;
        }
        if (v3->f0x8_32 == 5) {
            if ((uint32_t)VCALL(&a1->f0x68_64, 3)(a1, v3->f0x10_64, v3->f0x18_64) /* likely */ != 0) goto L_b12;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 212, "aes_siv_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
L_b12:
    v4 = (struct s_1412159c0_0 *)sub_141215d50(v2, "speed");
    if (v4 != NULL) {
        if ((uint32_t)sub_1412159a0(v4, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 219, "aes_siv_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        VCALL(&a1->f0x68_64, 2)(a1, shadow_0) /* likely */;
    }
    v5 = (struct s_141215ab0_0 *)sub_141215d50(v2, "keylen");
    if (v5 != NULL) {
        if ((uint32_t)sub_141215960(v5, &local_18) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 229, "aes_siv_set_ctx_params");
            sub_1411f1b40(57, 103, 0) /* likely */;
            return 0;
        }
        if (local_18 != a1->f0x8_64) {
            return 0;
        }
    }
    return 1;
}
