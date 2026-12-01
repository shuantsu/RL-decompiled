/* sub_1415dff90 @ 0x1415dff90
 * 292 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dffac sub_141645b20
 *   0x1415dffc4 sub_1415b0870
 *   0x1415dffd5 sub_14157ac90
 *   0x1415dffe5 sub_1415b17a0
 *   0x1415e0008 sub_141543270
 *   0x1415e0060 sub_141613380
 *   0x1415e006b sub_14165b0c0
 *   0x1415e007b sub_1413c5580
 *   0x1415e009f sub_1416535e0
 * tail calls:
 *   sub_1415dc4b0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420418c8 "AS3 Net Socket: Attempting to write to closed socket"
 * interface:
 *   signature: void sub_1415dff90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dff90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dff90_33 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dff90_0) == 96, "");

struct s_1415dff90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dff90_2) == 88, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415dff90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dff90_32) == 36, "");

struct s_1415dff90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dff90_33) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dff90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dff90_34) == 28, "");

// 0x1415dff90 sub_1415dff90 (292 bytes)
// likely: that there is no result (heuristic)
void sub_1415dff90(struct s_1415dff90_0 *a1, uint64_t a2, struct s_1415dff90_2 *a3, uint32_t a4, uint32_t a5)
{
    struct s_1415dff90_32 *v1;
    uint32_t v2, v3, v4, v5, v9;
    int64_t v6;
    struct s_141613380_2 *v7;
    struct s_1415dff90_34 *v8;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Attempting to write to closed socket");
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v1 = (struct s_1415dff90_32 *)shadow_0;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        sub_1415dc4b0(a1); return;
    }
    if (a3 == NULL) {
        return;
    }
    v3 = a3->f0x48_32;
    v4 = a5;
    v5 = v3 < a4 ? v3 : a4;
    if (v4 != 0) {
        v6 = v4;
    } else {
        v6 = v3 - v5;
    }
    if ((uint32_t)v6 <= v3 - v5) {
        if ((uint32_t)v6 != 0) {
            sub_1416535e0(a1->f0x58_64, v5 + a3->f0x50_64, v6);
        }
    } else {
        v7 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0c0(v7, sub_141613380(local_18, 2006, v7));
        v8 = (struct s_1415dff90_34 *)local_10;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
            return;
        }
    }
    return;
}
