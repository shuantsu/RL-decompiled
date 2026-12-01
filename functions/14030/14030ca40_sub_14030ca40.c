/* sub_14030ca40 @ 0x14030ca40
 * 354 bytes, 27 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030ca63 sub_14030cbb0
 *   0x14030cac4 sub_140301ba0
 *   0x14030cb1a sub_1402d7bd0
 *   0x14030cb42 sub_140324c10
 *   0x14030cb8b sub_14030ca40
 * structure: 14 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030ca40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030ca40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030ca40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030ca40_1) == 88, "");

struct s_14030ca40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint8_t _pad_0x114[36];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[32];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030ca40_0) == 372, "");

struct s_14030ca40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14030ca40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030ca40_32) == 136, "");

// 0x14030ca40 sub_14030ca40 (354 bytes)
// likely: that there is no result (heuristic)
void sub_14030ca40(struct s_14030ca40_0 *a1, struct s_14030ca40_1 *a2)
{
    struct s_14030ca40_32 *v1, *v6;
    uint64_t v2, v4, v9, v15, v16, v19;
    int32_t v3, v7, v8, v11, v12, v13, v14;
    void *v5, *v10, *v17, *v18;

    sub_14030cbb0(a1, (void *)a1 + 232, a2);
    v1 = (struct s_14030ca40_32 *)a2->f0x50_64;
    if ((int32_t)a1->f0x110_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x108_64 + v2;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                if (v1 == NULL) goto continue_b9;
                v6 = v1;
                while (v6 != v5) {
                    v6 = (struct s_14030ca40_32 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b9;
                }
            }
            sub_140301ba0(a1, (void *)a1 + 328, v4 + 8, a1);
        continue_b9:
            v7 = v3 + 1;
            v2 = v2 + 48;
            v3 = v7;
        } while (v3 < (int32_t)a1->f0x110_32);
    }
    v8 = a1->f0x140_32;
    v9 = a2->f0x50_64;
    if (v8 >= 1) {
        v10 = (void *)a1->f0x138_64;
        v11 = 0;
        do {
            if (*(uint64_u *)v10 == v9) goto L_b20;
            v12 = v11 + 1;
            v10 = v10 + 8;
            v11 = v12;
        } while (v11 < v8);
    }
    v13 = a1->f0x144_32;
    v14 = v8 + 1;
    a1->f0x140_32 = v14;
    if (v14 > v13) {
        v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
        a1->f0x144_32 = v15;
        v16 = a1->f0x138_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a1->f0x138_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x138_64 + ((int64_t)v8 << 3)) = v9;
L_b20:
    v17 = (void *)a1->f0x168_64;
    v18 = v17 + ((int64_t)(int32_t)a1->f0x170_32 << 3);
    if (v17 == v18) {
        return;
    }
    do {
        v19 = *(uint64_u *)v17;
        if (v19 != 0) {
            sub_14030ca40(v19, a2) /* likely */;
        }
        v17 = v17 + 8;
    } while (v17 != v18);
    return;
}
