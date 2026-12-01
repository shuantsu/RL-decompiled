/* sub_1407a6650 @ 0x1407a6650
 * 431 bytes, 12 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a66f9 sub_1402d7bd0
 *   0x1407a6716 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407a6650(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a6650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a6650_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6650_0) == 28, "");

struct s_1407a6650_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6650_2) == 16, "");

struct s_1407a6650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6650_32) == 104, "");

// 0x1407a6650 sub_1407a6650 (431 bytes)
// likely: that there is no result (heuristic)
void sub_1407a6650(struct s_1407a6650_0 *a1, uint16_t a2, struct s_1407a6650_2 *a3)
{
    uint64_t v1, v6, v10, v11, v12, v14, v15;
    int32_t v2, v4, v5, v9, v13;
    int64_t v3;
    uint16_t v7, v8;
    void *v16, *v17, *v18, *v19, *v20, *v21;
    float v22, v23;

    v1 = (uint64_t)*(uint16_u *)a1->f0x10_64 * 56 + *(uint64_u *)(a1->f0x0_64 + 96);
    v2 = a1->f0x18_32 - 1;
    if (v2 < 2) {
        return;
    }
    v3 = v2;
    do {
        v4 = a3->f0x8_32;
        v5 = a3->f0xc_32;
        v6 = a1->f0x10_64 + (v3 << 1);
        v7 = *(uint16_u *)v6;
        v8 = *(uint16_u *)(v6 - 2);
        v9 = v4 + 1;
        v10 = a1->f0x0_64 + 96;
        v11 = (uint64_t)v7 * 56 + *(uint64_u *)v10;
        v12 = (uint64_t)v8 * 56 + *(uint64_u *)v10;
        a3->f0x8_32 = v9;
        if (v9 > v5) {
            v13 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v5, 56);
            a3->f0xc_32 = v13;
            v14 = a3->f0x0_64;
            if (v14 != 0 || v13 >= 1) {
                a3->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 * 56), 8) /* likely */;
            }
        }
        v15 = (int64_t)v4 * 56 + a3->f0x0_64;
        if (v15 != 0) {
            *(uint16_u *)v15 = *(uint16_u *)a1->f0x10_64;
            *(uint16_u *)(v15 + 2) = v7;
            *(uint16_u *)(v15 + 4) = v8;
            *(uint16_u *)(v15 + 6) = a2;
            v16 = (void *)(v15 + 20);
            *(uint64_u *)v16 = *(uint64_u *)v1;
            v17 = (void *)(v15 + 28);
            *(uint32_u *)v17 = *(uint32_u *)(v1 + 8);
            v18 = (void *)(v15 + 32);
            *(uint64_u *)v18 = *(uint64_u *)v11;
            v19 = (void *)(v15 + 40);
            *(uint32_u *)v19 = *(uint32_u *)(v11 + 8);
            v20 = (void *)(v15 + 44);
            *(uint64_u *)v20 = *(uint64_u *)v12;
            v21 = (void *)(v15 + 52);
            *(uint32_u *)v21 = *(uint32_u *)(v12 + 8);
            v22 = *(float_u *)v19 + *(float_u *)v17 + *(float_u *)v21;
            v23 = (*(float_u *)(v15 + 36) + *(float_u *)(v15 + 24) + *(float_u *)(v15 + 48)) * 0.33333334f;
            *(float_u *)(v15 + 8) = (*(float_u *)v18 + *(float_u *)v16 + *(float_u *)v20) * 0.33333334f;
            *(float_u *)(v15 + 12) = v23;
            *(float_u *)(v15 + 16) = v22 * 0.33333334f;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    return;
}
