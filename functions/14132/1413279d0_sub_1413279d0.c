/* sub_1413279d0 @ 0x1413279d0
 * source (likely, from 2 reporter calls): providers\implementations\signature\sm2_sig.c:266
 * 192 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413279db __chkstk
 *   0x141327a16 sub_1411e1a00
 *   0x141327a44 ossl_sm2_compute_z_digest
 *   0x141327a5e sub_1411f7dd0
 *   0x141327a79 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4aa8 "providers\\implementations\\signature\\sm2_sig.c"
 * interface:
 *   signature: i32@rax sub_1413279d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141327240_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413279d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[324];
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* struct s_1411f7dd0_0 * */
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413279d0_0) == 392, "");

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413279d0 sub_1413279d0 (192 bytes)
// likely: the result (heuristic)
int32_t sub_1413279d0(struct s_1413279d0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    __chkstk();
    v1 = a1->f0x18_32;
    if (((uint8_t)v1 & 1) == 0) {
        return 1;
    }
    a1->f0x18_32 = v1 & 0xfffffffe;
    v2 = sub_1411e1a00(a1->f0x170_64);
    if (v2 != 0) {
        if ((uint32_t)ossl_sm2_compute_z_digest(v2, a1->f0x160_64, a1->f0x178_64, a1->f0x180_64, a1->f0x10_64) != 0) {
            if ((uint32_t)sub_1411f7dd0(a1->f0x168_64, v2, a1->f0x170_64) != 0) {
                v3 = 1;
                sub_1411e1720();
                return v3;
            }
        }
    }
    v3 = 0;
    sub_1411e1720();
    return v3;
}
