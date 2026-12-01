/* sub_1413113b0 @ 0x1413113b0
 * source (likely, from 1 reporter call): providers\implementations\kdfs\sshkdf.c:171
 * contains code of (likely; no name: none is this function's alone): kdf_sshkdf_set_ctx_params (providers\implementations\kdfs\sshkdf.c:171, in 2 functions)
 * 341 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413113bb __chkstk
 *   0x1413113cc sub_14122f1d0
 *   0x1413113e4 sub_14133c370
 *   0x1413113fb sub_141215d50
 *   0x141311410 sub_141311750
 *   0x141311427 sub_141215d50
 *   0x14131143c sub_141311750
 *   0x141311453 sub_141215d50
 *   0x141311468 sub_141311750
 *   0x14131147f sub_141215d50
 *   0x141311494 sub_141215d10
 *   0x1413114cb sub_1411f1920
 *   0x1413114e3 sub_1411f1a40
 *   0x1413114f3 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f62590 "session_id"
 *   0x141f8cb14 "type"
 *   0x141feb1c0 "xcghash"
 *   0x141feb1c8 "providers\\implementations\\kdfs\\sshkdf.c"
 *   0x141feb218 "kdf_sshkdf_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_1413113b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413113b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413113b0_0) == 65, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_1413113b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413113b0_32) == 32, "");

// 0x1413113b0 sub_1413113b0 (341 bytes)
// likely: the result (heuristic)
int32_t sub_1413113b0(struct s_1413113b0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141216690_0 *v2;
    struct s_141216690_0 *v3;
    struct s_141216690_0 *v4;
    struct s_1413113b0_32 *v5;
    void *v6;
    uint8_t v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c370((void *)a1 + 8, a2, v1) == 0) {
        return 0;
    }
    v2 = (struct s_141216690_0 *)sub_141215d50(a2, "key");
    if (v2 != NULL) {
        if ((uint32_t)sub_141311750((void *)a1 + 32, (void *)a1 + 40, v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141216690_0 *)sub_141215d50(a2, "xcghash");
    if (v3 != NULL) {
        if ((uint32_t)sub_141311750((void *)a1 + 48, (void *)a1 + 56, v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141216690_0 *)sub_141215d50(a2, "session_id");
    if (v4 != NULL) {
        if ((uint32_t)sub_141311750((void *)a1 + 72, (void *)a1 + 80, v4) == 0) {
            return 0;
        }
    }
    v5 = (struct s_1413113b0_32 *)sub_141215d50(a2, "type");
    if (v5 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215d10(v5, &shadow_0) == 0) {
        return 0;
    }
    v6 = (void *)shadow_0;
    if (v6 != NULL && v5->f0x18_64 == 1) {
        v7 = *(uint8_t *)v6;
        if ((uint8_t)(v7 - 65) <= 5) {
            a1->f0x40_8 = v7;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sshkdf.c", 171, "kdf_sshkdf_set_ctx_params");
        sub_1411f1b40(57, 138, 0) /* likely */;
    }
    return 0;
}
