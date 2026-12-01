/* sub_140f3b110 @ 0x140f3b110
 * 291 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3b178 sub_1403a4e40
 *   0x140f3b1b5 sub_140398c20
 *   0x140f3b1ca sub_140324820
 *   0x140f3b1f7 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f3b110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef46e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f3b110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b110_0) == 332, "");

struct s_140f3b110_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b110_32) == 16, "");

// 0x140f3b110 sub_140f3b110 (291 bytes)
// likely: that there is no result (heuristic)
void sub_140f3b110(struct s_140f3b110_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v6, v7, v9, v10;
    int32_t v2, v11;
    void *v3, *v4, *v5;
    struct s_140f3b110_32 *v8;
    uint64_t local_38;
    uint64_t local_30;

    if ((int32_t)a1->f0x148_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x140_64 + v1);
        if (a2 == NULL) goto continue_b17;
        v4 = v3 + 8;
        if (*(uint32_u *)v4 == 0) {
            v5 = (void *)&g_141a682c0;
        } else {
            v5 = *(ptr_u *)v3;
        }
        v6 = sub_1403a4e40(v5, a2);
        if (v6 == 0) goto continue_b17;
        if (*(uint32_u *)v4 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = *(uint64_u *)v3;
        }
        if ((uint32_t)((v6 - v7) >> 1) == -1) goto continue_b17;
        v8 = (struct s_140f3b110_32 *)sub_140398c20(v3, &local_38, a2, a3, 1);
        if (v3 != v8) {
            v9 = *(uint64_u *)v3;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
            }
            *(uint64_u *)v3 = v8->f0x0_64;
            v8->f0x0_64 = 0;
            *(uint32_u *)v4 = v8->f0x8_32;
            *(uint32_u *)(v3 + 12) = v8->f0xc_32;
            v8->f0x8_64 = 0;
        }
        local_30 = 0;
        v10 = local_38;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_38 = 0;
        }
    continue_b17:
        v11 = v2 + 1;
        v1 = v1 + 16;
        v2 = v11;
    } while (v2 < (int32_t)a1->f0x148_32);
    return;
}
