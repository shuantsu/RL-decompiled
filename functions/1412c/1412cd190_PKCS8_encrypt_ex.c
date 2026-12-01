/* PKCS8_encrypt_ex @ 0x1412cd190
 * name: PKCS8_encrypt_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\pkcs12\p12_p8e.c
 * name from strings (likely, unique): "PKCS8_encrypt_ex" in crypto\pkcs12\p12_p8e.c
 * 487 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cd1ab __chkstk
 *   0x1412cd1c8 sub_1411f1920
 *   0x1412cd1de sub_1411f1a40
 *   0x1412cd1ee sub_1411f1b40
 *   0x1412cd22a PKCS5_pbe2_set_iv_ex
 *   0x1412cd234 sub_1411e9000
 *   0x1412cd24e sub_14124cc50
 *   0x1412cd257 sub_1411e88f0
 *   0x1412cd261 sub_1411f1920
 *   0x1412cd277 sub_1411f1a40
 *   0x1412cd287 sub_1411f1b40
 *   0x1412cd2bf PKCS5_pbe2_set_iv_ex
 *   0x1412cd2c6 sub_1411e8dd0
 *   0x1412cd2eb sub_1412f0f40
 *   0x1412cd2f8 sub_1411f1920
 *   0x1412cd30e sub_1411f1a40
 *   0x1412cd31e sub_1411f1b40
 *   0x1412cd348 PKCS8_set0_pbe_ex
 *   0x1412cd355 sub_141237b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4c00 "PKCS8_encrypt_ex"
 *   0x141fc4c18 "crypto\\pkcs12\\p12_p8e.c"
 * interface:
 *   signature: i64@rax PKCS8_encrypt_ex(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cd190 PKCS8_encrypt_ex (487 bytes)
// likely: the result (heuristic)
uint64_t PKCS8_encrypt_ex(uint32_t a1, struct s_140279080_0 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v4, v6, v8;
    uint32_t v3, v5;
    struct s_1412bb110_0 *v7;

    v1 = a8;
    v2 = a10;
    v3 = a7;
    v4 = a5;
    v5 = a6;
    v6 = a9;
    __chkstk();
    if (a1 != -1) {
        sub_1411e9000();
        if ((uint32_t)sub_14124cc50(1, a1, 0, 0, 0) == 0) {
            sub_1411e8dd0();
            v7 = (struct s_1412bb110_0 *)sub_1412f0f40(a1, v3, v4, v5, v6);
        } else {
            sub_1411e88f0();
            if (a2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pkcs12\\p12_p8e.c", (uint32_t)((uint64_t)a2 + 37), "PKCS8_encrypt_ex");
                sub_1411f1b40((uint32_t)((uint64_t)a2 + 35), 0xc0102, 0) /* likely */;
                return 0;
            }
            v7 = (struct s_1412bb110_0 *)PKCS5_pbe2_set_iv_ex(a2, v3, v4, v5, 0, a1, v6);
        }
    } else {
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs12\\p12_p8e.c", (uint32_t)((uint64_t)a2 + 27), "PKCS8_encrypt_ex");
            sub_1411f1b40((uint32_t)((uint64_t)a2 + 35), 0xc0102, 0) /* likely */;
            return 0;
        }
        v7 = (struct s_1412bb110_0 *)PKCS5_pbe2_set_iv_ex(a2, v3, v4, v5, 0, 0xffffffff, v6);
    }
    if (v7 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_p8e.c", (uint32_t)((uint64_t)v7 + 48), "PKCS8_encrypt_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v7 + 35), 0x8000d, 0) /* likely */;
        return 0;
    }
    v8 = PKCS8_set0_pbe_ex(a3, a4, v1, v7, v6, v2);
    if (v8 != 0) {
        return v8;
    }
    sub_141237b40(v7);
    return 0;
}
