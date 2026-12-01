/* sub_1408cff00 @ 0x1408cff00
 * 443 bytes, 23 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cff38 (indirect)
 *   0x1408cff63 (indirect)
 *   0x1408cff93 sub_140324c10
 *   0x1408cfffa sub_140324c10
 *   0x1408d0012 sub_1402e4bd0
 *   0x1408d0085 sub_140906ef0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408cff00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cff00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cff00_1) == 48, "");

struct s_1408cff00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408cff00_32 * */
    uint8_t _pad_0x288[264];
    uint64_t f0x390_64; /* struct s_1408cff00_33 * */
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cff00_0) == 936, "");

struct s_1408cff00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cff00_32) == 212, "");

struct s_1408cff00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cff00_33) == 648, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408cff00 sub_1408cff00 (443 bytes)
// likely: that there is no result (heuristic)
void sub_1408cff00(struct s_1408cff00_0 *a1, struct s_1408cff00_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v7, v12, v14, v16, v17, v19;
    struct s_1408cff00_32 *v8;
    struct s_1408cff00_33 *v9;
    struct s_140906ef0_0 *v10;
    int32_t v11, v13, v15, v18, v20, v21;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    a1->f0x390_64 = shadow_0;
    a1->f0x3a0_32 = 0;
    if (a1->f0x3a4_32 != 0) {
        a1->f0x3a4_32 = 0;
        v7 = a1->f0x398_64;
        if (v7 != 0) {
            a1->f0x398_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = (struct s_1408cff00_32 *)a1->f0x280_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1408cff00_33 *)a1->f0x390_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_140906ef0_0 *)v9->f0x280_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v8->f0xd0_32;
    a1->f0x3a0_32 = 0;
    if (a1->f0x3a4_32 != (uint32_t)v11) {
        a1->f0x3a4_32 = v11;
        v12 = a1->f0x398_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x398_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
        }
    }
    sub_1402e4bd0((void *)a1 + 920, *(uint32_u *)(a1->f0x280_64 + 208));
    v13 = a1->f0x3a0_32;
    if (a1->f0x280_64 != (uint64_t)v10) {
        if (v13 >= 1) {
            v14 = 0;
            v15 = 0;
            v16 = 0;
            do {
                v17 = sub_140906ef0(v10, *(uint64_u *)(v14 + *(uint64_u *)(a1->f0x280_64 + 200)));
                v18 = v15 + 1;
                v16 = v16 + 4;
                *(uint32_u *)(v16 + a1->f0x398_64 - 4) = v17;
                v14 = v14 + 80;
                v15 = v18;
            } while (v15 < (int32_t)a1->f0x3a0_32);
        }
    } else if (v13 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            v19 = v19 + 4;
            *(uint32_u *)(v19 + a1->f0x398_64 - 4) = v20;
            v21 = v20 + 1;
            v20 = v21;
        } while (v20 < (int32_t)a1->f0x3a0_32);
        return;
    }
    return;
}
