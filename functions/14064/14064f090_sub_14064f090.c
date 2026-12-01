/* sub_14064f090 @ 0x14064f090
 * 303 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064f0ef sub_1405bdc60
 *   0x14064f0fe sub_1405bdc60
 *   0x14064f111 (indirect)
 *   0x14064f13f sub_1402d7bd0
 *   0x14064f166 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14064f090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064f090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
    uint32_t f0x3a4_32;
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f090_0) == 948, "");

struct s_14064f090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f090_32) == 8, "");

// 0x14064f090 sub_14064f090 (303 bytes)
// likely: that there is no result (heuristic)
void sub_14064f090(struct s_14064f090_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v9, v10, v11;
    int32_t v2, v5, v6, v8, v12;
    struct s_14064f090_32 *v3;
    uint128_t v7;
    uint128_t local_28;

    if ((int32_t)a1->f0x3b0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x3a8_64);
        if (v3 == NULL) goto continue_b12;
        if (a2 == 0) {
            if ((uint32_t)sub_1405bdc60(v3, a1) == 0) goto L_b6;
        }
        if ((uint32_t)sub_1405bdc60(v3, a2) == 0) goto continue_b12;
    L_b6:
        v4 = VCALL(v3, 201)(v3) /* likely */;
        v5 = a1->f0x3a0_32;
        v6 = a1->f0x3a4_32;
        v7 = *(uint128_u *)v4;
        v8 = v5 + 1;
        a1->f0x3a0_32 = v8;
        local_28 = v7;
        if (v8 > v6) {
            v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v6, 20);
            a1->f0x3a4_32 = v9;
            v10 = a1->f0x398_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a1->f0x398_64 = sub_140324c10(v10, (uint32_t)(v9 * 5) << 2, 8) /* likely */;
            }
        }
        v11 = a1->f0x398_64 + (int64_t)v5 * 20;
        *(uint128_u *)v11 = v7;
        *(uint32_u *)(v11 + 16) = v2;
        *(uint64_u *)(v1 + a1->f0x3a8_64) = 0;
    continue_b12:
        v12 = v2 + 1;
        v1 = v1 + 8;
        v2 = v12;
    } while (v2 < (int32_t)a1->f0x3b0_32);
    return;
}
