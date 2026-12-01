/* sub_1407a3160 @ 0x1407a3160
 * 330 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a3195 sub_1402d7bd0
 *   0x1407a31bb sub_140324c10
 *   0x1407a31e8 sub_1407d48c0
 *   0x1407a3211 GetOutermost
 *   0x1407a321c GetOutermost
 *   0x1407a3229 sub_1405b0510
 *   0x1407a3251 sub_1402d7bd0
 *   0x1407a3279 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407a3160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a3160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d48c0_0 * */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3160_0) == 160, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a3160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3160_32) == 620, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a3160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64; /* pointer */
    uint32_t f0x3f0_32;
    uint32_t f0x3f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3160_33) == 1016, "");

// 0x1407a3160 sub_1407a3160 (330 bytes)
// likely: that there is no result (heuristic)
void sub_1407a3160(struct s_1407a3160_0 *a1, void *a2)
{
    int32_t v1, v2, v3, v4, v11, v12, v13;
    uint64_t v5, v6, v9, v14, v15;
    struct s_1407a3160_32 *v7;
    struct s_1403ac990_0 *v8;
    struct s_1407a3160_33 *v10;

    v1 = a1->f0x98_32;
    v2 = a1->f0x9c_32;
    v3 = v1 + 1;
    a1->f0x98_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 32);
        a1->f0x9c_32 = v4;
        v5 = a1->f0x90_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x90_64 = sub_140324c10(v5, (uint32_t)(v4 << 5), 8) /* likely */;
        }
    }
    v6 = ((int64_t)v1 << 5) + a1->f0x90_64;
    *(uint128_u *)v6 = *(uint128_u *)a2;
    *(uint128_u *)(v6 + 16) = *(uint128_u *)(a2 + 16);
    v7 = (struct s_1407a3160_32 *)sub_1407d48c0(a1->f0x0_64);
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0x268_32 & 0x2000000) != 0) {
        return;
    }
    v8 = *(ptr_u *)a2;
    if (v8 != NULL) {
        v9 = GetOutermost(v8);
        if (v9 == GetOutermost(v7)) {
            return;
        }
    }
    v10 = (struct s_1407a3160_33 *)sub_1405b0510(v7);
    v11 = v10->f0x3f0_32;
    v12 = v10->f0x3f4_32;
    v13 = v11 + 1;
    v10->f0x3f0_32 = v13;
    if (v13 > v12) {
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
        v10->f0x3f4_32 = v14;
        v15 = v10->f0x3e8_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            v10->f0x3e8_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v10->f0x3e8_64 + ((int64_t)v11 << 3)) = v7;
    v7->f0x268_32 = v7->f0x268_32 | 0x2000000;
    return;
}
