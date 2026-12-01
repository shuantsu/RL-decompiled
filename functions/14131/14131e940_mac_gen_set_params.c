/* mac_gen_set_params @ 0x14131e940
 * name: mac_gen_set_params (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\keymgmt\mac_legacy_kmgmt.c:428-433
 * name from strings (likely, unique): "mac_gen_set_params" in providers\implementations\keymgmt\mac_legacy_kmgmt.c:428-433
 * 261 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131e947 __chkstk
 *   0x14131e971 sub_141215d50
 *   0x14131e988 sub_1411f1920
 *   0x14131e9a0 sub_1411f1a40
 *   0x14131e9b1 sub_1411f1b40
 *   0x14131e9d4 sub_1411ee6f0
 *   0x14131e9e2 sub_1411f1920
 *   0x14131e9fa sub_1411f1a40
 *   0x14131ea0b sub_1411f1b40
 *   0x14131ea28 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8140c "priv"
 *   0x141ff2790 "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c"
 *   0x141ff27e0 "mac_gen_set_params"
 * interface:
 *   signature: i32@rax mac_gen_set_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131e940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411eefd0_16 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e940_0) == 32, "");

struct s_14131e940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e940_32) == 32, "");

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

// 0x14131e940 mac_gen_set_params (261 bytes)
// likely: the result (heuristic)
int32_t mac_gen_set_params(struct s_14131e940_0 *a1, void *a2)
{
    struct s_14131e940_32 *v1;
    struct s_1411eefd0_16 *v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14131e940_32 *)sub_141215d50(a2, "priv");
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x8_32 != 5) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 428, "mac_gen_set_params");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    v2 = (struct s_1411eefd0_16 *)sub_1411ee6f0(v1->f0x18_64, "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c") /* likely */;
    a1->f0x10_64 = (uint64_t)v2;
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 433, "mac_gen_set_params");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
        return 0;
    }
    memcpy(v2, v1->f0x10_64, v1->f0x18_64) /* likely */;
    a1->f0x18_64 = v1->f0x18_64;
    return 1;
}
