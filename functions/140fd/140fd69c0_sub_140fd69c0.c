/* sub_140fd69c0 @ 0x140fd69c0
 * 186 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd69e9 sub_14100c6d0
 *   0x140fd6a1d sub_141037010
 *   0x140fd6a2a sub_140fd6530
 *   0x140fd6a42 sub_141049bc0
 * tail calls:
 *   sub_1410370d0
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd69c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fd69c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fd69c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd69c0_1) == 64, "");

struct s_140fd69c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd69c0_0) == 24, "");

struct s_140fd69c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd69c0_32 * */
    uint8_t _pad_0x20[288];
    uint64_t f0x140_64; /* struct s_140fd69c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd69c0_32) == 328, "");

struct s_140fd69c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd69c0_33) == 24, "");

struct s_140fd6530_0; /* likely: accessed elsewhere (types.h) */

struct s_141049bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fd69c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd69c0_34) == 341, "");

// 0x140fd69c0 sub_140fd69c0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_140fd69c0(struct s_140fd69c0_0 *a1, struct s_140fd69c0_1 *a2, uint32_t a3)
{
    struct s_140fd69c0_32 *v1;
    struct s_140fd69c0_33 *v2;
    struct s_141049bc0_1 *v3;
    uint8_t local_28[32];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140fd69c0_32 *)a2->f0x38_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_140fd69c0_33 *)sub_14100c6d0(v1);
            if (v2->f0x0_64 == a1->f0x0_64 && v2->f0x8_64 == a1->f0x8_64 && v2->f0x10_64 == a1->f0x10_64) break;
            v1 = (struct s_140fd69c0_32 *)v1->f0x18_64;
            if (v1 == NULL) goto L_b6;
        }
        if (v1 != NULL) {
            if ((*(uint8_t *)(v1->f0x140_64 + 340) & 0x10) == 0) {
                sub_1410370d0(a1); return;
            }
        }
    }
L_b6:
    v3 = (struct s_141049bc0_1 *)sub_140fd6530(sub_141037010(local_28, a1), shadow_1);
    if (v1 != NULL || v3 == NULL) {
        sub_1410370d0(a1); return;
    }
    sub_141049bc0(a2, v3, a3);
    sub_1410370d0(a1); return;
}
