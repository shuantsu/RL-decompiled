/* sub_1400033b0 @ 0x1400033b0
 * 332 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400033fa memcpy (import)
 *   0x14000348b sub_140002fb0
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400033b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1400033b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400033b0_32 * */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400033b0_0) == 160, "");

struct s_1400033b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400033b0_32) == 12, "");

// 0x1400033b0 sub_1400033b0 (332 bytes)
// likely: that there is no result (heuristic)
void sub_1400033b0(struct s_1400033b0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v9, v12, v13, v17, v18, v21;
    uint64_t v5, v6, v16;
    void *v7, *v8, *v11, *v19;
    uint16_t v10, v14;
    struct s_1400033b0_32 *v15;
    uint8_t v20;

    v1 = a1->f0x44_32;
    do {
        v2 = a1->f0x94_32;
        v3 = a1->f0x58_32 - a1->f0x9c_32 - v2;
        if (v2 < (uint32_t)(v1 + (uint64_t)a1->f0x44_32 - 262)) {
            v4 = v3;
        } else {
            v5 = a1->f0x50_64;
            memcpy(v5, v5 + v1, v1) /* likely */;
            v6 = a1->f0x74_32;
            v7 = (void *)a1->f0x68_64;
            a1->f0x98_32 = a1->f0x98_32 - v1;
            a1->f0x94_32 = a1->f0x94_32 - v1;
            a1->f0x84_32 = a1->f0x84_32 - v1;
            v8 = v7 + (v6 << 1);
            for (;;) {
                v8 = v8 - 2;
                v9 = *(uint16_u *)v8;
                if (v9 < v1) {
                    v10 = 0;
                } else {
                    v10 = v9 - v1;
                }
                *(uint16_u *)v8 = v10;
                if ((uint32_t)v6 != 1) {
                    v6 = (uint32_t)v6 - 1;
                } else {
                    break;
                }
            }
            v11 = (void *)(a1->f0x60_64 + ((uint64_t)v1 << 1));
            v12 = v1;
            do {
                v11 = v11 - 2;
                v13 = *(uint16_u *)v11;
                if (v13 < v1) {
                    v14 = 0;
                } else {
                    v14 = v13 - v1;
                }
                *(uint16_u *)v11 = v14;
                v12 = v12 - 1;
            } while (v12 != 0);
            v4 = v3 + v1;
        }
        v15 = (struct s_1400033b0_32 *)a1->f0x0_64;
        if (v15->f0x8_32 == 0) break;
        v16 = sub_140002fb0(v15, a1->f0x9c_32 + (uint64_t)a1->f0x94_32 + a1->f0x50_64, v4);
        a1->f0x9c_32 = a1->f0x9c_32 + (uint32_t)v16;
        v17 = a1->f0x9c_32;
        if (v17 >= 3) {
            v18 = a1->f0x94_32;
            v19 = (void *)a1->f0x50_64;
            v20 = a1->f0x80_32;
            v21 = *(uint8_t *)(v19 + v18);
            a1->f0x70_32 = v21;
            a1->f0x70_32 = ((v21 << (v20 & 0x1f)) ^ *(uint8_t *)(v19 + (v18 + 1))) & a1->f0x7c_32;
        }
        if (v17 > 261) break;
    } while (*(uint32_u *)(a1->f0x0_64 + 8) != 0);
    return;
}
