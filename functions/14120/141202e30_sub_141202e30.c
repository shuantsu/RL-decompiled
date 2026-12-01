/* sub_141202e30 @ 0x141202e30
 * 142 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202e37 __chkstk
 *   0x141202e54 sub_1411f2410
 *   0x141202e62 sub_1412444d0
 *   0x141202e7a sub_1411f2340
 *   0x141202e85 sub_1411fb330
 *   0x141202e98 sub_1411fb330
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55da0 "RSA"
 * interface:
 *   signature: i32@rax sub_141202e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

struct s_141202e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202e30_1) == 40, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x141202e30 sub_141202e30 (142 bytes)
// likely: the result (heuristic)
int32_t sub_141202e30(struct s_1411fb330_0 *a1, struct s_141202e30_1 *a2)
{
    uint64_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return (uint64_t)a1 + 24;
    }
    v1 = sub_1411f2410(a2->f0x20_64);
    if ((uint32_t)sub_1412444d0((uint32_t)v1, 0, &shadow_0) == 0) {
        return 76;
    }
    if ((uint32_t)sub_1411fb330(a1, sub_1411f2340(shadow_0)) == 0) {
        if ((uint32_t)sub_1411fb330(a1, "RSA") == 0 || shadow_0 != 912) {
            return 77;
        }
    }
    return 0;
}
