/* sub_14105ceb0 @ 0x14105ceb0
 * 304 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105cf69 memmove (import)
 *   0x14105cfac memmove (import)
 *   0x14105cfc5 memcpy (import)
 *   0x14105cfd7 memmove (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14105ceb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100bb50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14105ceb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ceb0_0) == 34, "");

// 0x14105ceb0 sub_14105ceb0 (304 bytes)
// likely: the result (heuristic)
int8_t sub_14105ceb0(struct s_14105ceb0_0 *a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v10, v12;
    uint32_t v2, v4, v6, v9, v11;
    void *v3, *v5;
    int32_t v7, v8;
    uint16_t v13;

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
    v7 = v6 & v4;
    v8 = a2;
    v9 = v7;
    for (;;) {
        if (*(uint8_t *)(v3 + v7) == 0) break;
        v10 = v7;
        v11 = *(uint32_u *)(v5 + (v10 << 2));
        if ((v11 & v4) == v9) break;
        v7 = (v9 + 1) & v4;
        *(uint32_u *)(v5 + ((int64_t)v8 << 2)) = v11;
        v8 = v9;
        v9 = v7;
    }
    rax = v8;
    *(uint8_t *)(v3 + rax) = 0;
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    if ((uint32_t)v8 == a2) {
        return 0;
    }
    v12 = a1->f0x10_64;
    v13 = a1->f0x20_16;
    if (v8 <= (int32_t)a2) {
        if (v8 < (int32_t)a2) {
            memmove(v13 * a2 + v12, v6 * v13 + v12, (a1->f0x18_32 - a2 - 1) * v13, v1) /* likely */;
            memcpy((a1->f0x18_32 - 1) * v13 + v12, v12, v13) /* likely */;
            memmove(v12, v13 + v12, v13 * (uint32_t)v8) /* likely */;
            return 1;
        }
    } else {
        memmove(v13 * a2 + v12, v6 * v13 + v12, (v8 - a2) * v13, v1, /*out rax*/ &rax) /* likely */;
    }
    return 0;
}
