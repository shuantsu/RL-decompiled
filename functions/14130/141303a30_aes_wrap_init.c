/* aes_wrap_init @ 0x141303a30
 * name: aes_wrap_init (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_aes_wrp.c:101-256
 * name from strings (likely, unique-among): "aes_wrap_init" in providers\implementations\ciphers\cipher_aes_wrp.c:101
 * also contains code of (likely, inlined): aes_wrap_set_ctx_params (providers\implementations\ciphers\cipher_aes_wrp.c:252-256, in 2 functions)
 * 475 bytes, 24 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141303a45 __chkstk
 *   0x141303a59 sub_14028edf0
 *   0x141303ab7 sub_14133e800
 *   0x141303acf sub_1411f1920
 *   0x141303ae7 sub_1411f1a40
 *   0x141303af6 sub_1411f1b40
 *   0x141303b37 sub_14004eb70
 *   0x141303b45 sub_14004ee50
 *   0x141303b70 sub_141215d50
 *   0x141303b86 sub_141215960
 *   0x141303b8f sub_1411f1920
 *   0x141303ba7 sub_1411f1a40
 *   0x141303bb5 sub_1411f1b40
 *   0x141303bcc sub_1411f1920
 *   0x141303be4 sub_1411f1a40
 *   0x141303bf3 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dcc "keylen"
 *   0x141fe3950 "providers\\implementations\\ciphers\\cipher_aes_wrp.c"
 *   0x141fe3988 "aes_wrap_init"
 *   0x141fe39b8 "aes_wrap_set_ctx_params"
 * interface:
 *   signature: i32@rax aes_wrap_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_141303a30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[28];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[379];
            uint64_t f0x1b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303a30_0) == 448, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141303a30 aes_wrap_init (475 bytes)
// likely: the result (heuristic)
int32_t aes_wrap_init(struct s_141303a30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v3, v8, v9;
    void *v7, *v10;
    struct s_141215ab0_0 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = a7;
    a1->f0x3c_32 = a1->f0x3c_32 ^ (((v1 << 1) ^ a1->f0x3c_32) & 2);
    if ((a1->f0x3c_8 & 1) == 0) {
        v2 = (uint64_t)sub_1412dcc60;
        v3 = (uint64_t)sub_1412dce60;
    } else {
        v2 = (uint64_t)sub_1412dcd00;
        v3 = (uint64_t)sub_1412dcfd0;
    }
    a1->f0x1b8_64 = v1 != 0 ? v3 : v2;
    if (a4 != 0) {
        if ((uint32_t)sub_14133e800(a1, a4, a5) == 0) {
            return 0;
        }
    }
    if (a2 != 0) {
        if (a3 != a1->f0x18_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", 101, "aes_wrap_init");
            sub_1411f1b40(57, 105, 0) /* likely */;
            return 0;
        }
        v4 = a1->f0x3c_32;
        v5 = v4 >> 1;
        if (((uint8_t)v4 & 0x20) == 0) {
            v6 = v5;
        } else {
            v6 = ~v5;
        }
        v7 = (void *)a1 + 192;
        v8 = (uint32_t)(a3 << 3);
        if ((v6 & 1) == 0) {
            sub_14004ee50(a2, v8, v7, /*out rdi*/ &a1);
            v9 = (uint64_t)sub_14004ea90;
        } else {
            sub_14004eb70(a2, v8, v7, /*out rdi*/ &a1);
            v9 = (uint64_t)sub_14004e4e0;
        }
        a1->f0x0_64 = v9;
    }
    v10 = (void *)a6;
    shadow_0 = 0;
    if (v10 == NULL) {
        return 1;
    }
    v11 = (struct s_141215ab0_0 *)sub_141215d50(v10, "keylen");
    if (v11 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215960(v11, &shadow_0) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", 252, "aes_wrap_set_ctx_params");
        sub_1411f1b40(57, 103, 0) /* likely */;
        return 0;
    }
    if (a1->f0x18_64 != shadow_0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", 256, "aes_wrap_set_ctx_params");
        sub_1411f1b40(57, 105, 0) /* likely */;
        return 0;
    }
    return 1;
}
