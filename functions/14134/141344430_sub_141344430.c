/* sub_141344430 @ 0x141344430
 * 284 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134444b __chkstk
 *   0x141344467 sub_1411f58b0
 *   0x141344470 sub_1411f58b0
 *   0x1413444a4 sub_1411f5860
 *   0x1413444bf sub_1411f5860
 *   0x1413444da sub_1411f5860
 *   0x1413444f0 sub_1411f5860
 *   0x141344528 sub_14134d880
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a1e8 "AES-256-CBC"
 *   0x141f7afa0 "AES-128-CBC"
 *   0x141f7b020 "AES-192-CBC"
 *   0x141f7e0f8 "AES-128-CTR"
 *   0x141f7e118 "AES-192-CTR"
 *   0x141f7e138 "AES-256-CTR"
 * interface:
 *   signature: i32@rax sub_141344430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141344430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1411f58b0_0 * */
    uint64_t f0x60_64; /* struct s_1411f3460_0 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344430_0) == 120, "");

struct s_1411f3460_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141344430 sub_141344430 (284 bytes)
// likely: the result (heuristic)
int32_t sub_141344430(struct s_141344430_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    struct s_1411f3460_0 *v5;

    __chkstk();
    v1 = a1->f0x70_64;
    v2 = a3 >> 1;
    sub_1411f58b0(a1->f0x60_64);
    sub_1411f58b0(a1->f0x58_64);
    a1->f0x60_64 = 0;
    a1->f0x58_64 = 0;
    if (v2 == 16) {
        v3 = sub_1411f5860(v1, "AES-128-CBC", 0);
        v4 = (uint64_t)"AES-128-CTR";
    } else if (v2 == 24) {
        v3 = sub_1411f5860(v1, "AES-192-CBC", 0);
        v4 = (uint64_t)"AES-192-CTR";
    } else {
        if (v2 != 32) goto L_b7;
        v3 = sub_1411f5860(v1, "AES-256-CBC", 0);
        v4 = (uint64_t)"AES-256-CTR";
    }
    a1->f0x60_64 = v3;
    a1->f0x58_64 = sub_1411f5860(v1, v4, 0);
L_b7:
    v5 = (struct s_1411f3460_0 *)a1->f0x60_64;
    if (v5 != NULL) {
        v6 = a1->f0x58_64;
        if (v6 != 0) {
            v7 = sub_14134d880((void *)a1 + 24, a2, (uint32_t)(a3 >> 1), v5, v6, v1, 0);
            return v7;
        }
    }
    return 0;
}
