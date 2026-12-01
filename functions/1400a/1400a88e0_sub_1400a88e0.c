/* sub_1400a88e0 @ 0x1400a88e0
 * 296 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a897f sub_14008bc70
 *   0x1400a89fd (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400a88e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400a88e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400a88e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a88e0_1) == 8, "");

struct s_1400a88e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a88e0_0) == 40, "");

// 0x1400a88e0 sub_1400a88e0 (296 bytes)
// likely: the result (heuristic)
uint64_t sub_1400a88e0(struct s_1400a88e0_0 *a1, struct s_1400a88e0_1 *a2)
{
    uint64_t v1, v6, v7, v8, v9, v13, v14;
    void *v2;
    uint32_t v3, v4, v5, v10, v11, v12;
    uint8_t v15;
    uint8_t local_31;

    v1 = a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    v3 = -((uint32_t)v1 << 6);
    for (;;) {
        if (v1 == 0) {
            v4 = 0;
            break;
        }
        v5 = v3 + 64;
        v6 = v1 - 1;
        if (*(uint64_u *)(v2 + (v1 << 3) - 8) != 0) {
            if ((uint32_t)v6 == -1) {
                v4 = 0;
                break;
            }
            v7 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v6 << 3));
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = 0;
                v8 = 64;
                do {
                    v10 = v9 + v8;
                    v11 = v10 >> 1;
                    if (v7 >> ((uint8_t)(v10 >> 1) & 0x3f) == 0) {
                        v8 = v11;
                    } else {
                        v9 = v11;
                    }
                } while ((uint32_t)v8 - (uint32_t)v9 > 1);
            }
            v4 = (uint32_t)v8 - v5;
            break;
        }
        v1 = v6;
        v3 = v5;
    }
    sub_14008bc70(a2, v4, 1, 1);
    v12 = ((uint32_t)(uint16_t)v4 + 7) >> 3;
    if (v12 == 0) {
        return (uint64_t)v12 + 2;
    }
    v13 = (uint64_t)v12 - 1;
    v14 = ((uint64_t)v12 << 3) - 8;
    do {
        if (v13 >> 3 >= a1->f0x18_64) {
            v15 = 0;
        } else {
            v15 = *(uint64_u *)(a1->f0x20_64 + (v13 & 0xfffffffffffffff8)) >> ((uint8_t)v14 & 0x38);
        }
        local_31 = v15;
        VCALL(a2, 6)(a2, &local_31, 1, 0, 1) /* likely */;
        v13 = v13 - 1;
        v14 = v14 - 8;
    } while (v13 != -1);
    return (uint64_t)v12 + 2;
}
