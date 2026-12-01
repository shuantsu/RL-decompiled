/* sub_140853380 @ 0x140853380
 * 349 bytes, 13 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408533b0 sub_140705690
 *   0x1408533fc sub_140324c10
 *   0x140853419 memcpy (import)
 *   0x1408534c1 sub_140705690
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140853380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140705690_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140853380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140853380_0) == 12, "");

struct s_140853380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140853380_1) == 12, "");

// 0x140853380 sub_140853380 (349 bytes)
// likely: that there is no result (heuristic)
void sub_140853380(struct s_140853380_0 *a1, struct s_140853380_1 *a2)
{
    int32_t v1, v2, v5, v8, v11, v21, v22;
    uint32_t v3, v15, v19, v20;
    uint64_t v4, v6, v7, v10;
    void *v9, *v12, *v13, *v14, *v16, *v17, *v18;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        sub_140705690(a1, 0);
    } else {
        sub_140705690(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
            a1->f0x8_32 = v3;
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x0_64 + v4;
            v7 = v4 + a2->f0x0_64;
            v8 = *(uint32_u *)(v7 + 8);
            *(uint64_u *)v6 = 0;
            v9 = (void *)(v6 + 8);
            *(uint32_u *)v9 = v8;
            *(uint32_u *)(v6 + 12) = v8;
            if (v8 < 1) {
                v10 = 0;
            } else {
                v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                *(uint64_u *)v6 = v10;
            }
            v11 = *(uint32_u *)v9;
            if (v11 != 0) {
                memcpy(v10, *(uint64_u *)v7, (int64_t)v11 << 1) /* likely */;
            }
            v12 = (void *)(v6 + 16);
            *(uint32_u *)v12 = *(uint32_u *)v12 ^ ((*(uint32_u *)v12 ^ *(uint32_u *)(v7 + 16)) & 1);
            *(uint32_u *)(v6 + 20) = *(uint32_u *)(v7 + 20);
            v13 = (void *)(v6 + 24);
            v14 = (void *)(v7 + 24);
            v15 = ((*(uint32_u *)v13 ^ *(uint32_u *)v14) & 1) ^ *(uint32_u *)v13;
            *(uint32_u *)v13 = v15;
            *(uint32_u *)v13 = ((v15 ^ *(uint32_u *)v14) & 2) ^ v15;
            *(uint64_u *)(v6 + 32) = *(uint64_u *)(v7 + 32);
            *(uint32_u *)(v6 + 40) = *(uint32_u *)(v7 + 40);
            v16 = (void *)(v6 + 44);
            *(uint32_u *)v16 = *(uint32_u *)v16 ^ ((*(uint32_u *)v16 ^ *(uint32_u *)(v7 + 44)) & 1);
            *(uint32_u *)(v6 + 48) = *(uint32_u *)(v7 + 48);
            v17 = (void *)(v6 + 52);
            v18 = (void *)(v7 + 52);
            v19 = ((*(uint32_u *)v17 ^ *(uint32_u *)v18) & 1) ^ *(uint32_u *)v17;
            *(uint32_u *)v17 = v19;
            v20 = ((v19 ^ *(uint32_u *)v18) & 2) ^ v19;
            *(uint32_u *)v17 = v20;
            *(uint32_u *)v17 = ((v20 ^ *(uint32_u *)v18) & 4) ^ v20;
            *(uint32_u *)(v6 + 56) = *(uint32_u *)(v7 + 56);
            v21 = v5 + 1;
            v22 = a2->f0x8_32;
            v4 = v4 + 64;
            v5 = v21;
        } while (v5 < v22);
        v3 = v22;
        a1->f0x8_32 = v3;
    }
    return;
}
