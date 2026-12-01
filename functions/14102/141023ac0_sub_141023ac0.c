/* sub_141023ac0 @ 0x141023ac0
 * 521 bytes, 28 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141023b6a memmove (import)
 *   0x141023ba4 sub_1410240f0
 *   0x141023bbc sub_141023f30
 *   0x141023beb sub_1410247e0
 *   0x141023c37 sub_141024ef0
 *   0x141023c7e (indirect)
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141023ac0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141023ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_141023ac0_32 * */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023ac0_0) == 128, "");

struct s_141023ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141023ac0_33 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023ac0_32) == 108, "");

struct s_141023ac0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023ac0_33) == 8, "");

struct s_141023ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023ac0_34) == 8, "");

// 0x141023ac0 sub_141023ac0 (521 bytes)
// likely: that there is no result (heuristic)
void sub_141023ac0(struct s_141023ac0_0 *a1)
{
    struct s_141023ac0_32 *v1, *v18;
    struct s_141023ac0_33 *v2;
    void *v3, *v6, *v7, *v17;
    float v4;
    uint16_t v5;
    uint64_t v8, v16;
    uint8_t v9, v10, v11;
    struct s_141023ac0_34 *v12;
    uint32_t v13, v14, v15;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141023ac0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141023ac0_33 *)v1->f0x60_64;
    if ((uint64_t)v2 == (uint64_t)v2 + ((uint64_t)v1->f0x68_32 << 3)) {
        return;
    }
    do {
        if (v2->f0x2_8 == 0) goto continue_b24;
        v3 = (void *)a1->f0x70_64;
        v4 = v2->f0x4_f32;
        v5 = v2->f0x0_16;
        v6 = v3;
        v7 = v3;
        while ((uint64_t)v3 != ((uint64_t)a1->f0x78_32 << 4) + (uint64_t)v7) {
            if (*(uint16_u *)(v3 + 8) != v5) {
                v6 = v7;
                v3 = v3 + 16;
            } else {
                v8 = ((uint64_t)(a1->f0x78_32 - 1) << 4) + (uint64_t)v6;
                if ((uint64_t)v3 < v8) {
                    memmove(v3, v3 + 16, (uint32_t)(v8 - (uint64_t)v3) & 0xfffffff0) /* likely */;
                    v7 = (void *)a1->f0x70_64;
                }
                a1->f0x78_32 = a1->f0x78_32 - 1;
                v6 = v7;
            }
            v7 = v6;
        }
        shadow_0 = as_u32(v4);
        v9 = (uint8_t)sub_1410240f0(a1, v5, &shadow_0);
        v10 = (uint8_t)sub_141023f30(a1, v5, &shadow_0);
        v11 = v10 != 0 ? (uint32_t)v10 : (uint32_t)(uint8_t)(v9 != 0 ? (uint32_t)v9 : (uint32_t)(((uint64_t)v3 & 0xffffffffffffff00) | 0));
        if (v11 == 4) {
            shadow_0 = as_u32(as_f32(shadow_0) - v4);
        }
        v12 = (struct s_141023ac0_34 *)sub_1410247e0(a1, v5, v11);
        if (v12 != NULL) {
            v12->f0x4_32 = shadow_0;
        }
        if (((v11 - 3) & 0xfd) == 0) {
            v13 = a1->f0x78_32;
            v14 = a1->f0x7c_32;
            *(float_u *)&local_48[4] = v4;
            *(uint32_u *)local_48 = 0;
            *(uint16_u *)&local_48[8] = v5;
            *(uint32_u *)&local_48[12] = 0;
            if (v13 >= v14) {
                if ((uint8_t)sub_141024ef0((void *)a1 + 112, v14 == 0 ? 1 : (v14 >> 1) + v14) == 0) goto L_b22;
            }
            if (v13 < a1->f0x7c_32) {
                v15 = a1->f0x78_32;
                a1->f0x78_32 = v15 + 1;
                v16 = ((uint64_t)v15 << 4) + a1->f0x70_64;
                if (v16 != 0) {
                    *(uint128_u *)v16 = *(uint128_u *)local_48;
                }
            }
        }
    L_b22:
        v17 = (void *)a1->f0x50_64;
        if (v17 != NULL) {
            VCALL(v17, 1)(v17, v5, &shadow_0, 4) /* likely */;
        }
    continue_b24:
        v18 = (struct s_141023ac0_32 *)a1->f0x58_64;
        v2 = (void *)v2 + 8;
    } while ((uint64_t)v2 != v18->f0x60_64 + ((uint64_t)v18->f0x68_32 << 3));
    return;
}
