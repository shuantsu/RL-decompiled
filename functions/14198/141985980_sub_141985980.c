/* sub_141985980 @ 0x141985980
 * 544 bytes, 27 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141985a0d memset (import)
 *   0x141985b59 sub_141985f70
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141985980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141985600_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141985980_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985980_2) == 16, "");

struct s_141985f70_3; /* likely: accessed elsewhere (types.h) */

struct s_141985980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141985980_32 * */
    uint64_t f0x10_64; /* struct s_141985980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985980_0) == 24, "");

struct s_141985980_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985980_32) == 10, "");

struct s_141985980_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[52];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985980_33) == 56, "");

// 0x141985980 sub_141985980 (544 bytes)
// likely: that there is no result (heuristic)
void sub_141985980(struct s_141985980_0 *a1, struct s_141985f70_3 *a2, struct s_141985980_2 *a3)
{
    struct s_141985980_32 *v1;
    struct s_141985980_33 *v2, *v24;
    uint64_t v3, v15, v17, v26;
    uint8_t v4;
    uint32_t v5, v10, v11, v13, v14, v21, v23, v25, v27;
    uint16_t v6, v7, v8, v9, v18, v19, v20;
    void *v12, *v16, *v22;

    v1 = (struct s_141985980_32 *)a1->f0x8_64;
    v2 = (struct s_141985980_33 *)a1->f0x10_64;
    v3 = (uint64_t)v1 + 0x2800;
    if ((uint64_t)v1 >= v3) {
        return;
    }
    do {
        if (v1->f0x6_16 == 0xffff) goto continue_b24;
        v4 = (uint8_t)a1->f0x4_32 & 0x1f;
        v5 = shl32(1, v4);
        v6 = shl16(v1->f0x0_16, v4);
        v7 = shl16(v1->f0x2_16, v4);
        v8 = shl16(v1->f0x4_16, v4);
        memset(v2, 0, 108) /* likely */;
        v9 = v1->f0x6_16;
        v10 = (uint32_t)(v9 / 0xffff) * 0xffff;
        v11 = v9 == v10 ? 0xffff : v9 - v10;
        v12 = (void *)(((uint64_t)v1->f0x8_16 << 6) + a3->f0x8_64);
        if (v11 <= v9) {
            v13 = 0;
            v14 = v11;
            do {
                if (v13 >= v14) goto continue_b19;
                v15 = v14 - v13;
                v16 = v12 + 52;
                v17 = v15;
                do {
                    v18 = *(uint16_u *)(v16 - 4);
                    v19 = *(uint16_u *)(v16 - 2);
                    v20 = *(uint16_u *)v16;
                    if ((uint32_t)((int32_t)(int16_t)(v18 - v6) + 1) != v5) {
                        v21 = v18 != v6 ? (uint32_t)18 : 0;
                    } else {
                        v21 = 9;
                    }
                    if ((uint32_t)((int32_t)(int16_t)(v19 - v7) + 1) != v5) {
                        if (v19 != v7) {
                            v21 = v21 + 6;
                        }
                    } else {
                        v21 = v21 + 3;
                    }
                    if ((uint32_t)((int32_t)(int16_t)(v20 - v8) + 1) != v5) {
                        if (v20 != v8) {
                            v21 = v21 + 2;
                        }
                    } else {
                        v21 = v21 + 1;
                    }
                    *(uint16_u *)(v16 + 2) = v21;
                    v22 = (void *)v2 + ((uint64_t)v21 << 1);
                    *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
                    v16 = v16 + 64;
                    v17 = v17 - 1;
                } while (v17 != 0);
                v12 = v12 + (v15 << 6);
            continue_b19:
                v23 = v14 + 0xffff;
                v13 = v14;
                v14 = v23;
            } while (v14 <= v1->f0x6_16);
        }
        v24 = v2;
        v25 = v1->f0x8_16;
        v26 = 27;
        do {
            v27 = v24->f0x0_16;
            v24->f0x36_16 = v25;
            v24 = (void *)v24 + 2;
            v25 = v25 + v27;
            v26 = v26 - 1;
        } while (v26 != 0);
        sub_141985f70(a1, v1, v2, a2, a3);
    continue_b24:
        v1 = (void *)v1 + 10;
        v2 = (void *)v2 + 108;
    } while ((uint64_t)v1 < v3);
    return;
}
