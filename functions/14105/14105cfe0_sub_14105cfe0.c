/* sub_14105cfe0 @ 0x14105cfe0
 * 309 bytes, 14 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d09e memmove (import)
 *   0x14105d0e1 memmove (import)
 *   0x14105d0fa memcpy (import)
 *   0x14105d10c memmove (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14105cfe0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14105cfe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105cfe0_0) == 34, "");

// 0x14105cfe0 sub_14105cfe0 (309 bytes)
// likely: the result (heuristic)
int8_t sub_14105cfe0(struct s_14105cfe0_0 *a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v9, v14;
    uint32_t v2, v4, v6, v10, v12;
    void *v3, *v5, *v11;
    int32_t v7, v8, v13;
    uint16_t v15;

    v1 = (int32_t)a2;
    if ((int32_t)a2 < 0) {
        return 0;
    }
    v2 = a1->f0x18_32;
    if (a2 >= v2) {
        return 0;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = v2 - 1;
    v5 = (void *)a1->f0x0_64;
    if (*(uint8_t *)(v3 + v1) == 0) {
        return 0;
    }
    v6 = a2 + 1;
    v7 = a2;
    v8 = v6 & v4;
    if (*(uint8_t *)(v3 + v8) != 0) {
        v9 = v8;
        v10 = v8;
        for (;;) {
            v11 = v5 + (v9 << 3);
            if ((*(uint32_u *)v11 & v4) == v10) break;
            v12 = v10;
            v13 = (v10 + 1) & v4;
            *(uint64_u *)(v5 + ((int64_t)v7 << 3)) = *(uint64_u *)v11;
            if (*(uint8_t *)(v3 + v13) == 0) {
                v7 = v12;
                break;
            }
            v9 = v13;
            v10 = v13;
            v7 = v12;
        }
    }
    rax = v7;
    *(uint8_t *)(v3 + rax) = 0;
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    if ((uint32_t)v7 == a2) {
        return 0;
    }
    v14 = a1->f0x10_64;
    v15 = a1->f0x20_16;
    if (v7 <= (int32_t)a2) {
        if (v7 < (int32_t)a2) {
            memmove(v15 * a2 + v14, v6 * v15 + v14, (a1->f0x18_32 - a2 - 1) * v15, v1) /* likely */;
            memcpy((a1->f0x18_32 - 1) * v15 + v14, v14, v15) /* likely */;
            memmove(v14, v15 + v14, v15 * (uint32_t)v7) /* likely */;
            return 1;
        }
    } else {
        memmove(v15 * a2 + v14, v6 * v15 + v14, (v7 - a2) * v15, v1, /*out rax*/ &rax) /* likely */;
    }
    return 0;
}
