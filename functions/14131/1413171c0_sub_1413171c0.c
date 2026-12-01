/* sub_1413171c0 @ 0x1413171c0
 * 165 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413171d5 __chkstk
 *   0x1413171f4 sub_141215d50
 *   0x141317204 sub_141215ec0
 *   0x141317217 sub_141215d50
 *   0x14131722d sub_1411f3460
 *   0x141317238 sub_141216450
 *   0x14131724b sub_141345f50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62584 "cipher"
 *   0x141fed350 "use_derivation_function"
 * interface:
 *   signature: i32@rax sub_1413171c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413171c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1413171c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413171c0_0) == 256, "");

struct s_1413171c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411f3460_0 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413171c0_32) == 52, "");

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3460_0; /* likely: accessed elsewhere (types.h) */

// 0x1413171c0 sub_1413171c0 (165 bytes)
// likely: the result (heuristic)
int32_t sub_1413171c0(struct s_1413171c0_0 *a1, void *a2)
{
    struct s_1413171c0_32 *v1;
    struct s_141215ee0_0 *v2;
    struct s_141216450_0 *v3;
    struct s_1411f3460_0 *v4;
    uint64_t v5;

    __chkstk();
    v1 = (struct s_1413171c0_32 *)a1->f0xf8_64;
    v2 = (struct s_141215ee0_0 *)sub_141215d50(a2, "use_derivation_function");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215ec0(v2, v1->f0x30_32) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141216450_0 *)sub_141215d50(a2, "cipher");
    if (v3 != NULL) {
        v4 = (struct s_1411f3460_0 *)v1->f0x20_64;
        if (v4 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_141216450(v3, sub_1411f3460(v4)) == 0) {
            return 0;
        }
    }
    v5 = sub_141345f50(a1, a2);
    return v5;
}
