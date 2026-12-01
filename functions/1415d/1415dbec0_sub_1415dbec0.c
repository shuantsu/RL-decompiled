/* sub_1415dbec0 @ 0x1415dbec0
 * 264 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dbf09 sub_14163b0d0
 *   0x1415dbf3d sub_14165d0e0
 *   0x1415dbf52 sub_1415fde60
 *   0x1415dbf60 sub_141622880
 *   0x1415dbf8d sub_141543270
 *   0x1415dbfae sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030380 "flash.utils.ByteArray"
 * interface:
 *   signature: void sub_1415dbec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dbec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dbec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbec0_0) == 48, "");

struct s_1415dbec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbec0_1) == 16, "");

struct s_1415dbec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dbec0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbec0_32) == 136, "");

struct s_1415dbec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbec0_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415dbec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbec0_34) == 36, "");

struct s_1415fde60_0; /* likely: accessed elsewhere (types.h) */

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

struct s_1415dbec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dbec0_35) == 36, "");

// 0x1415dbec0 sub_1415dbec0 (264 bytes)
// likely: that there is no result (heuristic)
void sub_1415dbec0(struct s_1415dbec0_0 *a1, struct s_1415dbec0_1 *a2)
{
    struct s_1415dbec0_32 *v1;
    struct s_1415dbec0_33 *v2;
    struct s_1415dbec0_34 *v3;
    bool v4;
    struct s_1415dbec0_35 *v5;
    uint32_t v6, v7;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415dbec0_32 *)a1->f0x28_64;
    local_10 = 21;
    v2 = (struct s_1415dbec0_33 *)v1->f0x80_64;
    local_18 = (uint64_t)"flash.utils.ByteArray";
    v3 = (struct s_1415dbec0_34 *)sub_14163b0d0(v2, &local_18, v2->f0x1a8_64);
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    shadow_0 = 0;
    if ((uint8_t)sub_14165d0e0(v2, &shadow_0, v3, 0, 0) /* likely */ != 0) {
        sub_1415fde60(shadow_0, a2->f0x0_64, a2->f0x8_64);
        sub_141622880((void *)a1 + 96, shadow_0);
    }
    v5 = (struct s_1415dbec0_35 *)shadow_0;
    if (v5 != NULL) {
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v6 = v5->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v5->f0x20_32 = v6 - 1;
                sub_141543270(v5);
            }
        } else {
            shadow_0 = (uint64_t)v5 - 1;
        }
    }
    if (!v4 && ((uint8_t)(uint64_t)v3 & 1) == 0) {
        v7 = v3->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v3->f0x20_32 = v7 - 1;
            sub_141543270(v3);
        }
    }
    return;
}
