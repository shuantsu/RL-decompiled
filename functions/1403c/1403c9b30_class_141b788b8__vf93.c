/* class_141b788b8::vf93 @ 0x1403c9b30
 * name: class_141b788b8::vf93 (vtable); C name class_141b788b8__vf93
 * 293 bytes, 25 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c9c01 sub_140337b80
 *   0x1403c9c3b sub_14030ad50
 * tail calls:
 *   sub_140303d60
 * structure: 17 ifs, 0 switches, 4 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b788b8 (slot 93, overrides class_141a8bc00::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: void class_141b788b8__vf93(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf94 at 0x1403c9a24, through class_141a8bc00::vf93
 */
struct s_1403c9b30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403c9b30_3 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9b30_2) == 16, "");

struct s_1403c9b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403c9b30_3 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9b30_1) == 16, "");

struct s_1403c9b30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403c9b30_3 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403c9b30_32 * */
    uint64_t f0x58_64; /* struct s_1403c9b30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9b30_3) == 96, "");

struct s_1403c9b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403c9b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9b30_32) == 136, "");

struct s_1403c9b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403c9b30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9b30_33) == 88, "");

struct s_1403c9b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403c9b30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9b30_34) == 136, "");

struct s_140337b80_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c9b30 class_141b788b8__vf93 (293 bytes)
// likely: that there is no result (heuristic)
void class_141b788b8__vf93(uint64_t a1, struct s_1403c9b30_1 *a2, struct s_1403c9b30_2 *a3, struct s_1403c9b30_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140337b80_0 *v1;
    struct s_1403c9b30_3 *v2, *v3, *v4, *v9;
    struct s_1403c9b30_32 *v5, *v7, *v8;
    struct s_1403c9b30_34 *v6;
    uint64_t v10;

    v1 = (struct s_140337b80_0 *)a6;
    v2 = (struct s_1403c9b30_3 *)a5;
    if (v2 == NULL) {
        sub_14030ad50(a2);
        sub_140303d60(a2, a3); return;
    }
    v3 = (struct s_1403c9b30_3 *)a3->f0x0_64;
    if (v3 != NULL) {
        if (!((v3->f0x10_32 >> 25) & 1)) {
            v4 = v3;
            while (((uint64_t)v4->f0x10_32 & 0x600) == 0) {
                v4 = (struct s_1403c9b30_3 *)v4->f0x40_64;
                if (v4 == NULL) goto L_b20;
            }
        }
        v5 = (struct s_1403c9b30_32 *)v3->f0x50_64;
        if (v5 == NULL) {
            v3 = (struct s_1403c9b30_3 *)v2->f0x40_64;
        } else {
            v6 = *(ptr_u *)(*(uint64_u *)(v2->f0x40_64 + 88) + 80);
            while (v6 != NULL) {
                if ((void *)v6 == v5) {
                    v3 = (struct s_1403c9b30_3 *)v2->f0x40_64;
                    goto L_b20;
                }
                v6 = (struct s_1403c9b30_34 *)v6->f0x80_64;
            }
            v7 = (struct s_1403c9b30_32 *)v2->f0x50_64;
            while (v7 != NULL) {
                if (v7 == v5) {
                    v3 = v2;
                    goto L_b20;
                }
                v7 = (struct s_1403c9b30_32 *)v7->f0x80_64;
            }
            if (a4 != v2) {
                v8 = (struct s_1403c9b30_32 *)a4->f0x50_64;
                while (v8 != NULL) {
                    if (v8 == v5) {
                        v3 = a4;
                        goto L_b20;
                    }
                    v8 = (struct s_1403c9b30_32 *)v8->f0x80_64;
                }
            }
            if (v1 != NULL) {
                v9 = (struct s_1403c9b30_3 *)sub_140337b80(v1, v3, 0);
                v3 = v9 != NULL ? v9 : v3;
            }
        }
    }
L_b20:
    v10 = a3->f0x8_64;
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_64 = v10;
    return;
}
