/* sub_140417430 @ 0x140417430
 * 250 bytes, 18 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140417464 sub_14027f5e0
 *   0x140417486 (indirect)
 *   0x140417499 (indirect)
 *   0x1404174ab (indirect)
 *   0x1404174e2 sub_1402d7bd0
 *   0x140417504 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140417430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140417430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[7];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[256];
    uint64_t f0x218_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417430_1) == 544, "");

struct s_140417430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417430_0) == 80, "");

// 0x140417430 sub_140417430 (250 bytes)
// likely: that there is no result (heuristic)
void sub_140417430(struct s_140417430_0 *a1, struct s_140417430_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    int32_t v4, v6, v7, v8, v9;
    uint64_t v10, v11;

    if (a2 == NULL) {
        return;
    }
    a2->f0x110_64 = 0;
    sub_14027f5e0(a2, 5);
    if ((a2->f0x108_8 & 2) == 0) {
        v1 = (void *)a1->f0x20_64;
        VCALL(v1, 9)(v1) /* likely */;
    } else {
        v2 = (void *)a2->f0x218_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
            a2->f0x218_64 = 0;
        }
        v3 = (void *)a1->f0x20_64;
        VCALL(v3, 22)(v3) /* likely */;
    }
    v4 = a1->f0x48_32;
    if (v4 >= 1) {
        v5 = (void *)a1->f0x40_64;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 == (uint64_t)a2) {
                return;
            }
            v7 = v6 + 1;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 < v4);
    }
    v8 = a1->f0x4c_32;
    v9 = v4 + 1;
    a1->f0x48_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
        a1->f0x4c_32 = v10;
        v11 = a1->f0x40_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x40_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x40_64 + ((int64_t)v4 << 3)) = a2;
    return;
}
