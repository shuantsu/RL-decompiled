/* pkey_ec_derive @ 0x14126a630
 * name: pkey_ec_derive (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_pmeth.c:178-183
 * name from strings (likely, unique): "pkey_ec_derive" in crypto\ec\ec_pmeth.c:178-183
 * 339 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126a645 __chkstk
 *   0x14126a680 sub_141238f50
 *   0x14126a68d sub_1411f1920
 *   0x14126a6a5 sub_1411f1a40
 *   0x14126a6b5 sub_1411f1b40
 *   0x14126a6ce sub_141238f50
 *   0x14126a6de sub_1402790a0
 *   0x14126a6eb sub_141224b90
 *   0x14126a724 sub_1403cd130
 *   0x14126a73e ECDH_compute_key
 *   0x14126a752 sub_1411f1920
 *   0x14126a76a sub_1411f1a40
 *   0x14126a77a sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f95068 "pkey_ec_derive"
 * interface:
 *   signature: i32@rax pkey_ec_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141269cb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14126a630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fc570_0 * */
    uint64_t f0x90_64; /* struct s_1411fc570_0 * */
    uint64_t f0x98_64; /* struct s_14126a630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126a630_0) == 160, "");

struct s_14126a630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126a630_32) == 24, "");

struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14126a630 pkey_ec_derive (339 bytes)
// likely: the result (heuristic)
int32_t pkey_ec_derive(struct s_14126a630_0 *a1, void *a2, void *a3)
{
    struct s_14126a630_32 *v1;
    struct s_1411fc570_0 *v2;
    struct s_1403cd130_0 *v3;
    struct s_1402790a0_0 *v4;
    uint64_t v5;
    int32_t v6;
    void *v7;

    __chkstk();
    v1 = (struct s_14126a630_32 *)a1->f0x98_64;
    if (a1->f0x88_64 != 0) {
        v2 = (struct s_1411fc570_0 *)a1->f0x90_64;
        if (v2 != NULL) {
            v3 = (struct s_1403cd130_0 *)sub_141238f50(v2);
            if (v3 != NULL) {
                v4 = (struct s_1402790a0_0 *)v1->f0x10_64;
                if (v4 == NULL) {
                    v4 = (struct s_1402790a0_0 *)sub_141238f50(a1->f0x88_64);
                }
                if (a2 != NULL) {
                    v5 = sub_1403cd130(v3);
                    v6 = (uint32_t)ECDH_compute_key(a2, *(uint64_u *)a3, v5, v4, 0);
                    if (v6 < 1) {
                        return 0;
                    }
                    *(uint64_u *)a3 = v6;
                } else {
                    v7 = (void *)sub_1402790a0(v4);
                    if (v7 == NULL) {
                        return 0;
                    }
                    *(uint64_u *)a3 = (int32_t)((uint32_t)sub_141224b90(v7) + 7) / 8;
                }
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 183, "pkey_ec_derive");
            sub_1411f1b40(16, 140, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 178, "pkey_ec_derive");
    sub_1411f1b40(16, 140, 0) /* likely */;
    return 0;
}
