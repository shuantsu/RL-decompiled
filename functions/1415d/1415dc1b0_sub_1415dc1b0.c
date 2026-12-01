/* sub_1415dc1b0 @ 0x1415dc1b0
 * 375 bytes, 20 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dc1f1 sub_14163b0d0
 *   0x1415dc224 sub_1413c4da0
 *   0x1415dc241 sub_141616f10
 *   0x1415dc270 sub_14165d0e0
 *   0x1415dc285 sub_141622880
 *   0x1415dc2b8 sub_141543270
 *   0x1415dc2d7 sub_141650600
 *   0x1415dc2de sub_141650390
 *   0x1415dc2f1 sub_1413c5580
 *   0x1415dc312 sub_141543270
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041c00 "flash.net.URLVariables"
 * interface:
 *   signature: void sub_1415dc1b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dc1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dc1b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc1b0_0) == 48, "");

struct s_1415dc1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dc1b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc1b0_32) == 136, "");

struct s_1415dc1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dc1b0_35 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc1b0_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415dc1b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc1b0_34) == 36, "");

struct s_1415dc1b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc1b0_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dc1b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc1b0_36) == 28, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

struct s_1415dc1b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc1b0_37) == 36, "");

struct s_1415dc1b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dc1b0_38) == 28, "");

// 0x1415dc1b0 sub_1415dc1b0 (375 bytes)
// likely: that there is no result (heuristic)
void sub_1415dc1b0(struct s_1415dc1b0_0 *a1, void *a2)
{
    struct s_1415dc1b0_32 *v1;
    struct s_1415dc1b0_33 *v2;
    struct s_1415dc1b0_34 *v3;
    bool v4;
    struct s_1415dc1b0_36 *v5;
    struct s_1415dc1b0_37 *v6;
    uint32_t v7, v8, v10, v11;
    struct s_1415dc1b0_38 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1415dc1b0_32 *)a1->f0x28_64;
    local_40 = 22;
    v2 = (struct s_1415dc1b0_33 *)v1->f0x80_64;
    local_48 = (uint64_t)"flash.net.URLVariables";
    v3 = (struct s_1415dc1b0_34 *)sub_14163b0d0(v2, &local_48, v2->f0x1a8_64);
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    v5 = (struct s_1415dc1b0_36 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), a2);
    shadow_2 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(&local_38, &shadow_2);
    shadow_0 = 0;
    if ((uint8_t)sub_14165d0e0(v2, &shadow_0, v3, 1, &local_38) /* likely */ != 0) {
        sub_141622880((void *)a1 + 96, shadow_0);
    }
    v6 = (struct s_1415dc1b0_37 *)shadow_0;
    if (v6 != NULL) {
        if (((uint8_t)(uint64_t)v6 & 1) == 0) {
            v7 = v6->f0x20_32;
            if ((v7 & 0x3fffff) != 0) {
                v6->f0x20_32 = v7 - 1;
                sub_141543270(v6);
            }
        } else {
            shadow_0 = (uint64_t)v6 - 1;
        }
    }
    v8 = local_38;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v9 = (struct s_1415dc1b0_38 *)shadow_2;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    if (!v4 && ((uint8_t)(uint64_t)v3 & 1) == 0) {
        v11 = v3->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            v3->f0x20_32 = v11 - 1;
            sub_141543270(v3);
        }
    }
    return;
}
