/* sub_1412a9500 @ 0x1412a9500
 * source (likely, from 1 reporter call): crypto\ec\ecx_backend.c:84
 * 298 bytes, 17 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a9513 __chkstk
 *   0x1412a9547 sub_141215d50
 *   0x1412a955e sub_141215d50
 *   0x1412a959a sub_1412158d0
 *   0x1412a95bf sub_1411ee570
 *   0x1412a95ef sub_1412158d0
 *   0x1412a960f ossl_ecx_public_from_private
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 *   0x141fbac78 "crypto\\ec\\ecx_backend.c"
 * interface:
 *   signature: i32@rax sub_1412a9500(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412a9500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1411eec60_0 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9500_0) == 96, "");

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a9500 sub_1412a9500 (298 bytes)
// likely: the result (heuristic)
int32_t sub_1412a9500(struct s_1412a9500_0 *a1, void *a2, uint32_t a3)
{
    struct s_141216690_0 *v1;
    struct s_141216690_0 *v2;
    uint64_t v3;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_0 = 0;
    shadow_3 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141216690_0 *)sub_141215d50(a2, "pub");
    if (a3 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141216690_0 *)sub_141215d50(a2, "priv");
    }
    if (v1 != NULL) {
        if (v2 == NULL) goto L_b11;
    } else if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1412158d0(v2, (void *)a1 + 80, a1->f0x58_64, &shadow_0) == 0) {
        return 0;
    }
    v3 = shadow_0;
    if (v3 != a1->f0x58_64) {
        sub_1411ee570(a1->f0x50_64, v3, "crypto\\ec\\ecx_backend.c", 84) /* likely */;
        a1->f0x50_64 = 0;
        return 0;
    }
L_b11:
    local_28 = (uint64_t)a1 + 20;
    if (v1 == NULL) {
        if ((uint32_t)ossl_ecx_public_from_private(a1) == 0) {
            return 0;
        }
    } else {
        if ((uint32_t)sub_1412158d0(v1, &local_28, 57, &shadow_3) == 0) {
            return 0;
        }
        if (shadow_3 != a1->f0x58_64) {
            return 0;
        }
    }
    a1->f0x10_32 = a1->f0x10_32 | 1;
    return 1;
}
