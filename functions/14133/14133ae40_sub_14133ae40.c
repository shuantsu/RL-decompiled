/* sub_14133ae40 @ 0x14133ae40
 * source (likely, from 3 reporter calls): providers\implementations\storemgmt\file_store.c:334-360
 * contains code of (likely; no name: none is this function's alone): file_set_ctx_params (providers\implementations\storemgmt\file_store.c:360)
 * 452 bytes, 16 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ae4c __chkstk
 *   0x14133ae7a sub_141215d50
 *   0x14133ae98 sub_1411e1720
 *   0x14133aeab sub_141215c30
 *   0x14133aec2 sub_141215d50
 *   0x14133aee0 sub_1411e1720
 *   0x14133aef3 sub_141215c30
 *   0x14133af06 sub_141215d50
 *   0x14133af17 sub_141215650
 *   0x14133af2a sub_141215d50
 *   0x14133af48 sub_1411f1920
 *   0x14133af60 sub_1411f1a40
 *   0x14133af71 sub_1411f1b40
 *   0x14133af90 sub_141215900
 *   0x14133afa5 sub_1411ff410
 *   0x14133afb5 sub_14122f1d0
 *   0x14133afc8 sub_1411ffbe0
 *   0x14133afe0 sub_1412083e0
 *   0x14133afe8 sub_1411ff1d0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa10 "properties"
 *   0x141f65238 "subject"
 *   0x141f8435c "expect"
 *   0x141ffc6c0 "input-type"
 *   0x141ffc6d0 "providers\\implementations\\storemgmt\\file_store.c"
 *   0x141ffc780 "file_set_ctx_params"
 *   0x141ffc794 "%08lx"
 * interface:
 *   signature: i32@rax sub_14133ae40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133ae40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133ae40_0) == 56, "");

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141215900_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffbe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133ae40 sub_14133ae40 (452 bytes)
// likely: the result (heuristic)
int32_t sub_14133ae40(struct s_14133ae40_0 *a1, void *a2)
{
    struct s_141215c30_0 *v1;
    struct s_141215c30_0 *v2;
    struct s_141215670_0 *v3;
    struct s_141215900_0 *v4;
    uint32_t v5;
    struct s_1411ffbe0_0 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    if (a1->f0x10_32 != 1) {
        v1 = (struct s_141215c30_0 *)sub_141215d50(a2, "properties");
        if (v1 != NULL) {
            sub_1411e1720();
            a1->f0x30_64 = 0;
            if ((uint32_t)sub_141215c30(v1, (void *)a1 + 48, 0) == 0) {
                return 0;
            }
        }
        v2 = (struct s_141215c30_0 *)sub_141215d50(a2, "input-type");
        if (v2 != NULL) {
            sub_1411e1720();
            a1->f0x28_64 = 0;
            if ((uint32_t)sub_141215c30(v2, (void *)a1 + 40, 0) == 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_141215670_0 *)sub_141215d50(a2, "expect");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215650(v3, (void *)a1 + 64) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141215900_0 *)sub_141215d50(a2, "subject");
    if (v4 == NULL) {
        return 1;
    }
    v5 = a1->f0x10_32;
    shadow_2 = 0;
    *(uint64_u *)shadow_1 = 0;
    if (v5 != 1) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 360, "file_set_ctx_params");
        sub_1411f1b40(57, 222, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_141215900(v4, &shadow_2, shadow_1) == 0) {
        return 0;
    }
    v6 = (struct s_1411ffbe0_0 *)sub_1411ff410(0, &shadow_2, *(uint32_u *)shadow_1);
    if (v6 == NULL) {
        return 0;
    }
    sub_1412083e0((void *)a1 + 36, 9, "%08lx", (uint32_t)sub_1411ffbe0(v6, sub_14122f1d0(a1->f0x0_64), 0, &shadow_0)) /* likely */;
    sub_1411ff1d0(v6);
    if (shadow_0 == 0) {
        return 0;
    }
    return 1;
}
