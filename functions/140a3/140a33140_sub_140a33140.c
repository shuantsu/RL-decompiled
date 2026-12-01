/* sub_140a33140 @ 0x140a33140
 * 326 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a331f9 (indirect)
 *   0x140a33204 sub_1404384d0
 *   0x140a33216 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a33140(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a33140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a33140_0) == 76, "");

// 0x140a33140 sub_140a33140 (326 bytes)
// likely: that there is no result (heuristic)
void sub_140a33140(struct s_140a33140_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v6, v10, v11, v12, v15, v17, v18;
    int32_t v2, v8;
    void *v3, *v13, *v14;
    uint32_t v7, v9, v16;

    v1 = a2;
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x0_64;
        v4 = a1->f0x40_64;
        v5 = v1 * 160 + (uint64_t)v3;
        v6 = ((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((*(int32_u *)(v5 + 156) & ((int64_t)v2 - 1)) << 2);
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            v8 = v7;
            for (;;) {
                if (v8 == a2) break;
                v6 = (int64_t)v8 * 160 + 152 + (uint64_t)v3;
                v9 = *(uint32_u *)v6;
                if (v9 == -1) goto L_b6;
                v8 = v9;
            }
            *(uint32_u *)v6 = *(uint32_u *)(v5 + 152);
        }
    }
L_b6:
    v10 = v1 * 160;
    v11 = a1->f0x0_64 + v10;
    v12 = *(uint64_u *)(v11 + 128);
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 230)(v13, v12) /* likely */;
    }
    sub_1404384d0(v11 + 24);
    *(uint64_u *)(v11 + 16) = 0;
    v14 = (void *)(v11 + 8);
    v15 = *(uint64_u *)v14;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        *(uint64_u *)v14 = 0;
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v16 = 0xffffffff;
    } else {
        v16 = a1->f0x30_32;
    }
    *(uint32_u *)(v10 + a1->f0x0_64) = v16;
    a1->f0x30_32 = a2;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v17 = a1->f0x20_64;
    v18 = ((v17 == 0 ? (uint64_t)a1 + 16 : 0) | v17) + ((int64_t)(a2 / 32) << 2);
    *(uint32_u *)v18 = *(uint32_u *)v18 & ~shl32(1, (uint8_t)((uint32_t)a2 & 0x1f));
    return;
}
