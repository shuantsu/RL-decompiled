/* kdf_pkcs12_derive @ 0x14130d680
 * name: kdf_pkcs12_derive (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\pkcs12kdf.c:210-215
 * name from strings (likely, unique): "kdf_pkcs12_derive" in providers\implementations\kdfs\pkcs12kdf.c:210-215
 * 439 bytes, 19 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130d695 __chkstk
 *   0x14130d6a9 sub_14028edf0
 *   0x14130d6b9 sub_14122f1d0
 *   0x14130d6d1 sub_14133c370
 *   0x14130d6e8 sub_141215d50
 *   0x14130d6fd sub_14130dec0
 *   0x14130d714 sub_141215d50
 *   0x14130d729 sub_14130dec0
 *   0x14130d73c sub_141215d50
 *   0x14130d74d sub_141215650
 *   0x14130d760 sub_141215d50
 *   0x14130d771 sub_141215ab0
 *   0x14130d781 sub_1411f1920
 *   0x14130d799 sub_1411f1a40
 *   0x14130d7ab sub_1411f1b40
 *   0x14130d7ce sub_1411f1920
 *   0x14130d7e6 sub_1411f1a40
 *   0x14130d7f9 sub_1411ab670
 *   0x14130d82d pkcs12kdf_derive
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa08 "salt"
 *   0x141f847a0 "pass"
 *   0x141fb9604 "iter"
 *   0x141fd3608 "id"
 *   0x141fea528 "providers\\implementations\\kdfs\\pkcs12kdf.c"
 *   0x141fea580 "kdf_pkcs12_derive"
 * interface:
 *   signature: i32@rax kdf_pkcs12_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130d680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130d680_0) == 76, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130dec0_2; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130d680 kdf_pkcs12_derive (439 bytes)
// likely: the result (heuristic)
int32_t kdf_pkcs12_derive(struct s_14130d680_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v6, v7, v8;
    struct s_14130dec0_2 *v2;
    struct s_14130dec0_2 *v3;
    struct s_141215670_0 *v4;
    struct s_141215ab0_0 *v5;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a4 != NULL) {
        if ((uint32_t)sub_14133c370((void *)a1 + 8, a4, v1) == 0) {
            return 0;
        }
        v2 = (struct s_14130dec0_2 *)sub_141215d50(a4, "pass");
        if (v2 != NULL) {
            if ((uint32_t)sub_14130dec0((void *)a1 + 32, (void *)a1 + 40, v2) == 0) {
                return 0;
            }
        }
        v3 = (struct s_14130dec0_2 *)sub_141215d50(a4, "salt");
        if (v3 != NULL) {
            if ((uint32_t)sub_14130dec0((void *)a1 + 48, (void *)a1 + 56, v3) == 0) {
                return 0;
            }
        }
        v4 = (struct s_141215670_0 *)sub_141215d50(a4, "id");
        if (v4 != NULL) {
            if ((uint32_t)sub_141215650(v4, (void *)a1 + 72) == 0) {
                return 0;
            }
        }
        v5 = (struct s_141215ab0_0 *)sub_141215d50(a4, "iter");
        if (v5 != NULL) {
            if ((uint32_t)sub_141215ab0(v5, (void *)a1 + 64) == 0) {
                return 0;
            }
        }
    }
    if (a1->f0x20_64 != 0) {
        if (a1->f0x30_64 != 0) {
            v6 = sub_1411ab670((void *)a1 + 8);
            v7 = pkcs12kdf_derive(a1->f0x20_64, a1->f0x28_64, a1->f0x30_64, a1->f0x38_64, a1->f0x48_32, a1->f0x40_64, v6, a2, a3);
            return v7;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\pkcs12kdf.c", 215, "kdf_pkcs12_derive");
        v8 = 131;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\pkcs12kdf.c", 210, "kdf_pkcs12_derive");
        v8 = 130;
    }
    sub_1411f1b40(57, v8, 0) /* likely */;
    return 0;
}
