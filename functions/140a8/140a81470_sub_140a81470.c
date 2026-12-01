/* sub_140a81470 @ 0x140a81470
 * 602 bytes, 30 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a814dd (indirect)
 *   0x140a814f4 (indirect)
 *   0x140a81548 (indirect)
 *   0x140a815cb (indirect)
 *   0x140a815fd (indirect)
 *   0x140a81615 (indirect)
 *   0x140a816b1 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a81470(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a81470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81470_0) == 164, "");

struct s_140a81470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81470_32) == 12, "");

struct s_140a81470_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81470_33) == 12, "");

// 0x140a81470 sub_140a81470 (602 bytes)
// likely: the result (heuristic)
int32_t sub_140a81470(struct s_140a81470_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v9, v16, v21;
    uint32_t v3, v12, v13, v19, v22;
    int32_t v4, v10, v14, v17, v23, v24;
    void *v5, *v6, *v7, *v8, *v15, *v20, *v25;
    struct s_140a81470_32 *v11;
    struct s_140a81470_33 *v18;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    shadow_3 = 0;
    if ((int32_t)a1->f0xa0_32 < 1) {
        return 0;
    }
    local_48 = 0;
    local_50 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x98_64 + v1);
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 144)(v6, v5) /* likely */;
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 119)(v7, v5 + 4640) /* likely */;
        *(uint64_u *)local_58 = 0;
        if (v2 != 0) {
            *(uint32_u *)local_58 = 1;
            v8 = v5 + 88;
            if (*(int32_u *)v8 >= 1) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + *(uint64_u *)(v5 + 80));
                    if (v11 == NULL) goto continue_b10;
                    v12 = v11->f0x8_32;
                    if ((v12 & 7) != a2) goto continue_b10;
                    v13 = (v12 >> 4) & 1;
                    if (v13 != a3) goto continue_b10;
                    if ((uint32_t)VCALL(v11, 2)(v11, v13) /* likely */ != 0) {
                        *(uint32_u *)&local_58[4] = *(uint32_u *)&local_58[4] + 1;
                    }
                continue_b10:
                    v14 = v10 + 1;
                    v9 = v9 + 8;
                    v10 = v14;
                } while (v10 < *(int32_u *)v8);
                v4 = shadow_3;
            }
            v2 = local_50;
        }
        v15 = v5 + 88;
        if (*(int32_u *)v15 < 1) goto continue_b25;
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16 + *(uint64_u *)(v5 + 80));
            if (v18 == NULL) goto continue_b23;
            v19 = v18->f0x8_32;
            if ((v19 & 7) != a2 || ((v19 >> 4) & 1) != a3) goto continue_b23;
            if (v3 == 0) {
                v20 = *(ptr_u *)&g_1424f43b0;
                VCALL(v20, 147)(v20, 32, 96) /* likely */;
                v3 = 1;
            }
            v21 = VCALL(v18, 1)(v18, a1->f0x0_64, a2, v5, (void *)a1 + 208, local_58) /* likely */;
            shadow_0 = shadow_0 | (uint32_t)v21;
            if (local_48 == 0) goto continue_b23;
            if ((uint32_t)VCALL(v18, 2)(v18) /* likely */ != 0) {
                v22 = *(uint32_u *)local_58;
                *(uint32_u *)&local_58[4] = *(uint32_u *)&local_58[4] - 1;
                *(uint32_u *)local_58 = *(uint32_u *)(v5 + 1356) != 0 ? 0 : v22;
            }
        continue_b23:
            v23 = v17 + 1;
            v16 = v16 + 8;
            v17 = v23;
        } while (v17 < *(int32_u *)v15);
        v4 = shadow_3;
        v2 = local_50;
    continue_b25:
        v24 = v4 + 1;
        v1 = local_48 + 5248;
        shadow_3 = v24;
        v2 = v2 + 1;
        local_48 = v1;
        local_50 = v2;
        v4 = v24;
    } while (v4 < (int32_t)a1->f0xa0_32);
    if (v3 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 147)(v25, 64, 64) /* likely */;
    }
    return shadow_0;
}
