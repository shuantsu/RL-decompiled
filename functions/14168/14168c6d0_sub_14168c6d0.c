/* sub_14168c6d0 @ 0x14168c6d0
 * 186 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168c757 (indirect)
 *   0x14168c75c (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168c6d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168c6d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c6d0_1) == 64, "");

// 0x14168c6d0 sub_14168c6d0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14168c6d0(void *a1, struct s_14168c6d0_1 *a2, uint8_t a3)
{
    int32_t v1, v3, v4, v6, v7, v9, v10, v11, v12, v16, v17;
    uint32_t v2, v5, v8, v13;
    uint64_t v14, v15;

    v1 = a2->f0x14_32;
    v2 = a2->f0xc_32 << 7;
    if (v1 < 1) {
        return;
    }
    v3 = v1;
    v4 = 0;
    v5 = v2 * a2->f0x1c_32;
    do {
        v6 = v3 - v4;
        v7 = (int32_t)a2->f0x18_32 < v6 ? a2->f0x18_32 : (uint32_t)v6;
        v8 = a2->f0x1c_32 + v4;
        v9 = a2->f0x20_32 - v8;
        v10 = v7 >= v9 ? v9 : v7;
        v11 = a2->f0x8_32 - v8;
        v12 = v10 >= v11 ? v11 : v10;
        if (v12 < 1) break;
        v13 = v12 * v2;
        v14 = v5;
        v15 = *(uint64_u *)(a2->f0x0_64 + ((int64_t)v4 << 3));
        if (a3 == 0) {
            ((fn_t)a2->f0x30_64)(a1, (void *)a2 + 48, v15, v14, v13) /* likely */;
        } else {
            ((fn_t)a2->f0x38_64)(a1, (void *)a2 + 48, v15, v14, v13) /* likely */;
        }
        v16 = v4 + a2->f0x18_32;
        v17 = a2->f0x14_32;
        v3 = v17;
        v4 = v16;
        v5 = v5 + v13;
    } while (v4 < v3);
    return;
}
