/* ossl_provider_info_add_to_store @ 0x141249d90
 * name: ossl_provider_info_add_to_store (string, likely)
 * source (likely, from 7 reporter calls): crypto\provider_core.c:337-390
 * name from strings (likely, unique-among): "ossl_provider_info_add_to_store" in crypto\provider_core.c:364-390
 * also contains code of (likely, inlined): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 533 bytes, 19 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141249da0 __chkstk
 *   0x141249db5 sub_14120d220
 *   0x141249dc2 sub_1411f1920
 *   0x141249dda sub_1411f1a40
 *   0x141249dea sub_1411f1b40
 *   0x141249df6 sub_1411f1920
 *   0x141249e0e sub_1411f1a40
 *   0x141249e1e sub_1411f1b40
 *   0x141249e3a sub_1411f1920
 *   0x141249e52 sub_1411f1a40
 *   0x141249e62 sub_1411f1b40
 *   0x141249e7d sub_1411eccf0
 *   0x141249ea5 sub_1411e1a00
 *   0x141249eb3 sub_1411f1920
 *   0x141249ecb sub_1411f1a40
 *   0x141249edc sub_1411f1b40
 *   0x141249f13 sub_1411e1760
 *   0x141249f1d sub_1411f1920
 *   0x141249f35 sub_1411f1a40
 *   0x141249f46 sub_1411f1b40
 *   0x141249f89 sub_1411eccb0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 *   0x141f8a490 "ossl_provider_info_add_to_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i32@rax ossl_provider_info_add_to_store(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141249d90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249d90_1) == 40, "");

struct s_141249d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249d90_32) == 72, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141249d90 ossl_provider_info_add_to_store (533 bytes)
// likely: the result (heuristic)
int32_t ossl_provider_info_add_to_store(void *a1, struct s_141249d90_1 *a2)
{
    struct s_141249d90_32 *v1;
    bool v2;
    uint64_t v3, v4, v5, v7, v8;
    uint32_t v6;

    __chkstk();
    v1 = (struct s_141249d90_32 *)sub_14120d220(a1, 1, &g_141f8a070);
    v2 = v1 != NULL;
    if (!v2) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0103, 0) /* likely */;
    }
    if (a2->f0x0_64 != 0) {
        if (!v2) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\provider_core.c", 369, "ossl_provider_info_add_to_store");
            sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0103, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_1411eccf0(v1->f0x20_64) == 0) {
            return 0;
        }
        v3 = v1->f0x40_64;
        if (v3 != 0) {
            if (v1->f0x38_64 == v3) {
                v4 = v3 + 10;
                v5 = sub_1411e1760(v1->f0x30_64, v4 * 40, "crypto\\provider_core.c", 388) /* likely */;
                if (v5 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\provider_core.c", 390, "ossl_provider_info_add_to_store");
                    sub_1411f1b40(15, 0xc0100, 0) /* likely */;
                    v6 = 0;
                    sub_1411eccb0(v1->f0x20_64);
                    return v6;
                }
                v1->f0x30_64 = v5;
                v1->f0x40_64 = v4;
            }
        } else {
            v7 = sub_1411e1a00(400);
            v1->f0x30_64 = v7;
            if (v7 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\provider_core.c", 379, "ossl_provider_info_add_to_store");
                sub_1411f1b40(15, 0xc0100, 0) /* likely */;
                v6 = 0;
                sub_1411eccb0(v1->f0x20_64);
                return v6;
            }
            v1->f0x40_64 = 10;
        }
        v8 = v1->f0x30_64 + v1->f0x38_64 * 40;
        *(uint128_u *)v8 = *(uint128_u *)a2;
        *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)a2 + 16);
        *(uint64_u *)(v8 + 32) = a2->f0x20_64;
        v1->f0x38_64 = v1->f0x38_64 + 1;
        v6 = 1;
        sub_1411eccb0(v1->f0x20_64);
        return v6;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_core.c", 364, "ossl_provider_info_add_to_store");
    sub_1411f1b40(15, 0xc0102, 0) /* likely */;
    return 0;
}
