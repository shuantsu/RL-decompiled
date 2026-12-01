/* ossl_provider_add_to_store @ 0x1412493a0
 * name: ossl_provider_add_to_store (string, likely)
 * source (likely, from 2 reporter calls): crypto\provider_core.c:337-638
 * name from strings (likely, unique-among): "ossl_provider_add_to_store" in crypto\provider_core.c:638
 * also contains code of (likely, inlined): get_provider_store (crypto\provider_core.c:337, in 12 functions)
 * 436 bytes, 26 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412493ae __chkstk
 *   0x1412493ca memset (import)
 *   0x1412493eb sub_14120d220
 *   0x1412493f8 sub_1411f1920
 *   0x141249410 sub_1411f1a40
 *   0x141249420 sub_1411f1b40
 *   0x141249430 sub_1411eccf0
 *   0x14124945b sub_1411ec200
 *   0x141249472 sub_1411ec620
 *   0x141249482 sub_141248fd0
 *   0x141249492 sub_1411ec050
 *   0x1412494a7 sub_1411ec790
 *   0x1412494b3 sub_1411eccb0
 *   0x1412494c0 sub_14124a500
 *   0x1412494c9 sub_1411f1920
 *   0x1412494e1 sub_1411f1a40
 *   0x1412494f2 sub_1411f1b40
 *   0x1412494fb sub_1411eccb0
 *   0x141249508 sub_141249be0
 *   0x14124951e sub_1412496e0
 *   0x141249526 sub_141249be0
 * structure: 11 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a478 "get_provider_store"
 *   0x141f8a4c0 "ossl_provider_add_to_store"
 * globals:
 *   0x141f8a070 g_141f8a070 arg
 * interface:
 *   signature: i32@rax ossl_provider_add_to_store(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_1412493a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_1412493a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412493a0_0) == 96, "");

struct s_1412493a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec050_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412493a0_32) == 76, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec050_0; /* likely: accessed elsewhere (types.h) */

// 0x1412493a0 ossl_provider_add_to_store (436 bytes)
// likely: the result (heuristic)
int32_t ossl_provider_add_to_store(struct s_1412493a0_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    struct s_1412493a0_32 *v2;
    uint64_t v3;
    struct s_1411ec050_0 *v4;
    struct s_1412493a0_0 *v5;
    uint8_t local_f8[40];
    uint64_t local_d0;

    __chkstk();
    memset(local_f8, 0, 224) /* likely */;
    v1 = a2 == NULL;
    if (!v1) {
        *(uint64_u *)a2 = 0;
    }
    v2 = (struct s_1412493a0_32 *)sub_14120d220(a1->f0x50_64, 1, &g_141f8a070);
    if (v2 != NULL) {
        if ((uint32_t)sub_1411eccf0(v2->f0x20_64) == 0) {
            return 0;
        }
        local_d0 = a1->f0x28_64;
        v3 = sub_1411ec200(v2->f0x8_64, local_f8);
        v4 = (struct s_1411ec050_0 *)v2->f0x8_64;
        if ((uint32_t)v3 != -1) {
            v5 = (struct s_1412493a0_0 *)sub_1411ec790(v4, (uint32_t)v3);
        } else {
            if ((uint32_t)sub_1411ec620(v4, a1) == 0) goto L_b16;
            a1->f0x58_64 = (uint64_t)v2;
            if ((uint32_t)sub_141248fd0(a1) == 0) {
                sub_1411ec050(v2->f0x8_64, a1);
                goto L_b16;
            }
            if (a3 != 0) {
                v5 = a1;
            } else {
                v2->f0x48_32 = v2->f0x48_32 & 0xfffffffe;
                v5 = a1;
            }
        }
        sub_1411eccb0(v2->f0x20_64);
        if (!v1) {
            if ((uint32_t)sub_14124a500(v5) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\provider_core.c", 638, "ossl_provider_add_to_store");
                sub_1411f1b40(15, 0xc0100, 0) /* likely */;
                goto L_b16;
            }
            *(ptr_u *)a2 = v5;
        }
        if ((int32_t)v3 >= 0) {
            sub_1412496e0(a1, 0);
            sub_141249be0(a1);
        }
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_core.c", 337, "get_provider_store");
    sub_1411f1b40((uint32_t)((uint64_t)v2 + 15), 0xc0103, 0) /* likely */;
    return 0;
L_b16:
    sub_1411eccb0(v2->f0x20_64);
    if (!v1) {
        sub_141249be0(*(uint64_u *)a2);
    }
    return 0;
}
