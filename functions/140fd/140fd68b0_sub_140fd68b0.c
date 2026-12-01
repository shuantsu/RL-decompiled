/* sub_140fd68b0 @ 0x140fd68b0
 * 265 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd68df sub_140fd7ca0
 *   0x140fd690f sub_141037040
 *   0x140fd691c sub_141037010
 *   0x140fd6933 sub_141037500
 *   0x140fd6940 sub_141037010
 *   0x140fd694a sub_1410370d0
 *   0x140fd6954 sub_1410373b0
 *   0x140fd6968 sub_141037010
 *   0x140fd6975 sub_140fd6530
 *   0x140fd6990 sub_141049bc0
 *   0x140fd699a sub_1410370d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd68b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd7ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd68b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140fd68b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd68b0_32) == 328, "");

struct s_140fd68b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141037040_2 * */
    uint8_t _pad_0x88[204];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd68b0_33) == 341, "");

struct s_141037040_2; /* likely: accessed elsewhere (types.h) */

struct s_141037010_1; /* likely: accessed elsewhere (types.h) */

struct s_140fd6530_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd68b0 sub_140fd68b0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_140fd68b0(uint64_t a1, uint64_t a2, struct s_140fd7ca0_0 *a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_140fd68b0_32 *v2;
    struct s_140fd68b0_33 *v4;
    uint8_t local_68[8];
    uint8_t local_60[24];
    uint8_t local_48[24];
    uint8_t local_30[24];

    v1 = a4;
    v2 = (struct s_140fd68b0_32 *)sub_140fd7ca0(a3, a1, a2);
    if (v2 == NULL) {
        sub_141037010(local_60, sub_141037500(local_30, a1, a2));
        v3 = (uint64_t)local_30;
        v4 = NULL;
    } else {
        v4 = (struct s_140fd68b0_33 *)v2->f0x140_64;
        if ((v4->f0x154_8 & 0x10) == 0) {
            return;
        }
        sub_141037010(local_60, sub_141037040(local_48, a1, v4->f0x80_64));
        v3 = (uint64_t)local_48;
    }
    sub_1410370d0(v3);
    if (sub_1410373b0(local_60) == a2) {
        v4 = (struct s_140fd68b0_33 *)sub_140fd6530(sub_141037010(local_30, local_60), local_68);
    }
    if (v2 == NULL && v4 != NULL) {
        sub_141049bc0(a3, v4, v1);
    }
    sub_1410370d0(local_60);
    return;
}
