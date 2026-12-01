/* sub_141546650 @ 0x141546650
 * 305 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141546683 (indirect)
 *   0x141546689 sub_14163b090
 *   0x141546695 sub_14163f7e0
 *   0x1415466d3 sub_141646000
 *   0x14154670f (indirect)
 *   0x14154671b sub_141578b40
 *   0x141546734 sub_141613380
 *   0x14154673f sub_14165ad20
 *   0x141546753 sub_141613380
 *   0x14154675e sub_14165b0e0
 *   0x14154676e sub_1413c5580
 * tail calls:
 *   sub_141556460
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141546650(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141546650_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141546650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546650_2) == 24, "");

struct s_141578b40_0; /* likely: accessed elsewhere (types.h) */

struct s_141546650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546650_1) == 72, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141546650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546650_32) == 8, "");

struct s_141546650_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141546650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546650_33) == 24, "");

struct s_141546650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546650_34) == 28, "");

struct s_141546650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546650_35) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

// 0x141546650 sub_141546650 (305 bytes)
// likely: that there is no result (heuristic)
void sub_141546650(uint64_t a1, struct s_141546650_1 *a2, struct s_141546650_2 *a3, struct s_141578b40_0 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    struct s_14163f7e0_0 *v2;
    uint64_t v3, v7;
    struct s_141546650_32 *v4;
    struct s_141546650_33 *v5;
    struct s_141546650_34 *v6;
    struct s_141546650_35 *v8;
    uint32_t v9;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = (void *)a2->f0x40_64;
        v2 = (struct s_14163f7e0_0 *)sub_14163b090(VCALL(v1, 11)(v1) /* likely */);
        v3 = a3->f0x10_64;
        if (v3 == sub_14163f7e0(v2)) {
            sub_141556460(__noarg, a2, a3, a4, a5, a6); return;
        }
    }
    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141646000(a3->f0x10_64) != 0) {
            v4 = (struct s_141546650_32 *)a3->f0x10_64;
            if (a5 != 0) {
                v5 = (struct s_141546650_33 *)a6;
                if ((uint8_t)(v5->f0x0_32 & 0x1f) == 10) {
                    v6 = (struct s_141546650_34 *)v5->f0x10_64;
                    shadow_2 = (uint64_t)v6;
                    v6->f0x18_32 = v6->f0x18_32 + 1;
                    v7 = VCALL(v4, 29)(v4, &shadow_2) /* likely */;
                    sub_141578b40(a4, (uint8_t)v7);
                    v8 = (struct s_141546650_35 *)shadow_2;
                    goto L_b11;
                }
            }
            sub_14165ad20(a2, sub_141613380(local_28, 1508, a2));
            v8 = (struct s_141546650_35 *)local_20;
            goto L_b11;
        }
    }
    sub_14165b0e0(a2, sub_141613380(local_28, 1004, a2));
    v8 = (struct s_141546650_35 *)local_20;
L_b11:
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    return;
}
