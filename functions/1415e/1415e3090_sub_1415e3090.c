/* sub_1415e3090 @ 0x1415e3090
 * 243 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e30d8 sub_14161fed0
 *   0x1415e30e4 sub_14154f7e0
 *   0x1415e30ee sub_14163cf10
 *   0x1415e30fe sub_14161fed0
 *   0x1415e314a sub_141543270
 *   0x1415e3173 sub_141543270
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420433c8 slot 11, class_1420434e8 slot 11
 * vtable slots:
 *   slot 11 of 0x1420433c8 vtable_1420433c8 [code]
 *   slot 11 of 0x1420434e8 vtable_1420434e8 [code]
 * interface:
 *   signature: void sub_1415e3090(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e3090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e3090_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415e3090_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3090_0) == 72, "");

struct s_1415e3090_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1415e3090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3090_2) == 24, "");

struct s_1415e3090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14161fed0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3090_32) == 136, "");

struct s_14161fed0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415e3090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14161fed0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3090_33) == 72, "");

struct s_14161fed0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e3090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3090_34) == 36, "");

struct s_1415e3090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3090_35) == 36, "");

struct s_1415e3090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3090_36) == 36, "");

// 0x1415e3090 sub_1415e3090 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1415e3090(struct s_1415e3090_0 *a1, uint32_t a2, struct s_1415e3090_2 *a3)
{
    struct s_14161fed0_2 *v1;
    uint32_t v2, v6, v8;
    uint64_t v3;
    struct s_1415e3090_34 *v4;
    struct s_1415e3090_35 *v5;
    struct s_1415e3090_36 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (a2 != 0) {
        v2 = a3->f0x0_32 & 0x1f;
        if (v2 != 0 && (v2 - 12 > 3 || a3->f0x10_64 != 0)) {
            sub_14154f7e0((void *)a1 + 64, sub_14161fed0(*(uint64_u *)(a3->f0x10_64 + 64), &shadow_0, v1));
            goto L_b14;
        }
    }
    v3 = sub_14161fed0(sub_14163cf10(v1), &shadow_0, v1);
    if (v3 != (uint64_t)&a1->f0x40_64) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
        v5 = (struct s_1415e3090_35 *)a1->f0x40_64;
        if (v5 != NULL) {
            if (((uint8_t)(uint64_t)v5 & 1) == 0) {
                v6 = v5->f0x20_32;
                if ((v6 & 0x3fffff) != 0) {
                    v5->f0x20_32 = v6 - 1;
                    sub_141543270(v5);
                }
            } else {
                a1->f0x40_64 = (uint64_t)v5 - 1;
            }
        }
        a1->f0x40_64 = *(uint64_u *)v3;
    }
L_b14:
    v7 = (struct s_1415e3090_36 *)shadow_0;
    if (v7 != NULL && ((uint8_t)(uint64_t)v7 & 1) == 0) {
        v8 = v7->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v7->f0x20_32 = v8 - 1;
            sub_141543270(v7);
        }
    }
    return;
}
