/* sub_141694fd0 @ 0x141694fd0
 * 361 bytes, 13 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169503a memset (import)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141694fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141694fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* struct s_141694fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694fd0_0) == 624, "");

struct s_141694fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694fd0_32) == 80, "");

// 0x141694fd0 sub_141694fd0 (361 bytes)
// likely: that there is no result (heuristic)
void sub_141694fd0(struct s_141694fd0_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    uint32_t v1, v8, v17;
    int32_t v2, v7;
    struct s_141694fd0_32 *v3;
    uint64_t v4, v6, v9, v10, v11, v14, v16;
    void *v5, *v12, *v13, *v15;
    uint32_t local_58;

    v1 = a1->f0x74_32;
    v2 = a1->f0x7c_32;
    v3 = (struct s_141694fd0_32 *)a1->f0x268_64;
    v4 = a4;
    if (a4 < 1) {
        return;
    }
    v5 = a3;
    v6 = v4;
    for (;;) {
        memset(*(uint64_u *)v5, 0, v1) /* likely */;
        v7 = v3->f0x4c_32;
        local_58 = v7;
        if (v2 < 1) {
            v8 = v7;
            v6 = v4;
            goto continue_b10;
        }
        v9 = 0;
        v10 = 0;
        v11 = (uint32_t)v2;
        do {
            v12 = (void *)(*(uint64_u *)(v5 + (a2 - (uint64_t)a3)) + v9);
            v13 = *(ptr_u *)v5;
            v14 = *(uint64_u *)((void *)v3 + v10 + 80) + ((int64_t)v7 << 6);
            v15 = *(ptr_u *)(v10 + v3->f0x30_64);
            if (v1 == 0) goto continue_b8;
            v16 = 0;
            v17 = v1;
            do {
                *(uint8_t *)v13 = *(uint8_t *)v13 + *(uint8_t *)(v15 + (int32_t)(*(uint32_u *)(v14 + (v16 << 2)) + *(uint8_t *)v12));
                v12 = v12 + v2;
                v13 = v13 + 1;
                v16 = ((uint32_t)v16 + 1) & 0xf;
                v17 = v17 - 1;
            } while (v17 != 0);
        continue_b8:
            v9 = v9 + 1;
            v10 = v10 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
        v8 = v7;
    continue_b10:
        v4 = v6 - 1;
        v3->f0x4c_32 = (v8 + 1) & 0xf;
        if (v6 != 1) {
            v5 = v5 + 8;
            v6 = v4;
        } else {
            break;
        }
    }
    return;
}
