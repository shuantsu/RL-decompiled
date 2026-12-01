/* sub_1414921a0 @ 0x1414921a0
 * 260 bytes, 18 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414921cf sub_14148ead0
 *   0x14149223c sub_1414525c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414921a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414921a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414525c0_0 * */
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[235];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414921a0_0) == 332, "");

struct s_1414921a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414921a0_32) == 12, "");

struct s_1414525c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414921a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414921a0_33) == 12, "");

struct s_1414921a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[7];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414921a0_34) == 36, "");

// 0x1414921a0 sub_1414921a0 (260 bytes)
// likely: the result (heuristic)
void *sub_1414921a0(struct s_1414921a0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v2, v11;
    struct s_1414921a0_32 *v3;
    uint32_t v4, v5, v6;
    struct s_1414525c0_0 *v7;
    struct s_1414921a0_33 *v8;
    int64_t v9;
    struct s_1414921a0_34 *v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (uint32_t)a2;
    if (a3 == NULL) {
        return NULL;
    }
    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    if ((uint64_t)a1 == 0xffffffffffffffb0 || v1 >= a1->f0x58_64 || a2 < 0) {
        return NULL;
    }
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a1->f0x50_64 + v2);
    v4 = v3->f0x8_32;
    if ((uint8_t)(v3->f0x0_32 >> 31) == 0) {
        v5 = v4;
    } else {
        v6 = v4 & 0xffffff;
        v5 = v6 == 0xffffff ? 0xffffffff : v6;
    }
    v7 = (struct s_1414525c0_0 *)a1->f0x10_64;
    shadow_2 = 0;
    sub_1414525c0(v7, &local_28, v5, &shadow_2);
    v8 = (struct s_1414921a0_33 *)local_28;
    if (v8 == NULL) {
        return NULL;
    }
    v9 = local_20;
    if (v9 < 0 || v9 >= (int32_t)v8->f0x8_32) {
        return NULL;
    }
    v10 = *(ptr_u *)(a1->f0x50_64 + v2);
    if ((uint8_t)(v10->f0x0_32 >> 31) == 0) {
        v11 = v10->f0x20_32;
    } else {
        v11 = v10->f0xb_8;
    }
    *(uint64_u *)a3 = v11;
    return (void *)(*(uint64_u *)*(uint64_u *)(v8->f0x0_64 + (v9 << 3)) + (shadow_2 << 1));
}
