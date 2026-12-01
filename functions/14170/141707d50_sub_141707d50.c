/* sub_141707d50 @ 0x141707d50
 * 301 bytes, 25 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141707e00 sub_141707d50
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141707d50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141707d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141707d50_0) == 27, "");

// 0x141707d50 sub_141707d50 (301 bytes)
// likely: the result (heuristic)
void *sub_141707d50(struct s_141707d50_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1, v3, v6, v8;
    void *v2, *v9, *v11;
    int8_t v4;
    uint64_t v5, v10;
    uint32_t v7;
    uint8_t local_28[32];

    if (a2 == NULL || a3 == 0 || (uint64_t)a2 >= a3) {
        return NULL;
    }
    if (*(uint8_t *)a2 == 0 || a3 - (uint64_t)a2 > 0x40000) {
        return NULL;
    }
    a1->f0x0_64 = (uint64_t)a2;
    v1 = *(uint8_t *)a2;
    v2 = a2 + 1;
    a1->f0x1a_8 = (v1 >> 5) & 1;
    v3 = v1 & 0x1f;
    a1->f0x18_8 = v1 >> 6;
    if (v3 == 31) {
        return NULL;
    }
    a1->f0x19_8 = v3;
    if ((uint64_t)v2 >= a3) {
        return NULL;
    }
    v4 = *(uint8_t *)v2;
    v5 = (uint64_t)a2 + 2;
    if (v4 < 0) {
        v6 = v4 & 0x7f;
        if (v6 == 0) {
            if (a1->f0x1a_8 == v6) {
                return NULL;
            }
            a1->f0x8_64 = v5;
            if (v5 >= a3) {
                return NULL;
            }
            while (*(uint8_t *)v5 != 0) {
                v5 = sub_141707d50(local_28, v5, a3) /* likely */;
                if (v5 == 0 || v5 >= a3) {
                    return NULL;
                }
            }
            if (v5 >= a3) {
                return NULL;
            }
            a1->f0x10_64 = v5;
            return (void *)(v5 + 1);
        }
        if (v6 > a3 - v5) {
            return NULL;
        }
        v7 = 0;
        v8 = v6;
        for (;;) {
            if ((v7 & 0xff000000) != 0) {
                return NULL;
            }
            v9 = (void *)(v5 + 1);
            v7 = (v7 << 8) | *(uint8_t *)v5;
            if (v8 != 1) {
                v5 = (uint64_t)v9;
                v8 = v8 - 1;
            } else {
                v5 = (uint64_t)v9;
                break;
            }
        }
    } else {
        v7 = (uint8_t)v4;
    }
    v10 = v7;
    if (v10 <= a3 - v5) {
        a1->f0x8_64 = v5;
        v11 = (void *)(v5 + v10);
        a1->f0x10_64 = (uint64_t)v11;
        return v11;
    }
    return NULL;
}
