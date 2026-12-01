/* sub_1418a56d0 @ 0x1418a56d0
 * 184 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a574d (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418a56d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a56d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a56d0_0) == 32, "");

struct s_1418a56d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418a56d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a56d0_32) == 1224, "");

struct s_1418a56d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6264];
    uint32_t f0x1878_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a56d0_33) == 6268, "");

// 0x1418a56d0 sub_1418a56d0 (184 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a56d0(struct s_1418a56d0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v9, v11;
    uint32_t v3, v10;
    int64_t v4;
    void *v7, *v8;

    if ((uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 3) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x10_64;
        v1 = 0;
        while (*(uint64_u *)(v2 + (v1 << 3)) != a2) {
            v3 = (uint32_t)v1 + 1;
            if (v3 >= (uint32_t)((a1->f0x18_64 - v2) >> 3)) {
                v1 = v3;
                break;
            }
            v1 = v3;
        }
    }
    v4 = a1->f0x18_64 - a1->f0x10_64;
    if ((uint32_t)v1 == (uint32_t)((uint64_t)v4 >> 3)) {
        return v4 >> 3;
    }
    v5 = v1 << 3;
    v6 = *(uint64_u *)(*(uint64_u *)((void *)a1 - 8) + 1216) + 6264;
    *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    v7 = *(ptr_u *)(v5 + a1->f0x10_64);
    if (v7 != NULL) {
        VCALL(v7, 39)(v7, 1) /* likely */;
    }
    v8 = (void *)a1->f0x18_64;
    v9 = a1->f0x10_64;
    v10 = (uint32_t)(((uint64_t)v8 - v9) >> 3) - 1;
    if ((uint32_t)v1 == v10) {
        v11 = v10;
    } else {
        v11 = *(uint64_u *)(v8 - 8);
        *(uint64_u *)(v9 + v5) = v11;
    }
    a1->f0x18_64 = a1->f0x18_64 - 8;
    return v11;
}
