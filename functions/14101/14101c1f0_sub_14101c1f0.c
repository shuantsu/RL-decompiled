/* sub_14101c1f0 @ 0x14101c1f0
 * 333 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101c249 (indirect)
 *   0x14101c261 sub_14101f6e0
 *   0x14101c28e sub_14101f6e0
 *   0x14101c2d5 (indirect)
 *   0x14101c330 sub_14101c1f0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14101c1f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141014810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14101c1f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101c1f0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c1f0_0) == 18, "");

struct s_14101c1f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101f6e0_0 * */
    uint64_t f0x8_64; /* struct s_14101c1f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c1f0_1) == 16, "");

struct s_14101c1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c1f0_32) == 9, "");

struct s_14101f6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14101c1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14101f6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c1f0_33) == 40, "");

// 0x14101c1f0 sub_14101c1f0 (333 bytes)
// likely: that there is no result (heuristic)
void sub_14101c1f0(struct s_14101c1f0_0 *a1, struct s_14101c1f0_1 *a2)
{
    struct s_14101c1f0_32 *v1;
    uint8_t v2, v13;
    void *v3, *v4, *v10;
    struct s_14101f6e0_0 *v5;
    uint64_t v6;
    struct s_14101c1f0_33 *v7;
    uint32_t v8, v11, v12;
    struct s_14101f6e0_0 *v9;
    uint128_t v14;
    uint8_t local_48[16];
    uint128_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_14101c1f0_32 *)a1->f0x0_64;
    if ((uint64_t)v1 != ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1) {
        do {
            v2 = a1->f0x11_8;
            if (v1->f0x8_8 != v2) {
                v3 = (void *)v1->f0x0_64;
                v1->f0x8_8 = v2;
                v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
                v5 = (struct s_14101f6e0_0 *)a2->f0x0_64;
                if (v5 == NULL) {
                    v6 = a2->f0x8_64 + 112;
                } else {
                    v6 = sub_14101f6e0(v5, shadow_3, v4);
                }
                v7 = (struct s_14101c1f0_33 *)a2->f0x8_64;
                v8 = *(uint32_u *)v6;
                shadow_0 = v8;
                v9 = (struct s_14101f6e0_0 *)v7->f0x20_64;
                if (v9 == NULL) {
                    v10 = (void *)v7 + 112;
                    v11 = v8;
                } else {
                    v10 = (void *)sub_14101f6e0(v9, local_48, v4);
                    v11 = shadow_0;
                }
                v12 = *(uint32_u *)v10;
                shadow_2 = v12;
                if (v11 != v12) {
                    VCALL(v3, 1)(v3, v7->f0x8_64, v4, &shadow_0, &shadow_2) /* likely */;
                }
            }
            if ((a1->f0x10_8 & 3) != 0) break;
            v1 = (void *)v1 + 16;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x8_32 << 4) + a1->f0x0_64);
    }
    v13 = a1->f0x10_8;
    if ((v13 & 3) == 1) {
        v14 = *(uint128_u *)a2;
        a1->f0x10_8 = v13 & 0xfe;
        local_38 = v14;
        sub_14101c1f0(a1, &local_38) /* likely */;
    }
    return;
}
