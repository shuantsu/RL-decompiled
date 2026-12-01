/* sub_140560d70 @ 0x140560d70
 * 309 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140560da5 sub_1403a6150
 *   0x140560dcb (indirect)
 *   0x140560dfa (indirect)
 *   0x140560e0b sub_140575430
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140560d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140560d70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560d70_0) == 32, "");

struct s_140560d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560d70_32) == 24, "");

struct s_140560d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560d70_33) == 76, "");

// 0x140560d70 sub_140560d70 (309 bytes)
// likely: the result (heuristic)
struct s_140560d70_0 *sub_140560d70(struct s_140560d70_0 *a1, void *a2)
{
    struct s_140560d70_32 *v1;
    uint64_t v2, v6, v9, v13;
    void *v3, *v8, *v11;
    struct s_140560d70_33 *v4;
    int32_t v5, v10;
    uint32_t v7, v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a1->f0x1c_32 != 0) {
        v1 = *(ptr_u *)a2;
        if (v1 == NULL) {
            *(uint64_u *)shadow_0 = 0;
            v2 = (uint64_t)shadow_0;
        } else {
            v2 = sub_1403a6150(shadow_2, v1->f0x10_64, 1);
        }
        *(uint64_u *)shadow_0 = *(uint64_u *)v2;
        VCALL(a1, 8)(a1, shadow_0) /* likely */;
        return a1;
    }
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v3 = (void *)a1->f0x0_64;
    *(uint64_u *)shadow_0 = 0;
    VTCALL(v3, 8)(a1, shadow_0) /* likely */;
    *(uint64_u *)a2 = 0;
    if (*(uint64_u *)shadow_0 == 0) {
        return a1;
    }
    v4 = (struct s_140560d70_33 *)sub_140575430();
    v5 = v4->f0x48_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = v4->f0x40_64;
    v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v4 + 56 : 0) | v6) + ((((int64_t)v5 - 1) & *(int32_u *)shadow_0) << 2));
    if (v7 == -1) {
        return a1;
    }
    v8 = (void *)v4->f0x0_64;
    v9 = *(uint64_u *)shadow_0;
    v10 = v7;
    for (;;) {
        v11 = v8 + (int64_t)v10 * 24;
        if (*(uint64_u *)v11 == v9) break;
        v12 = *(uint32_u *)(v11 + 16);
        if (v12 == -1) {
            return a1;
        }
        v10 = v12;
    }
    v13 = v11 == NULL ? 0 : (uint64_t)v11 + 8;
    if (v13 != 0) {
        *(uint64_u *)a2 = *(uint64_u *)v13;
    }
    return a1;
}
