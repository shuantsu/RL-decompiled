/* sub_14030f570 @ 0x14030f570
 * 303 bytes, 23 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030f597 sub_140301e80
 *   0x14030f5b5 (indirect)
 *   0x14030f5cc sub_1403089d0
 *   0x14030f682 (indirect)
 *   0x14030f68c sub_14030ad50
 * structure: 16 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030f570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030f570_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14030f570_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f570_2) == 16, "");

struct s_14030f570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f570_0) == 360, "");

struct s_14030f570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f570_32) == 24, "");

struct s_1403089d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14030f570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030f570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f570_33) == 88, "");

struct s_14030f570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14030f570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f570_34) == 136, "");

// 0x14030f570 sub_14030f570 (303 bytes)
// likely: that there is no result (heuristic)
void sub_14030f570(struct s_14030f570_0 *a1, void *a2, struct s_14030f570_2 *a3)
{
    struct s_14030f570_32 *v1, *v12;
    struct s_1403089d0_0 *v2;
    struct s_14030f570_0 *v3;
    int32_t v4, v7, v10, v11;
    uint32_t v5;
    void *v6, *v8;
    struct s_14030f570_34 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    sub_140301e80(a1, a2, a3, (void *)a1 + 264, 0);
    if (a3->f0x8_64 == 0) {
        sub_14030ad50(a3);
        return;
    }
    v1 = (struct s_14030f570_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        sub_14030ad50(a3);
        return;
    }
    if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
        sub_14030ad50(a3);
        return;
    }
    v2 = (struct s_1403089d0_0 *)a1->f0x160_64;
    if (v2 == NULL) {
        v3 = a1;
    } else {
        v3 = (struct s_14030f570_0 *)sub_1403089d0(v2);
    }
    v4 = v3->f0xe0_32;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0xd8_64;
        v5 = 0;
        for (;;) {
            if (*(uint64_u *)(v6 + ((uint64_t)v5 << 3)) != 0) goto L_b11;
            v7 = v5 + 1;
            if (v7 < v4) {
                v5 = v7;
            } else {
                v5 = v7;
                break;
            }
        }
    }
    if ((int32_t)v5 >= v4) {
        sub_14030ad50(a3);
        return;
    }
L_b11:
    if (a2 != NULL) {
        for (;;) {
            v8 = (void *)v3->f0xd8_64;
            v9 = *(ptr_u *)(*(uint64_u *)(v8 + ((int64_t)(int32_t)v5 << 3)) + 80);
            while (v9 != NULL) {
                if (v9 == a2) goto break_b20;
                v9 = (struct s_14030f570_34 *)v9->f0x80_64;
            }
            v10 = v5 + 1;
            if (v10 >= v4) {
                sub_14030ad50(a3);
                return;
            }
            v5 = v10;
            for (;;) {
                if (*(uint64_u *)(v8 + ((int64_t)(int32_t)v5 << 3)) != 0) break;
                v11 = v5 + 1;
                if (v11 >= v4) {
                    sub_14030ad50(a3);
                    return;
                }
                v5 = v11;
            }
        }
    }
break_b20:
    shadow_3 = (uint64_t)a1;
    v12 = (struct s_14030f570_32 *)a3->f0x0_64;
    if ((v12->f0x10_64 & 0x2000000200000000) == 0) {
        shadow_0 = 0;
        VCALL(v12, 69)(v12, 0, a3, &shadow_3, 0) /* likely */;
    }
    sub_14030ad50(a3);
    return;
}
