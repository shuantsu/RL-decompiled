/* sub_14036efd0 @ 0x14036efd0
 * 340 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036f058 (indirect)
 *   0x14036f08f sub_1402d7bd0
 *   0x14036f0af sub_140324c10
 *   0x14036f0c8 memset (import)
 *   0x14036f0f6 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14036efd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036efd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036efd0_3) == 16, "");

struct s_14036efd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036efd0_2) == 12, "");

struct s_14036efd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036efd0_1) == 12, "");

struct s_14036efd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14036efd0_32 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036efd0_0) == 204, "");

struct s_14036efd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036efd0_32) == 492, "");

// 0x14036efd0 sub_14036efd0 (340 bytes)
// likely: that there is no result (heuristic)
void sub_14036efd0(struct s_14036efd0_0 *a1, struct s_14036efd0_1 *a2, struct s_14036efd0_2 *a3, struct s_14036efd0_3 *a4)
{
    int32_t v1, v4, v6, v7, v8, v11;
    void *v2;
    uint32_t v3, v5;
    uint64_t v9, v10;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)((int32_t)(v1 * a1->f0x74_32) + a2->f0x0_64);
        if ((*(uint32_u *)(a1->f0x50_64 + 488) & 0x20000) != 0 && *(uint32_u *)v2 != 0) {
            *(uint32_u *)v2 = a1->f0xc8_32;
        }
        if ((int32_t)a3->f0x8_32 >= 1) {
            v3 = 0;
            for (;;) {
                if ((uint32_t)VCALL(a1, 86)(a1, v2, (int32_t)(v3 * a1->f0x74_32) + a3->f0x0_64, 0) /* likely */ != 0) break;
                v4 = v3 + 1;
                if (v4 >= (int32_t)a3->f0x8_32) goto L_b11;
                v3 = v4;
            }
            if (v3 != -1) goto continue_b16;
        }
    L_b11:
        v5 = a4->f0x8_32;
        v6 = a4->f0xc_32;
        v7 = a1->f0x74_32;
        v8 = v5 + 1;
        a4->f0x8_32 = v8;
        if (v8 > v6) {
            v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v6, (uint32_t)v7);
            v10 = a4->f0x0_64;
            a4->f0xc_32 = v9;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a4->f0x0_64 = sub_140324c10(v10, (uint32_t)v9 * v7, 8) /* likely */;
            }
        }
        memset((int32_t)(v5 * v7) + a4->f0x0_64, 0, (int64_t)v7) /* likely */;
        VCALL(a1, 93)(a1, (int32_t)(v5 * a1->f0x74_32) + a4->f0x0_64, v2, 0, 0, 0) /* likely */;
    continue_b16:
        v11 = v1 + 1;
        v1 = v11;
    } while (v1 < (int32_t)a2->f0x8_32);
    return;
}
