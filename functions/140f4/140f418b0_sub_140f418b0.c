/* sub_140f418b0 @ 0x140f418b0
 * 191 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f41928 (indirect)
 *   0x140f4193e (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517468 g_142517468 read 8
 *   0x1425175e0 g_1425175e0 read 8
 * interface:
 *   signature: void sub_140f418b0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f418b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f418b0_32 * */
    uint8_t _pad_0x138[656];
    uint64_t f0x3c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f418b0_0) == 976, "");

struct s_140f418b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2816];
    uint64_t f0xb00_64; /* struct s_140f418b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f418b0_32) == 2824, "");

struct s_140f418b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f418b0_33) == 116, "");

// 0x140f418b0 sub_140f418b0 (191 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140f418b0(struct s_140f418b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_140f418b0_33 *v1;
    uint64_t v2, v6;
    int32_t v3, v7;
    void *v4, *v5;
    uint128_t local_28;

    if (a1->f0x3c8_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x130_64 + 2816);
    if ((int32_t)v1->f0x70_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x68_64);
        if (v4 != NULL) {
            v5 = *(ptr_u *)v4;
            v6 = *(uint64_u *)&g_142517468;
            local_28 = *(uint128_u *)a2;
            VTCALL(v5, 128)(v4, v6, &local_28) /* likely */;
            VCALL(v4, 129)(v4, *(uint64_u *)&g_1425175e0, a3) /* likely */;
        }
        v7 = v3 + 1;
        v2 = v2 + 8;
        v3 = v7;
    } while (v3 < (int32_t)v1->f0x70_32);
    return;
}
