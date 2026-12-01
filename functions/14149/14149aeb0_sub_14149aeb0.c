/* sub_14149aeb0 @ 0x14149aeb0
 * 300 bytes, 26 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149aeea sub_14149a830
 *   0x14149af11 sub_14149a5c0
 *   0x14149af31 sub_1414993f0
 *   0x14149af4e sub_141481720
 *   0x14149af89 sub_141368200
 *   0x14149afa2 sub_1413709c0
 *   0x14149afba sub_14135f700
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: void sub_14149aeb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149aeb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414993f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aeb0_1) == 64, "");

struct s_14149aeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_14149aeb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aeb0_0) == 96, "");

struct s_14149a830_0; /* likely: accessed elsewhere (types.h) */

struct s_14149aeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aeb0_32) == 76, "");

struct s_1414993f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14149aeb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aeb0_33) == 36, "");

struct s_14149aeb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149aeb0_34) == 40, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14149aeb0 sub_14149aeb0 (300 bytes)
// likely: that there is no result (heuristic)
void sub_14149aeb0(struct s_14149aeb0_0 *a1, struct s_14149aeb0_1 *a2)
{
    uint64_t v1, v3, v7, v8, v10;
    void *v2, *v4, *v9;
    struct s_14149aeb0_33 *v5;
    struct s_14149aeb0_34 *v6, *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x40_64 != 0) {
        v1 = 0;
        do {
            if (a1->f0x40_64 < 3) {
                v2 = (void *)a1 + 72;
            } else {
                v2 = (void *)a1->f0x48_64;
            }
            v3 = v1 << 3;
            sub_14149a830(*(uint64_u *)(v2 + v3), a2);
            if (a1->f0x40_64 < 3) {
                v4 = (void *)a1 + 72;
            } else {
                v4 = (void *)a1->f0x48_64;
            }
            if (*(uint32_u *)(*(uint64_u *)(v4 + v3) + 72) == 0) {
                sub_14149a5c0((void *)a1 + 64, v1);
                v1 = v1 - 1;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x40_64);
    }
    if (a1->f0x58_64 == 0) {
        return;
    }
    v5 = (struct s_14149aeb0_33 *)sub_1414993f0(a2->f0x38_64);
    if (v5 != NULL && ((uint8_t)(v5->f0x20_32 >> 8) & 1) != 0) {
        sub_141481720(v5, &shadow_0);
        v6 = (struct s_14149aeb0_34 *)a1->f0x58_64;
        v7 = shadow_0;
        v8 = v6->f0x20_64;
        v9 = (void *)v6->f0x18_64;
        if (v8 != 0) {
            v10 = 0;
            while (*(uint64_u *)(v9 + (v10 << 3)) != v7) {
                v10 = v10 + 1;
                if (v10 >= v8) goto L_b19;
            }
            sub_141368200(v6, v10, 1);
            v7 = shadow_0;
        }
    L_b19:
        if (v7 != (uint64_t)&g_1423a1290) {
            sub_1413709c0(*(uint64_u *)v7);
        }
    }
    v11 = (struct s_14149aeb0_34 *)a1->f0x58_64;
    if (v11->f0x20_64 == 0) {
        if (v11 != NULL) {
            sub_14135f700(v11);
        }
        a1->f0x58_64 = 0;
    }
    return;
}
