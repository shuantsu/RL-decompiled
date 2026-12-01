/* kdf_sshkdf_derive @ 0x1413110f0
 * name: kdf_sshkdf_derive (string, likely)
 * source (likely, from 6 reporter calls): providers\implementations\kdfs\sshkdf.c:110-171
 * name from strings (likely, unique-among): "kdf_sshkdf_derive" in providers\implementations\kdfs\sshkdf.c:110-126
 * also contains code of (likely, inlined): kdf_sshkdf_set_ctx_params (providers\implementations\kdfs\sshkdf.c:171, in 2 functions)
 * 675 bytes, 30 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141311103 __chkstk
 *   0x141311117 sub_14028edf0
 *   0x141311127 sub_14122f1d0
 *   0x14131113f sub_14133c370
 *   0x141311156 sub_141215d50
 *   0x14131116b sub_141311750
 *   0x141311182 sub_141215d50
 *   0x141311197 sub_141311750
 *   0x1413111ae sub_141215d50
 *   0x1413111c3 sub_141311750
 *   0x1413111da sub_141215d50
 *   0x1413111ef sub_141215d10
 *   0x14131121a sub_1411ab670
 *   0x141311227 sub_1411f1920
 *   0x14131123f sub_1411f1a40
 *   0x141311251 sub_1411f1b40
 *   0x14131126e sub_1411f1920
 *   0x141311286 sub_1411f1a40
 *   0x14131129e sub_1411f1920
 *   0x1413112b6 sub_1411f1a40
 *   0x1413112ce sub_1411f1920
 *   0x1413112e6 sub_1411f1a40
 *   0x141311301 sub_1411f1920
 *   0x141311319 sub_1411f1a40
 *   0x141311333 sub_1411f1920
 *   0x14131134b sub_1411f1a40
 *   0x141311389 sub_141311520
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f62590 "session_id"
 *   0x141f8cb14 "type"
 *   0x141feb1c0 "xcghash"
 *   0x141feb1c8 "providers\\implementations\\kdfs\\sshkdf.c"
 *   0x141feb200 "kdf_sshkdf_derive"
 *   0x141feb218 "kdf_sshkdf_set_ctx_params"
 * interface:
 *   signature: i64@rax kdf_sshkdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413110f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413110f0_0) == 88, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_1413110f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413110f0_32) == 32, "");

// 0x1413110f0 kdf_sshkdf_derive (675 bytes)
// likely: the result (heuristic)
uint64_t kdf_sshkdf_derive(struct s_1413110f0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v8, v10, v11, v12, v14;
    struct s_141216690_0 *v2;
    struct s_141216690_0 *v3;
    struct s_141216690_0 *v4;
    struct s_1413110f0_32 *v5;
    void *v6, *v9;
    uint8_t v7, v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a4 != NULL) {
        if ((uint32_t)sub_14133c370((void *)a1 + 8, a4, v1) == 0) {
            return 0;
        }
        v2 = (struct s_141216690_0 *)sub_141215d50(a4, "key");
        if (v2 != NULL) {
            if ((uint32_t)sub_141311750((void *)a1 + 32, (void *)a1 + 40, v2) == 0) {
                return 0;
            }
        }
        v3 = (struct s_141216690_0 *)sub_141215d50(a4, "xcghash");
        if (v3 != NULL) {
            if ((uint32_t)sub_141311750((void *)a1 + 48, (void *)a1 + 56, v3) == 0) {
                return 0;
            }
        }
        v4 = (struct s_141216690_0 *)sub_141215d50(a4, "session_id");
        if (v4 != NULL) {
            if ((uint32_t)sub_141311750((void *)a1 + 72, (void *)a1 + 80, v4) == 0) {
                return 0;
            }
        }
        v5 = (struct s_1413110f0_32 *)sub_141215d50(a4, "type");
        if (v5 != NULL) {
            if ((uint32_t)sub_141215d10(v5, &shadow_0) == 0) {
                return 0;
            }
            v6 = (void *)shadow_0;
            if (v6 == NULL || v5->f0x18_64 != 1) {
                return 0;
            }
            v7 = *(uint8_t *)v6;
            if ((uint8_t)(v7 - 65) > 5) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\sshkdf.c", 171, "kdf_sshkdf_set_ctx_params");
                v8 = 138;
                sub_1411f1b40(57, v8, 0) /* likely */;
                return 0;
            }
            a1->f0x40_8 = v7;
        }
    }
    v9 = (void *)sub_1411ab670((void *)a1 + 8);
    if (v9 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sshkdf.c", 110, "kdf_sshkdf_derive");
        v8 = 129;
        sub_1411f1b40(57, v8, 0) /* likely */;
        return 0;
    }
    v10 = a1->f0x20_64;
    if (v10 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sshkdf.c", 114, "kdf_sshkdf_derive");
        v8 = 128;
        sub_1411f1b40(57, v8, 0) /* likely */;
        return 0;
    }
    v11 = a1->f0x30_64;
    if (v11 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sshkdf.c", 118, "kdf_sshkdf_derive");
        v8 = 135;
        sub_1411f1b40(57, v8, 0) /* likely */;
        return 0;
    }
    v12 = a1->f0x48_64;
    if (v12 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sshkdf.c", 122, "kdf_sshkdf_derive");
        v8 = 133;
        sub_1411f1b40(57, v8, 0) /* likely */;
        return 0;
    }
    v13 = a1->f0x40_8;
    if (v13 != 0) {
        v14 = sub_141311520(v9, v10, a1->f0x28_64, v11, a1->f0x38_64, v12, a1->f0x50_64, v13, a2, a3);
        return v14;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\sshkdf.c", 126, "kdf_sshkdf_derive");
    v8 = 134;
    sub_1411f1b40(57, v8, 0) /* likely */;
    return 0;
}
