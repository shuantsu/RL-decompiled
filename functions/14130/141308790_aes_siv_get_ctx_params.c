/* aes_siv_get_ctx_params @ 0x141308790
 * name: aes_siv_get_ctx_params (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_aes_siv.c:168-179
 * name from strings (likely, unique): "aes_siv_get_ctx_params" in providers\implementations\ciphers\cipher_aes_siv.c:168-179
 * 342 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130879b __chkstk
 *   0x1413087b3 sub_141215d50
 *   0x1413087da sub_141216130
 *   0x1413087e3 sub_1411f1920
 *   0x1413087fb sub_1411f1a40
 *   0x14130880a sub_1411f1b40
 *   0x141308826 sub_141215d50
 *   0x141308837 sub_141216180
 *   0x141308840 sub_1411f1920
 *   0x141308858 sub_1411f1a40
 *   0x141308867 sub_1411f1b40
 *   0x141308883 sub_141215d50
 *   0x141308894 sub_141216180
 *   0x14130889d sub_1411f1920
 *   0x1413088b5 sub_1411f1a40
 *   0x1413088c4 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dcc "keylen"
 *   0x141f80e0c "taglen"
 *   0x141f810cc "tag"
 *   0x141fe8c50 "providers\\implementations\\ciphers\\cipher_aes_siv.c"
 *   0x141fe8cb8 "aes_siv_get_ctx_params"
 * interface:
 *   signature: i32@rax aes_siv_get_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141308790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308790_0) == 24, "");

struct s_141308790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308790_32) == 32, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141308790 aes_siv_get_ctx_params (342 bytes)
// likely: the result (heuristic)
int32_t aes_siv_get_ctx_params(struct s_141308790_0 *a1, void *a2)
{
    struct s_141308790_32 *v1;
    uint64_t v2;
    struct s_1412162d0_0 *v3;
    struct s_1412162d0_0 *v4;

    __chkstk();
    v1 = (struct s_141308790_32 *)sub_141215d50(a2, "tag");
    if (v1 != NULL && v1->f0x8_32 == 5) {
        if ((a1->f0x4_8 & 1) != 0) {
            v2 = a1->f0x10_64;
            if (v1->f0x18_64 == v2) {
                if ((uint32_t)sub_141216130(v1, (void *)a1 + 40, v2) != 0) goto L_b6;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 168, "aes_siv_get_ctx_params");
        sub_1411f1b40(57, 104, 0) /* likely */;
        return 0;
    }
L_b6:
    v3 = (struct s_1412162d0_0 *)sub_141215d50(a2, "taglen");
    if (v3 != NULL) {
        if ((uint32_t)sub_141216180(v3, a1->f0x10_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 174, "aes_siv_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    v4 = (struct s_1412162d0_0 *)sub_141215d50(a2, "keylen");
    if (v4 != NULL) {
        if ((uint32_t)sub_141216180(v4, a1->f0x8_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 179, "aes_siv_get_ctx_params");
            sub_1411f1b40(57, 104, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
