/* ossl_store_get0_loader_int @ 0x141266a20
 * name: ossl_store_get0_loader_int (string, likely)
 * source (likely, from 3 reporter calls): crypto\store\store_register.c:227-237
 * name from strings (likely, unique): "ossl_store_get0_loader_int" in crypto\store\store_register.c:227-237
 * 362 bytes, 10 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141266a2b __chkstk
 *   0x141266a64 sub_1411ecc10
 *   0x141266a78 sub_1411f1920
 *   0x141266a90 sub_1411f1a40
 *   0x141266aa0 sub_1411f1b40
 *   0x141266abf sub_1411eccf0
 *   0x141266ae2 sub_1411f1650
 *   0x141266af3 sub_1411f1920
 *   0x141266b0b sub_1411f1a40
 *   0x141266b1c sub_1411f1b40
 *   0x141266b2b sub_1411f1750
 *   0x141266b38 sub_1411f1920
 *   0x141266b50 sub_1411f1a40
 *   0x141266b65 sub_1411f1b40
 *   0x141266b71 sub_1411eccb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91288 "crypto\\store\\store_register.c"
 *   0x141f912a8 "scheme=%s"
 *   0x141f912b8 "ossl_store_get0_loader_int"
 * globals:
 *   0x14251a7c8 g_14251a7c8 read 8
 *   0x14251a7d0 g_14251a7d0 arg
 *   0x14251a7d4 g_14251a7d4 read 4
 *   0x14251a7d8 g_14251a7d8 read|write 8
 * interface:
 *   signature: i64@rax ossl_store_get0_loader_int(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1650_16; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141266a20 ossl_store_get0_loader_int (362 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *ossl_store_get0_loader_int(void *a1)
{
    uint64_t v1;
    struct s_1411f1650_16 *v2;
    void *v3;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;

    __chkstk();
    local_d8 = (uint64_t)a1;
    local_c8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0;
    v1 = sub_1411ecc10(&g_14251a7d0, sub_1412669b0);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a7d4 : 0) != 0) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14251a7c8) == 0) {
            return NULL;
        }
        v2 = *(ptr_u *)&g_14251a7d8;
        if (v2 == NULL) {
            v2 = (struct s_1411f1650_16 *)sub_1411f1650(sub_141266b90, sub_1411e5e50);
            *(ptr_u *)&g_14251a7d8 = v2;
            if (v2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\store\\store_register.c", 234, "ossl_store_get0_loader_int");
                sub_1411f1b40(44, 0xc0103, 0) /* likely */;
                v3 = NULL;
                sub_1411eccb0(*(uint64_u *)&g_14251a7c8);
                return v3;
            }
        }
        v3 = (void *)sub_1411f1750(v2, &local_d8) /* likely */;
        if (v3 != NULL) {
            sub_1411eccb0(*(uint64_u *)&g_14251a7c8);
            return v3;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\store\\store_register.c", 237, "ossl_store_get0_loader_int");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 44), (uint32_t)((uint64_t)v3 + 105), "scheme=%s", a1) /* likely */;
        sub_1411eccb0(*(uint64_u *)&g_14251a7c8);
        return v3;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\store\\store_register.c", 227, "ossl_store_get0_loader_int");
    sub_1411f1b40(44, 0xc0100, 0) /* likely */;
    return NULL;
}
