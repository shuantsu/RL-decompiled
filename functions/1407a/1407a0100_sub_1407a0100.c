/* sub_1407a0100 @ 0x1407a0100
 * 643 bytes, 34 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a013f (indirect)
 *   0x1407a015a (indirect)
 *   0x1407a01ae (indirect)
 *   0x1407a01df (indirect)
 *   0x1407a01fd (indirect)
 *   0x1407a0207 sub_1407c2d00
 *   0x1407a0213 sub_1402d5420
 *   0x1407a022c (indirect)
 *   0x1407a0237 sub_1407a07f0
 *   0x1407a026f (indirect)
 *   0x1407a0295 (indirect)
 *   0x1407a02dc (indirect)
 *   0x1407a030f (indirect)
 *   0x1407a032d (indirect)
 *   0x1407a0337 sub_1407c2cc0
 *   0x1407a0343 sub_1403010a0
 *   0x1407a035c (indirect)
 *   0x1407a0367 sub_1407a0420
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: i64@rax sub_1407a0100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407a0100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0100_0) == 84, "");

struct s_1407a0100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0100_1) == 32, "");

// 0x1407a0100 sub_1407a0100 (643 bytes)
// likely: the result (heuristic)
struct s_1407a0100_0 *sub_1407a0100(struct s_1407a0100_0 *a1, struct s_1407a0100_1 *a2)
{
    bool v1;
    uint64_t v2, v7, v10, v13;
    int32_t v3, v4, v8, v9, v11, v12, v14, v15;
    void *v5, *v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x50_32 == 0;
    *(uint32_u *)shadow_1 = 32;
    if (v1) {
        VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_1[3];
        v3 = 3;
        do {
            VCALL(a1, 1)(a1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a1->f0x1c_32 != 0) {
        sub_1407a07f0(a1, a2);
        v5 = (void *)a1 + 8;
        v6 = (void *)a1 + 16;
    } else if ((int32_t)a1->f0x8_32 < *(int32_u *)&g_1422b5170) {
        sub_1407a07f0(a1, a2);
        v5 = (void *)a1 + 8;
        v6 = (void *)a1 + 16;
    } else if ((int32_t)a1->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_1407a07f0(a1, a2);
        v5 = (void *)a1 + 8;
        v6 = (void *)a1 + 16;
    } else {
        VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 5, (int64_t)(int32_t)a2->f0xc_32 << 5) /* likely */;
        if (a1->f0x18_32 == 0) {
            v5 = (void *)a1 + 8;
            v6 = (void *)a1 + 16;
        } else {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
            } else {
                v7 = (uint64_t)&shadow_0[3];
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            sub_1407c2d00(a2, *(uint32_u *)shadow_0);
            sub_1402d5420(a2, *(uint32_u *)shadow_0);
            VCALL(a1, 1)(a1, a2->f0x0_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
            v5 = (void *)a1 + 8;
            v6 = (void *)a1 + 16;
        }
    }
    *(uint32_u *)shadow_1 = 8;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
    } else {
        v10 = (uint64_t)&shadow_1[3];
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
        v5 = (void *)a1 + 8;
        v6 = (void *)a1 + 16;
    }
    if (a1->f0x1c_32 != 0 || *(int32_u *)v5 < *(int32_u *)&g_1422b5170 || *(int32_u *)v6 < *(int32_u *)&g_1422b5178) {
        sub_1407a0420(a1, (void *)a2 + 16);
    } else {
        VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x18_32 << 3, (int64_t)(int32_t)a2->f0x1c_32 << 3) /* likely */;
        if (a1->f0x18_32 == 0) {
            return a1;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v13 = (uint64_t)&shadow_0[3];
            v14 = 3;
            do {
                VCALL(a1, 1)(a1, v13, 1) /* likely */;
                v15 = v14 - 1;
                v13 = v13 - 1;
                v14 = v15;
            } while (v14 > -1);
        }
        sub_1407c2cc0((void *)a2 + 16, *(uint32_u *)shadow_0);
        sub_1403010a0((void *)a2 + 16, *(uint32_u *)shadow_0);
        VCALL(a1, 1)(a1, a2->f0x10_64, *(uint32_u *)shadow_1 * *(uint32_u *)shadow_0) /* likely */;
    }
    return a1;
}
