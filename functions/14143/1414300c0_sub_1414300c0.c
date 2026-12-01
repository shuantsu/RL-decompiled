/* sub_1414300c0 @ 0x1414300c0
 * 572 bytes, 24 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414301b8 sub_141432220
 *   0x141430299 sub_141432220
 *   0x1414302b6 (indirect)
 *   0x1414302cd (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414300c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414300c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414300c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414300c0_0) == 56, "");

// 0x1414300c0 sub_1414300c0 (572 bytes)
void sub_1414300c0(struct s_1414300c0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v19;
    bool v3, v13;
    void *v10, *v11, *v20, *v21;

    v1 = a1->f0x18_64;
    if (v1 < 3) {
        a1->f0x18_64 = 0;
        return;
    }
    if (a3 != 0) {
        v2 = v1 - 1;
        while (v1 != 0) {
            v3 = v2 != 0;
            if (v3) {
                v4 = v2;
            } else {
                v4 = a1->f0x18_64;
            }
            v5 = v4 - 1;
            if (v3) {
                v6 = v2;
            } else {
                v6 = a1->f0x18_64;
            }
            v7 = v6 - 1;
            v8 = a1->f0x18_64;
            if (v1 < v8) {
                v9 = v1;
            } else {
                v9 = v1 - v8;
            }
            v10 = (void *)a1->f0x30_64;
            v11 = (void *)(*(uint64_u *)(v10 + (v2 >> 4 << 3)) + (uint64_t)((uint32_t)v2 & 0xf) * 12);
            sub_141432220(a1, a2, *(uint64_u *)(a1->f0x30_64 + (v9 >> 4 << 3)) + (uint64_t)((uint32_t)v9 & 0xf) * 12, v11, *(uint64_u *)(v10 + (v7 >> 4 << 3)) + (uint64_t)((uint32_t)v7 & 0xf) * 12, *(uint32_u *)(v11 + 8), *(uint32_u *)(*(uint64_u *)(v10 + (v5 >> 4 << 3)) + (uint64_t)((uint32_t)v5 & 0xf) * 12 + 8));
            v2 = v2 - 1;
            v1 = v1 - 1;
        }
    } else if (v1 != 0) {
        v12 = 0;
        do {
            v13 = v12 != 0;
            if (v13) {
                v14 = v12;
            } else {
                v14 = a1->f0x18_64;
            }
            v15 = v12 + 1;
            v16 = v14 - 1;
            v17 = a1->f0x18_64;
            if (v15 < v17) {
                v18 = v15;
            } else {
                v18 = v15 - v17;
            }
            if (v13) {
                v17 = v12;
            }
            v19 = v17 - 1;
            v20 = (void *)(*(uint64_u *)(a1->f0x30_64 + (v12 >> 4 << 3)) + (uint64_t)((uint32_t)v12 & 0xf) * 12);
            v21 = (void *)a1->f0x30_64;
            sub_141432220(a1, a2, *(uint64_u *)(a1->f0x30_64 + (v19 >> 4 << 3)) + (uint64_t)((uint32_t)v19 & 0xf) * 12, v20, *(uint64_u *)(v21 + (v18 >> 4 << 3)) + (uint64_t)((uint32_t)v18 & 0xf) * 12, *(uint32_u *)(*(uint64_u *)(v21 + (v16 >> 4 << 3)) + (uint64_t)((uint32_t)v16 & 0xf) * 12 + 8), *(uint32_u *)(v20 + 8));
            v12 = v15;
        } while (v12 < a1->f0x18_64);
    }
    VCALL(a2, 5)(a2) /* likely */;
    VCALL(a2, 6)(a2, 0, 1, 0, 0) /* likely */;
    a1->f0x18_64 = 0;
    return;
}
