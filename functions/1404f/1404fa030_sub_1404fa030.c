/* sub_1404fa030 @ 0x1404fa030
 * 193 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fa098 sub_1402d7bd0
 *   0x1404fa0ba sub_140324c10
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404fa030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fa030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa030_1) == 12, "");

struct s_1404fa030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa030_0) == 24, "");

// 0x1404fa030 sub_1404fa030 (193 bytes)
// likely: that there is no result (heuristic)
void sub_1404fa030(struct s_1404fa030_0 *a1, struct s_1404fa030_1 *a2)
{
    uint64_t v1, v5, v11, v12;
    int32_t v2, v3, v7, v8, v9, v10, v13;
    void *v4, *v6;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x10_32;
        v4 = (void *)a2->f0x0_64;
        if (v3 >= 1) {
            v5 = *(uint64_u *)(v4 + v1);
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                if (*(uint64_u *)v6 == v5) goto continue_b11;
                v8 = v7 + 1;
                v6 = v6 + 8;
                v7 = v8;
            } while (v7 < v3);
        }
        v9 = a1->f0x14_32;
        v10 = v3 + 1;
        a1->f0x10_32 = v10;
        if (v10 > v9) {
            v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 8);
            a1->f0x14_32 = v11;
            v12 = a1->f0x8_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a1->f0x8_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x8_64 + ((int64_t)v3 << 3)) = *(uint64_u *)(v4 + v1);
    continue_b11:
        v13 = v2 + 1;
        v1 = v1 + 8;
        v2 = v13;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
