/* sub_140fe0930 @ 0x140fe0930
 * 299 bytes, 20 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe099d memmove (import)
 *   0x140fe09a8 sub_140fdba60
 *   0x140fe09b2 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe09e1 sub_14104f0b0
 *   0x140fe0a05 memmove (import)
 *   0x140fe0a10 sub_140fdba60
 *   0x140fe0a1a void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe0930(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe0a60_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fe0930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0930_2) == 12, "");

struct s_140fe0930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0930_32) == 64, "");

// 0x140fe0930 sub_140fe0930 (299 bytes)
// likely: that there is no result (heuristic)
void sub_140fe0930(uint64_t a1, uint32_t a2, struct s_140fe0930_2 *a3)
{
    uint32_t v1, v2, v3, v4, v8, v9, v11;
    uint64_t v5, v10;
    void *v6;
    struct s_140fe0930_32 *v7;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 1;
    v4 = v1;
    do {
        v5 = (uint64_t)v2 << 3;
        v6 = (void *)(a3->f0x0_64 + v5);
        v7 = *(ptr_u *)v6;
        if (v7->f0x30_32 != 0) {
            v8 = v7->f0x3c_32;
            if (v8 == 1) {
                v7->f0x24_32 = a2;
                v7->f0x3c_32 = 2;
                v2 = v2 + 1;
                v3 = v3 + 1;
            } else {
                if (v8 == 3) {
                    v7->f0x3c_32 = 0;
                    v7->f0x18_32 = v7->f0x18_32 + (a2 - v7->f0x24_32);
                } else if (v8 != 0) {
                    v2 = v2 + 1;
                    v3 = v3 + 1;
                    goto continue_b16;
                }
                if ((uint8_t)sub_14104f0b0(v7, a2) == 0) {
                    v2 = v2 + 1;
                    v3 = v3 + 1;
                } else {
                    v9 = a3->f0x8_32;
                    v10 = a3->f0x0_64 + v5;
                    if (v3 < v9) {
                        memmove(v10, v10 + 8, (uint32_t)(((uint64_t)(v9 - v2) << 3) - 8)) /* likely */;
                    }
                    a3->f0x8_32 = a3->f0x8_32 - 1;
                    sub_140fdba60(v7);
                    AK__MemoryMgr__Free(0) /* likely */;
                }
            }
        } else {
            if (v3 < v4) {
                memmove(v6, v6 + 8, (uint32_t)(((uint64_t)(v4 - v2) << 3) - 8)) /* likely */;
            }
            a3->f0x8_32 = a3->f0x8_32 - 1;
            sub_140fdba60(v7);
            AK__MemoryMgr__Free(0) /* likely */;
        }
    continue_b16:
        v11 = a3->f0x8_32;
        v4 = v11;
    } while (v2 < v4);
    return;
}
