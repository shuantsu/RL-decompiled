/* BN_mod_inverse @ 0x1412bc460
 * name: BN_mod_inverse (string, likely)
 * source (likely, from 2 reporter calls): crypto\bn\bn_gcd.c:523-530
 * name from strings (likely, unique): "BN_mod_inverse" in crypto\bn\bn_gcd.c:523-530
 * 226 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bc475 __chkstk
 *   0x1412bc493 sub_14126f2d0
 *   0x1412bc4a3 sub_1411f1920
 *   0x1412bc4bb sub_1411f1a40
 *   0x1412bc4cb sub_1411f1b40
 *   0x1412bc4e7 sub_1412bc830
 *   0x1412bc4f6 sub_1411f1920
 *   0x1412bc50e sub_1411f1a40
 *   0x1412bc51d sub_1411f1b40
 *   0x1412bc525 sub_14126f020
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3950 "BN_mod_inverse"
 *   0x141fc3960 "crypto\\bn\\bn_gcd.c"
 * interface:
 *   signature: i64@rax BN_mod_inverse(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bc460 BN_mod_inverse (226 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *BN_mod_inverse(struct s_1412141c0_0 *a1, struct s_1412141c0_1 *a2, struct s_1404e7ad0_0 *a3, struct s_14126efa0_0 *a4)
{
    struct s_14126efa0_0 *v1;
    void *v2;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    if (a4 != NULL) {
        v1 = NULL;
    } else {
        a4 = (struct s_14126efa0_0 *)sub_14126f2d0(0);
        if (a4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_gcd.c", 523, "BN_mod_inverse");
            sub_1411f1b40((uint32_t)((uint64_t)a4 + 3), 0xc0100, 0) /* likely */;
            return NULL;
        }
        v1 = a4;
    }
    v2 = (void *)sub_1412bc830(a1, a2, a3, a4, &shadow_3);
    if (shadow_3 != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_gcd.c", 530, "BN_mod_inverse");
        sub_1411f1b40(3, 108, 0) /* likely */;
    }
    sub_14126f020(v1);
    return v2;
}
