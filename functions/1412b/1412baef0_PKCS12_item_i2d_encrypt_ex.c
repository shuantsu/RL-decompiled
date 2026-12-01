/* PKCS12_item_i2d_encrypt_ex @ 0x1412baef0
 * name: PKCS12_item_i2d_encrypt_ex (string, likely)
 * source (likely, from 5 reporter calls): crypto\pkcs12\p12_decr.c:181-197
 * name from strings (likely, unique): "PKCS12_item_i2d_encrypt_ex" in crypto\pkcs12\p12_decr.c:181-191
 * 448 bytes, 10 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412baf0b __chkstk
 *   0x1412baf28 sub_1411f0e60
 *   0x1412baf35 sub_1411f1920
 *   0x1412baf4d sub_1411f1a40
 *   0x1412baf5d sub_1411f1b40
 *   0x1412baf65 sub_1411f0cf0
 *   0x1412baf81 sub_1412225b0
 *   0x1412baf93 sub_1411f1920
 *   0x1412bafab sub_1411f1a40
 *   0x1412bafba sub_1411f1b40
 *   0x1412bafc2 sub_1411f0cf0
 *   0x1412bb00b PKCS12_pbe_crypt_ex
 *   0x1412bb015 sub_1411f1920
 *   0x1412bb02d sub_1411f1a40
 *   0x1412bb03c sub_1411f1b40
 *   0x1412bb053 sub_1411e1720
 *   0x1412bb05b sub_1411f0cf0
 *   0x1412bb076 sub_14000b700
 *   0x1412bb08d sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3288 "crypto\\pkcs12\\p12_decr.c"
 *   0x141fc32c8 "PKCS12_item_i2d_encrypt_ex"
 * interface:
 *   signature: i64@rax PKCS12_item_i2d_encrypt_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412bb110_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412baef0 PKCS12_item_i2d_encrypt_ex (448 bytes)
// likely: the result (heuristic)
void *PKCS12_item_i2d_encrypt_ex(struct s_1412bb110_0 *a1, struct s_1412221a0_2 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141242ee0_0 *v1;
    uint64_t v2;
    void *v3;
    uint64_t local_18;

    __chkstk();
    local_18 = 0;
    v1 = (struct s_141242ee0_0 *)sub_1411f0e60();
    if (v1 != NULL) {
        v2 = sub_1412225b0(a5, &local_18, a2);
        v3 = (void *)local_18;
        if (v3 != NULL) {
            if (PKCS12_pbe_crypt_ex(a1, a3, a4, v3, (uint32_t)v2, (void *)v1 + 8, v1, 1, a7, a8) != 0) {
                if (a6 != 0) {
                    sub_14000b700(local_18, (int64_t)(int32_t)v2);
                }
                sub_1411e1720();
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 191, "PKCS12_item_i2d_encrypt_ex");
                sub_1411f1b40(35, 103, 0) /* likely */;
                sub_1411e1720();
                sub_1411f0cf0(v1);
                v1 = NULL;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 186, "PKCS12_item_i2d_encrypt_ex");
            sub_1411f1b40(35, 102, 0) /* likely */;
            sub_1411f0cf0(v1);
            v1 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_decr.c", 181, "PKCS12_item_i2d_encrypt_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 35), 0xc0100, 0) /* likely */;
        sub_1411f0cf0(v1);
        v1 = NULL;
    }
    return (void *)v1;
}
