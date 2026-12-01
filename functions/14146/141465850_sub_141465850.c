/* sub_141465850 @ 0x141465850
 * 174 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414658e9 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141465850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141465850_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465850_2) == 80, "");

struct s_141465850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465850_0) == 24, "");

struct s_141465850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465850_1) == 16, "");

// 0x141465850 sub_141465850 (174 bytes)
// likely: that there is no result (heuristic)
void sub_141465850(struct s_141465850_0 *a1, struct s_141465850_1 *a2, struct s_141465850_2 *a3)
{
    void *v1, *v4, *v5, *v9, *v10;
    uint64_t v2, v3, v6, v7, v8;
    uint8_t local_28[32];

    if (a3->f0x30_32 != 0) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a2->f0x8_64;
    v3 = v2 << 4;
    v4 = v1 + v3;
    if ((uint64_t)a2 == a3->f0x48_64) {
        return;
    }
    v5 = v4 + 8;
    if (*(uint64_u *)v5 == 0) {
        return;
    }
    v6 = *(uint64_u *)v5;
    v7 = a1->f0x10_64 - 1;
    if (v2 >= v7) {
        v8 = v2;
    } else {
        v9 = v1 + 24 + v3;
        v8 = v2;
        while (*(uint64_u *)v9 == v6) {
            v8 = v8 + 1;
            if (v8 >= v7) break;
            v9 = v9 + 16;
        }
    }
    v10 = (void *)a3->f0x0_64;
    VCALL(v10, 35)(v10, *(uint64_u *)v5, local_28, v3, v4, v8 - v2 + 1, 16) /* likely */;
    return;
}
