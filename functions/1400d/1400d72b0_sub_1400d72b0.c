/* sub_1400d72b0 @ 0x1400d72b0
 * 432 bytes, 16 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d7460, unwind sub_1400d74a0
 * calls:
 *   0x1400d730e (indirect)
 *   0x1400d73d1 free (import)
 *   0x1400d73d9 sub_14038f780
 *   0x1400d7422 sub_14170a484
 *   0x1400d7444 sub_140085710
 *   0x1400d7456 sub_14170a418
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420021e8 "NodeSize"
 * globals:
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400d72b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d72b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d72b0_0) == 72, "");

struct s_1400d72b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d72b0_32) == 96, "");

struct s_1400d72b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d72b0_33) == 100, "");

struct s_1400d72b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d72b0_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d72b0_34) == 40, "");

// 0x1400d72b0 sub_1400d72b0 (432 bytes)
// likely: that there is no result (heuristic)
void sub_1400d72b0(struct s_1400d72b0_0 *a1, void *a2)
{
    struct s_1400d72b0_32 *gs_base; // = gs_base at entry
    uint64_t v1, v5, v6, v7, v8, v10, v11, v12, v13;
    void *v2, *v9, *v14;
    struct s_1400d72b0_34 *v3, *v4;
    uint32_t local_44;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    v1 = VCALL(a2, 1)(a2, "NodeSize", &g_1424fb268, &local_44) /* likely */;
    a1->f0x20_64 = (uint8_t)v1 != 0 ? (int64_t)(int32_t)local_44 : 256;
    v2 = (void *)a1->f0x28_64;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        do {
            v4 = (struct s_1400d72b0_34 *)v3->f0x0_64;
            v5 = v3->f0x10_64;
            v6 = v3->f0x18_64;
            v7 = v5 < v6 ? v5 : v6;
            v8 = v3->f0x20_64;
            if (v7 == 0) goto continue_b11;
            v9 = (void *)(v8 + v7);
            v10 = v7 & 7;
            if (v10 == 0) {
                v11 = v7;
            } else {
                v12 = 0;
                do {
                    v9 = v9 - 1;
                    *(uint8_t *)v9 = 0;
                    v12 = v12 + 1;
                } while (v10 != v12);
                v11 = v7 - v12;
            }
            if (v7 - 1 < 7) goto continue_b11;
            v13 = 0;
            do {
                v14 = v9 + v13;
                *(uint8_t *)(v14 - 1) = 0;
                *(uint8_t *)(v14 - 2) = 0;
                *(uint8_t *)(v14 - 3) = 0;
                *(uint8_t *)(v14 - 4) = 0;
                *(uint8_t *)(v14 - 5) = 0;
                *(uint8_t *)(v14 - 6) = 0;
                *(uint8_t *)(v14 - 7) = 0;
                *(uint8_t *)(v14 - 8) = 0;
                v13 = v13 - 8;
            } while (-v11 != v13);
        continue_b11:
            free(v8) /* likely */;
            sub_14038f780();
            v3 = v4;
        } while (v3 != NULL);
        v2 = (void *)a1->f0x28_64;
    }
    a1->f0x30_64 = (uint64_t)v2;
    *(uint128_u *)(v2 + 40) = 0;
    *(uint64_u *)a1->f0x28_64 = 0;
    a1->f0x40_64 = 0;
    return;
}
