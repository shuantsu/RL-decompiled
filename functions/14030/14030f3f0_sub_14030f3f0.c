/* sub_14030f3f0 @ 0x14030f3f0
 * 372 bytes, 24 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030f423 sub_140301e80
 *   0x14030f43d sub_140301e80
 *   0x14030f45b (indirect)
 *   0x14030f472 sub_1403089d0
 *   0x14030f517 (indirect)
 *   0x14030f546 sub_14030ad50
 *   0x14030f54f sub_14030ad50
 * structure: 16 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030f3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140301e80_2; /* likely: accessed elsewhere (types.h) */

struct s_14030f3f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14030f3f0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f3f0_2) == 16, "");

struct s_14030f3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f3f0_0) == 360, "");

struct s_14030f3f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f3f0_32) == 24, "");

struct s_1403089d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14030f3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030f3f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f3f0_33) == 88, "");

struct s_14030f3f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14030f3f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f3f0_34) == 136, "");

// 0x14030f3f0 sub_14030f3f0 (372 bytes)
// likely: that there is no result (heuristic)
void sub_14030f3f0(struct s_14030f3f0_0 *a1, void *a2, struct s_14030f3f0_2 *a3, struct s_140301e80_2 *a4)
{
    struct s_14030f3f0_32 *v1, *v9;
    struct s_1403089d0_0 *v2;
    int32_t v3, v6, v10, v11, v13;
    uint32_t v4;
    void *v5, *v12;
    uint64_t v7;
    struct s_14030f3f0_34 *v8;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    sub_140301e80(a1, a2, a3, (void *)a1 + 232, 0);
    sub_140301e80(a1, a2, a4, (void *)a1 + 248, 0);
    if (a3->f0x8_64 != 0) {
        v1 = (struct s_14030f3f0_32 *)a3->f0x0_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                v2 = (struct s_1403089d0_0 *)a1->f0x160_64;
                if (v2 != NULL) {
                    a1 = (struct s_14030f3f0_0 *)sub_1403089d0(v2);
                }
                v3 = a1->f0xe0_32;
                if (v3 < 1) {
                    v4 = 0;
                } else {
                    v5 = (void *)a1->f0xd8_64;
                    v4 = 0;
                    for (;;) {
                        if (*(uint64_u *)(v5 + ((uint64_t)v4 << 3)) != 0) goto L_b10;
                        v6 = v4 + 1;
                        if (v6 < v3) {
                            v4 = v6;
                        } else {
                            v4 = v6;
                            break;
                        }
                    }
                }
                if ((int32_t)v4 >= v3) goto L_b23;
            L_b10:
                for (;;) {
                    v7 = (int32_t)v4;
                    if (a2 != NULL) {
                        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0xd8_64 + (v7 << 3)) + 80);
                        if (v8 == NULL) goto L_b19;
                        while (v8 != a2) {
                            v8 = (struct s_14030f3f0_34 *)v8->f0x80_64;
                            if (v8 == NULL) goto L_b19;
                        }
                    }
                    local_48 = *(uint64_u *)(a1->f0xd8_64 + (v7 << 3));
                    v9 = (struct s_14030f3f0_32 *)a3->f0x0_64;
                    if ((v9->f0x10_64 & 0x2000000200000000) == 0) {
                        shadow_0 = 0;
                        VCALL(v9, 69)(v9, 0, a3, &local_48, 0) /* likely */;
                    }
                L_b19:
                    v10 = v4 + 1;
                    v11 = a1->f0xe0_32;
                    if (v10 >= v11) break;
                    v12 = (void *)a1->f0xd8_64;
                    v4 = v10;
                    for (;;) {
                        if (*(uint64_u *)(v12 + ((int64_t)(int32_t)v4 << 3)) != 0) break;
                        v13 = v4 + 1;
                        if (v13 >= v11) goto L_b23;
                        v4 = v13;
                    }
                }
            }
        }
    }
L_b23:
    sub_14030ad50(a3);
    sub_14030ad50(a4);
    return;
}
