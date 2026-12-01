/* sub_141023d70 @ 0x141023d70
 * 435 bytes, 24 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141023dd2 memmove (import)
 *   0x141023e0c sub_1410240f0
 *   0x141023e24 sub_141023f30
 *   0x141023e53 sub_1410247e0
 *   0x141023eb1 sub_141024ef0
 *   0x141023f16 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141023d70(i64 a0@rcx, i16 a1@rdx, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141023d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023d70_0) == 128, "");

struct s_141023d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023d70_32) == 8, "");

// 0x141023d70 sub_141023d70 (435 bytes)
// likely: that there is no result (heuristic)
void sub_141023d70(struct s_141023d70_0 *a1, uint16_t a2, float a3)
{
    void *v1, *v2, *v3, *v13;
    uint64_t v4, v12;
    uint8_t v5, v6;
    uint32_t v7, v9, v10, v11;
    struct s_141023d70_32 *v8;
    uint8_t local_38[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0x70_64;
    v2 = v1;
    v3 = v1;
    while ((uint64_t)v1 != ((uint64_t)a1->f0x78_32 << 4) + (uint64_t)v3) {
        if (*(uint16_u *)(v1 + 8) != a2) {
            v2 = v3;
            v1 = v1 + 16;
        } else {
            v4 = ((uint64_t)(a1->f0x78_32 - 1) << 4) + (uint64_t)v2;
            if ((uint64_t)v1 < v4) {
                memmove(v1, v1 + 16, (uint32_t)(v4 - (uint64_t)v1) & 0xfffffff0) /* likely */;
                v3 = (void *)a1->f0x70_64;
            }
            a1->f0x78_32 = a1->f0x78_32 - 1;
            v2 = v3;
        }
        v3 = v2;
    }
    shadow_2 = as_u32(a3);
    v5 = (uint8_t)sub_1410240f0(a1, a2, &shadow_2);
    v6 = (uint8_t)sub_141023f30(a1, a2, &shadow_2);
    v7 = v6 != 0 ? (uint32_t)v6 : (uint32_t)(uint8_t)(v5 != 0 ? (uint32_t)v5 : (uint32_t)(((uint64_t)v1 & 0xffffffffffffff00) | 0));
    if ((uint8_t)v7 == 4) {
        shadow_2 = as_u32(as_f32(shadow_2) - a3);
    }
    v8 = (struct s_141023d70_32 *)sub_1410247e0(a1, a2, (uint8_t)v7);
    if (v8 != NULL) {
        v8->f0x4_32 = shadow_2;
    }
    if (((uint8_t)(v7 - 3) & 0xfd) == 0) {
        v9 = a1->f0x7c_32;
        v10 = a1->f0x78_32;
        *(float_u *)&local_38[4] = a3;
        *(uint32_u *)local_38 = 0;
        *(uint16_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[12] = 0;
        if (v10 >= v9) {
            if ((uint8_t)sub_141024ef0((void *)a1 + 112, v9 == 0 ? 1 : (v9 >> 1) + v9) == 0) goto L_b18;
        }
        if (v10 < a1->f0x7c_32) {
            v11 = a1->f0x78_32;
            a1->f0x78_32 = v11 + 1;
            v12 = ((uint64_t)v11 << 4) + a1->f0x70_64;
            if (v12 != 0) {
                *(uint128_u *)v12 = *(uint128_u *)local_38;
            }
        }
    L_b18:;
    }
    v13 = (void *)a1->f0x50_64;
    if (v13 != NULL) {
        VCALL(v13, 1)(v13, a2, &shadow_2, 4) /* likely */;
    }
    return;
}
