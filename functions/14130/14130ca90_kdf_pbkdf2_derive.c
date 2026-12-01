/* kdf_pbkdf2_derive @ 0x14130ca90
 * name: kdf_pbkdf2_derive (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\pbkdf2.c:154-208
 * name from strings (likely, unique-among): "kdf_pbkdf2_derive" in providers\implementations\kdfs\pbkdf2.c:154-159
 * also contains code of (likely, inlined): kdf_pbkdf2_set_ctx_params (providers\implementations\kdfs\pbkdf2.c:196-208, in 2 functions)
 * 583 bytes, 26 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130caa5 __chkstk
 *   0x14130cab9 sub_14028edf0
 *   0x14130cac9 sub_14122f1d0
 *   0x14130cae1 sub_14133c370
 *   0x14130caf8 sub_141215d50
 *   0x14130cb0a sub_141215650
 *   0x14130cb2d sub_141215d50
 *   0x14130cb42 sub_14130d450
 *   0x14130cb55 sub_141215d50
 *   0x14130cb6c sub_1411f1920
 *   0x14130cb84 sub_1411f1a40
 *   0x14130cb95 sub_1411f1b40
 *   0x14130cbbd sub_14130d450
 *   0x14130cbd0 sub_141215d50
 *   0x14130cbe2 sub_141215ab0
 *   0x14130cc06 sub_1411f1920
 *   0x14130cc1e sub_1411f1a40
 *   0x14130cc3a sub_1411f1920
 *   0x14130cc52 sub_1411f1a40
 *   0x14130cc6b sub_1411f1920
 *   0x14130cc83 sub_1411f1a40
 *   0x14130cc99 sub_1411ab670
 *   0x14130cccd pbkdf2_derive
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa08 "salt"
 *   0x141f79954 "pkcs5"
 *   0x141f847a0 "pass"
 *   0x141fb9604 "iter"
 *   0x141fea270 "providers\\implementations\\kdfs\\pbkdf2.c"
 *   0x141fea2c0 "kdf_pbkdf2_derive"
 *   0x141fea2d8 "kdf_pbkdf2_set_ctx_params"
 * interface:
 *   signature: i32@rax kdf_pbkdf2_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130ca90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ca90_0) == 76, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_14130d450_2; /* likely: accessed elsewhere (types.h) */

struct s_14130ca90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ca90_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130ca90 kdf_pbkdf2_derive (583 bytes)
// likely: the result (heuristic)
int32_t kdf_pbkdf2_derive(struct s_14130ca90_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v7, v8, v9;
    struct s_141215670_0 *v2;
    struct s_14130d450_2 *v3;
    struct s_14130ca90_32 *v4;
    struct s_141215ab0_0 *v6;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a4 != NULL) {
        if ((uint32_t)sub_14133c370((void *)a1 + 48, a4, v1) == 0) {
            return 0;
        }
        v2 = (struct s_141215670_0 *)sub_141215d50(a4, "pkcs5");
        if (v2 != NULL) {
            if ((uint32_t)sub_141215650(v2, &shadow_0) == 0) {
                return 0;
            }
            a1->f0x48_32 = shadow_0 == 0;
        }
        v3 = (struct s_14130d450_2 *)sub_141215d50(a4, "pass");
        if (v3 != NULL) {
            if ((uint32_t)sub_14130d450((void *)a1 + 8, (void *)a1 + 16, v3) == 0) {
                return 0;
            }
        }
        v4 = (struct s_14130ca90_32 *)sub_141215d50(a4, "salt");
        if (v4 != NULL) {
            if (a1->f0x48_32 != 0 && v4->f0x18_64 <= 15) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 196, "kdf_pbkdf2_set_ctx_params");
                v5 = 112;
                sub_1411f1b40(57, v5, 0) /* likely */;
                return 0;
            }
            if ((uint32_t)sub_14130d450((void *)a1 + 24, (void *)a1 + 32, v4) == 0) {
                return 0;
            }
        }
        v6 = (struct s_141215ab0_0 *)sub_141215d50(a4, "iter");
        if (v6 != NULL) {
            if ((uint32_t)sub_141215ab0(v6, &local_18) == 0) {
                return 0;
            }
            v7 = local_18;
            if (v7 < (a1->f0x48_32 != 0 ? (uint32_t)1000 : 1)) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 208, "kdf_pbkdf2_set_ctx_params");
                v5 = 123;
                sub_1411f1b40(57, v5, 0) /* likely */;
                return 0;
            }
            a1->f0x28_64 = v7;
        }
    }
    if (a1->f0x8_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 154, "kdf_pbkdf2_derive");
        v5 = 130;
        sub_1411f1b40(57, v5, 0) /* likely */;
        return 0;
    }
    if (a1->f0x18_64 != 0) {
        v8 = sub_1411ab670((void *)a1 + 48);
        v9 = pbkdf2_derive(a1->f0x8_64, a1->f0x10_64, a1->f0x18_64, a1->f0x20_32, a1->f0x28_64, v8, a2, a3, a1->f0x48_32);
        return v9;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 159, "kdf_pbkdf2_derive");
    v5 = 131;
    sub_1411f1b40(57, v5, 0) /* likely */;
    return 0;
}
