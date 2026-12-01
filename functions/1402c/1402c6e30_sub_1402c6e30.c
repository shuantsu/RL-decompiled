/* sub_1402c6e30 @ 0x1402c6e30
 * 329 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c6f4a sub_1402c6e30
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402c6e30(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c6e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6e30_0) == 24, "");

// 0x1402c6e30 sub_1402c6e30 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1402c6e30(struct s_1402c6e30_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    int64_t v1, v2, v3, v7, v12, v16;
    int32_t v4, v13, v14, v17, v18;
    uint64_t v5, v21;
    uint128_t v6, v20;
    uint32_t v8, v9;
    void *v10, *v11, *v15, *v19;
    uint128_t local_38;

    v1 = a3;
    v2 = a4;
    v3 = v1;
    for (;;) {
        v4 = v1 + v2;
        v5 = (uint32_t)v1;
        v6 = *(uint128_u *)(a1->f0x10_64 + ((int64_t)((v4 - (v4 >> 31)) >> 1) << 4));
        local_38 = v6;
        v7 = v2;
        v8 = v5;
        v9 = a4;
        do {
            v10 = (void *)a1->f0x10_64;
            v11 = v10 + 8 + (v3 << 4);
            v12 = v3;
            for (;;) {
                v13 = *(uint32_u *)(v11 - 4);
                if (v13 < (int32_t)(uint32_t)(v6 >> 32)) goto continue_1402c6ec6;
                if ((uint32_t)v13 != (uint32_t)(v6 >> 32)) break;
                v14 = *(uint32_u *)(v11 - 8);
                if (v14 >= (int32_t)v6 && ((uint32_t)v14 != (uint32_t)v6 || *(int32_u *)v11 >= (int32_t)(uint32_t)(v6 >> 64))) break;
            continue_1402c6ec6:
                v11 = v11 + 16;
                v12 = v12 + 1;
                v8 = v8 + 1;
            }
            v15 = v10 + ((v7 << 4) + 8);
            v16 = v7;
            for (;;) {
                v17 = *(uint32_u *)(v15 - 4);
                if ((int32_t)(uint32_t)(v6 >> 32) < v17) goto continue_1402c6ef4;
                if ((uint32_t)(v6 >> 32) != (uint32_t)v17) break;
                v18 = *(uint32_u *)(v15 - 8);
                if ((int32_t)v6 >= v18 && ((uint32_t)v6 != (uint32_t)v18 || (int32_t)(uint32_t)(v6 >> 64) >= *(int32_u *)v15)) break;
            continue_1402c6ef4:
                v15 = v15 - 16;
                v16 = v16 - 1;
                v9 = v9 - 1;
            }
            if (v12 > v16) {
                v3 = v12;
                break;
            }
            v8 = v8 + 1;
            v3 = v12 + 1;
            v9 = v9 - 1;
            v7 = v16 - 1;
            v19 = v10 + (v12 << 4);
            v20 = *(uint128_u *)v19;
            v21 = v16 << 4;
            *(uint128_u *)v19 = *(uint128_u *)(v10 + v21);
            *(uint128_u *)(a1->f0x10_64 + v21) = v20;
        } while (v3 <= v7);
        if ((int32_t)v1 < (int32_t)v9) {
            sub_1402c6e30(a1, a2, v5, v9) /* likely */;
        }
        if ((int32_t)v8 >= a4) {
            return;
        }
        v1 = v8;
    }
}
