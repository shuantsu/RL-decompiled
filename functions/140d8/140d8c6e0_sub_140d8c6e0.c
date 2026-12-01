/* sub_140d8c6e0 @ 0x140d8c6e0
 * 282 bytes, 19 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8c773 sub_140324820
 *   0x140d8c78c sub_140324820
 *   0x140d8c7a4 sub_140324820
 *   0x140d8c7d6 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d8c6e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8c6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c6e0_0) == 104, "");

// 0x140d8c6e0 sub_140d8c6e0 (282 bytes)
// likely: that there is no result (heuristic)
void sub_140d8c6e0(struct s_140d8c6e0_0 *a1, uint32_t a2)
{
    void *v1, *v9, *v11;
    uint64_t v2, v6, v7, v8, v10, v12, v13, v14;
    uint32_t v3, v4;
    int32_t v5;

    v1 = (void *)a1->f0x58_64;
    v2 = ((int64_t)(int32_t)a1->f0x60_32 << 6) + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        v3 = 1;
        do {
            if (*(uint32_u *)(v1 + 56) == a2) {
                *(uint32_u *)(v1 + 60) = 1;
            }
            v4 = *(uint32_u *)(v1 + 60) == 0 ? 0 : v3;
            v1 = v1 + 64;
            v3 = v4;
        } while ((uint64_t)v1 != v2);
        if (v4 == 0) {
            return;
        }
    }
    v5 = a1->f0x60_32;
    if (v5 >= 1) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = v6 + a1->f0x58_64;
            *(uint64_u *)(v8 + 40) = 0;
            v9 = (void *)(v8 + 32);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v8 + 24) = 0;
            v11 = (void *)(v8 + 16);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            *(uint64_u *)(v8 + 8) = 0;
            v13 = *(uint64_u *)v8;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            v6 = v6 + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    a1->f0x60_32 = 0;
    if (a1->f0x64_32 == 0) {
        return;
    }
    a1->f0x64_32 = 0;
    v14 = a1->f0x58_64;
    if (v14 == 0) {
        return;
    }
    a1->f0x58_64 = sub_140324c10(v14, 0, 8) /* likely */;
    return;
}
