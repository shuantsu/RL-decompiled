/* sub_14044a600 @ 0x14044a600
 * 631 bytes, 22 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0840
 * calls:
 *   0x14044a6f8 (indirect)
 *   0x14044a70c (indirect)
 *   0x14044a722 (indirect)
 *   0x14044a731 (indirect)
 *   0x14044a735 sub_140506bf0
 *   0x14044a747 sub_14038f5c0
 *   0x14044a777 sub_140437c20
 *   0x14044a805 (indirect)
 *   0x14044a82a (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_14044a600(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044a600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[76];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a600_1) == 296, "");

struct s_14044a600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14044a600_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a600_0) == 24, "");

struct s_14044a600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_14044a600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a600_32) == 472, "");

struct s_14044a600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[52];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[24];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a600_33) == 360, "");

struct s_14044a600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a600_34) == 448, "");

struct s_14044a600_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a600_35) == 472, "");

// 0x14044a600 sub_14044a600 (631 bytes)
// likely: the result (heuristic)
uint64_t sub_14044a600(struct s_14044a600_0 *a1, struct s_14044a600_1 *a2, float a3, float a4)
{
    int32_t v1;
    uint64_t v2, v4, v5, v7, v8, v15, v19, v22, v24;
    int64_t v3, v9;
    uint32_t v6, v20;
    void *v10, *v11, *v12, *v13, *v14, *v21, *v23;
    struct s_14044a600_33 *v16;
    float v17, v18;

    v1 = a2->f0xd0_32;
    if (v1 < 2) {
        if (v1 < 1) {
            return *(uint64_u *)(a1->f0x8_64 + 464);
        }
        v2 = a2->f0xc0_64;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a2 : 0) | v2) + v3 * 192 + 140);
    } else {
        v7 = a2->f0xc0_64;
        v8 = ((uint64_t)((int64_t)v1 - 2) >> 1) + 1;
        v9 = v8 << 1;
        v5 = 0;
        v10 = (void *)(((v7 == 0 ? (uint64_t)a2 : 0) | v7) + 332);
        v4 = 0;
        do {
            v5 = (uint32_t)v5 + *(uint32_u *)(v10 - 192);
            v4 = (uint32_t)v4 + *(uint32_u *)v10;
            v10 = v10 + 384;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (v9 < v1) {
            v6 = *(uint32_u *)(((v7 == 0 ? (uint64_t)a2 : 0) | v7) + v9 * 192 + 140);
        } else {
            v6 = 0;
        }
    }
    if ((uint32_t)(v4 + v5) + v6 == 0) {
        return *(uint64_u *)(a1->f0x8_64 + 464);
    }
    if (*(uint64_u *)(a1->f0x8_64 + 464) != 0) {
        return *(uint64_u *)(a1->f0x8_64 + 464);
    }
    v11 = (void *)a2->f0x120_64;
    if (v11 != NULL) {
        v12 = (void *)VCALL(v11, 0)(v11, (int64_t)v1, v5, v4) /* likely */;
        if (v12 != NULL) {
            if ((uint32_t)VCALL(v12, 61)(v12) /* likely */ != 2) {
                v13 = (void *)a2->f0x120_64;
                if (v13 != NULL) {
                    v14 = (void *)VCALL(v13, 0)(v13) /* likely */;
                    v15 = VCALL(v14, 60)(v14) /* likely */;
                    if ((uint32_t)sub_140506bf0((uint32_t)v15) != 0) {
                        return *(uint64_u *)(a1->f0x8_64 + 464);
                    }
                }
            }
        }
    }
    v16 = (struct s_14044a600_33 *)sub_14038f5c0(368) /* likely */;
    if (v16 != NULL) {
        v17 = f32_max_x86(0.0f, a4);
        v18 = f32_max_x86(0.0f, a3);
        v19 = a1->f0x10_64;
        sub_140437c20(v16, a2);
        v16->f0x140_f32 = v18 * v18;
        v16->f0x144_f32 = v17 * v17;
        v16->f0x148_64 = v19;
        v16->f0x150_64 = 0xffffffffffffffff;
        v16->f0x158_64 = 0;
        v16->f0x160_64 = 0;
        v20 = v16->f0xe8_32;
        if ((v20 & 0x1c000) >= 0x10000) {
            v16->f0xe8_32 = (v20 & 0xfffe7fff) | 0x4000;
        }
    }
    *(ptr_u *)(a1->f0x8_64 + 464) = v16;
    v21 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    v22 = VCALL(v21, 97)(v21, 0, 0) /* likely */;
    if (a2->f0x120_64 != v22) {
        return *(uint64_u *)(a1->f0x8_64 + 464);
    }
    v23 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 464);
    v24 = VCALL(v23, 97)(v23, 0, 0) /* likely */;
    *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 464) + 288) = v24;
    return *(uint64_u *)(a1->f0x8_64 + 464);
}
