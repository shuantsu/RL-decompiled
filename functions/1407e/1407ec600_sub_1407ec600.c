/* sub_1407ec600 @ 0x1407ec600
 * 246 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ec677 sub_14030d350
 *   0x1407ec6a1 memmove (import)
 *   0x1407ec6b5 sub_1402d7bd0
 *   0x1407ec6d8 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407ec600(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407c2470_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407ec600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407ec600_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec600_0) == 32, "");

struct s_1407ec600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ec600_32) == 104, "");

// 0x1407ec600 sub_1407ec600 (246 bytes)
// likely: that there is no result (heuristic)
void sub_1407ec600(struct s_1407ec600_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v10, v11, v12;
    int32_t v2, v6, v7, v9;
    void *v3, *v8;
    uint16_t v4;
    int64_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2;
    v2 = a1->f0x18_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x10_64;
        v4 = *(uint16_u *)(v3 + (v1 << 1));
        v5 = 0;
        v6 = 0;
        for (;;) {
            if (*(uint16_u *)(v3 + (v5 << 1)) == v4) {
                v7 = v6 + 1;
                if (v7 > 1) goto L_b7;
                v6 = v7;
            }
            v5 = v5 + 1;
            if (v5 >= v2) {
                if (v6 > 1) goto L_b7;
                break;
            }
        }
    }
    v8 = (void *)a1->f0x10_64;
    shadow_0 = (uint64_t)a1;
    sub_14030d350(*(uint64_u *)(a1->f0x0_64 + 96) + 16 + (uint64_t)*(uint16_u *)(v8 + (v1 << 1)) * 56, &shadow_0);
L_b7:
    if (a3 != 0) {
        return;
    }
    v9 = ~a2 + a1->f0x18_32;
    if (v9 != 0) {
        v10 = a1->f0x10_64;
        memmove(v10 + (v1 << 1), v10 + ((int64_t)(a2 + 1) << 1), (int64_t)v9 << 1, v10) /* likely */;
    }
    a1->f0x18_32 = a1->f0x18_32 - 1;
    v11 = sub_1402d7bd0(a1->f0x18_32, a1->f0x1c_32, 2);
    if ((uint32_t)v11 != a1->f0x1c_32) {
        a1->f0x1c_32 = v11;
        v12 = a1->f0x10_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x10_64 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
        }
    }
    return;
}
