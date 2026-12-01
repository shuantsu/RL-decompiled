/* sub_1412f1220 @ 0x1412f1220
 * source (likely, from 2 reporter calls): crypto\pkcs12\p12_key.c:62-67
 * contains code of (likely; no name: none is this function's alone): PKCS12_key_gen_utf8_ex (crypto\pkcs12\p12_key.c:62)
 * 311 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f1230 __chkstk
 *   0x1412f1264 sub_14133cc00
 *   0x1412f126e sub_1411f1920
 *   0x1412f1286 sub_1411f1a40
 *   0x1412f1297 sub_1411f1b40
 *   0x1412f1317 sub_1412f1000
 *   0x1412f1338 sub_1411e1820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fd35d8 "crypto\\pkcs12\\p12_key.c"
 *   0x141fd35f0 "PKCS12_key_gen_utf8_ex"
 * interface:
 *   signature: i32@rax sub_1412f1220(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f1220 sub_1412f1220 (311 bytes)
// likely: the result (heuristic)
int32_t sub_1412f1220(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v3;
    int64_t v2;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 != NULL) {
        if (sub_14133cc00(a1, a2, &local_18, &shadow_0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs12\\p12_key.c", 62, "PKCS12_key_gen_utf8_ex");
            sub_1411f1b40(35, 0xc0100, 0) /* likely */;
            return 0;
        }
        v1 = local_18;
        v2 = shadow_0;
    } else {
        local_18 = 0;
        shadow_0 = 0;
        v1 = 0;
        v2 = 0;
    }
    v3 = sub_1412f1000(v1, v2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    sub_1411e1820(local_18, (int64_t)(int32_t)shadow_0, "crypto\\pkcs12\\p12_key.c", 67) /* likely */;
    return (int32_t)v3 > 0;
}
