/* sub_1404a9b30 @ 0x1404a9b30
 * 233 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a9bb8 (indirect)
 *   0x1404a9bcf sub_140324820
 *   0x1404a9be5 sub_140324820
 *   0x1404a9bfb sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab118 g_141bab118 stored
 *   0x141bab170 g_141bab170 addr|stored
 * interface:
 *   signature: i64@rax sub_1404a9b30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a9b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9b30_32) == 8, "");

struct s_1404a9b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404a9b30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9b30_33) == 16, "");

struct s_1404a9b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9b30_34) == 8, "");

// 0x1404a9b30 sub_1404a9b30 (233 bytes)
// likely: the result (heuristic)
uint64_t sub_1404a9b30(void *a1)
{
    void *v1, *v6, *v7, *v9, *v11, *v13;
    int32_t v2;
    uint64_t v3, v10, v12, v14;
    int64_t v4;
    struct s_1404a9b30_33 *v5;
    uint32_t v8;

    *(ptr_u *)(a1 - 168) = (void *)&g_141bab118;
    *(ptr_u *)(a1 + *(int32_u *)(*(uint64_u *)(a1 - 160) + 4) - 160) = (void *)&g_141bab170;
    v1 = a1 - 8;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        v3 = (uint64_t)&g_141bab170;
    } else {
        v4 = 0;
        do {
            v3 = *(uint64_u *)(a1 - 16);
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 == NULL) goto continue_b6;
            v6 = (void *)v5 + ((int64_t)*(int32_u *)(v5->f0x8_64 + 4) + 8);
            v7 = v6 + 8;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 - 1;
            if (v8 != 1 || v6 == NULL) {
                v3 = v8;
            } else {
                v3 = VCALL(v6, 0)(v6, 1) /* likely */;
            }
        continue_b6:
            v4 = v4 + 1;
        } while (v4 < v2);
    }
    *(uint64_u *)v1 = 0;
    v9 = a1 - 16;
    v10 = *(uint64_u *)v9;
    if (v10 != 0) {
        v3 = sub_140324820(v10) /* likely */;
        *(uint64_u *)v9 = 0;
    }
    *(uint64_u *)(a1 - 96) = 0;
    v11 = a1 - 104;
    v12 = *(uint64_u *)v11;
    if (v12 != 0) {
        v3 = sub_140324820(v12) /* likely */;
        *(uint64_u *)v11 = 0;
    }
    *(uint64_u *)(a1 - 120) = 0;
    v13 = a1 - 128;
    v14 = *(uint64_u *)v13;
    if (v14 != 0) {
        v3 = sub_140324820(v14) /* likely */;
        *(uint64_u *)v13 = 0;
    }
    return v3;
}
