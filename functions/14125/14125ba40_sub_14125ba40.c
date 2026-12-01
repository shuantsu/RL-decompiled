/* sub_14125ba40 @ 0x14125ba40
 * 126 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125ba47 __chkstk
 *   0x14125ba67 sub_1411fa530
 *   0x14125ba99 sub_1411fa530
 * tail calls:
 *   ossl_dh_key2buf
 *   sub_1412931f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125ba40(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125ba40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125ba40_0) == 104, "");

struct s_141239230_0; /* likely: accessed elsewhere (types.h) */

struct s_141239300_0; /* likely: accessed elsewhere (types.h) */

// 0x14125ba40 sub_14125ba40 (126 bytes)
// likely: the result (heuristic)
int32_t sub_14125ba40(struct s_14125ba40_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    __chkstk();
    if (a2 != 9) {
        if (a2 == 10) {
            return ossl_dh_key2buf(sub_1411fa530(a1), a4, 0, 1);
        }
        return 0xfffffffe;
    }
    if (a1->f0x0_32 == 0 || a1->f0x60_64 != 0) {
        return 0;
    }
    return sub_1412931f0(sub_1411fa530(a1), a4, (uint32_t)a3);
}
