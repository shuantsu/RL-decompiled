/* sub_1400cb410 @ 0x1400cb410
 * 304 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cb4c1 free (import)
 *   0x1400cb4ce sub_140092130
 *   0x1400cb4fe memcpy (import)
 *   0x1400cb512 (indirect)
 *   0x1400cb530 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cb410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cb410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb410_0) == 200, "");

// 0x1400cb410 sub_1400cb410 (304 bytes)
// likely: that there is no result (heuristic)
void sub_1400cb410(struct s_1400cb410_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    void *v4, *v9, *v10;

    if ((a1->f0x98_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = a1->f0xb8_64;
    v3 = a1->f0xc0_64;
    if (v2 != v1) {
        if (v2 != 0) {
            v4 = (void *)(v3 + v2);
            v5 = v2 & 7;
            if (v5 == 0) {
                v6 = v2;
            } else {
                v7 = 0;
                do {
                    v4 = v4 - 1;
                    *(uint8_t *)v4 = 0;
                    v7 = v7 + 1;
                } while (v5 != v7);
                v6 = v2 - v7;
            }
            if (v2 - 1 >= 7) {
                v8 = 0;
                do {
                    v9 = v4 + v8;
                    *(uint8_t *)(v9 - 1) = 0;
                    *(uint8_t *)(v9 - 2) = 0;
                    *(uint8_t *)(v9 - 3) = 0;
                    *(uint8_t *)(v9 - 4) = 0;
                    *(uint8_t *)(v9 - 5) = 0;
                    *(uint8_t *)(v9 - 6) = 0;
                    *(uint8_t *)(v9 - 7) = 0;
                    *(uint8_t *)(v9 - 8) = 0;
                    v8 = v8 - 8;
                } while (-v6 != v8);
            }
        }
        free(v3) /* likely */;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v3 = sub_140092130(v1) /* likely */;
        }
    }
    a1->f0xc0_64 = v3;
    a1->f0xb8_64 = v1;
    a1->f0xb0_64 = 0xffffffffffffffff;
    if (a2 != 0) {
        memcpy(v3, a2, v1) /* likely */;
    }
    if ((a1->f0x98_8 & 4) != 0) {
        v10 = (void *)VCALL(a1, 42)(a1) /* likely */;
        VCALL(v10, 6)(v10, a2, a1->f0xb8_64, 0, 1) /* likely */;
    }
    return;
}
