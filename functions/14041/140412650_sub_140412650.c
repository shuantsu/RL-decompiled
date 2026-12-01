/* sub_140412650 @ 0x140412650
 * 612 bytes, 36 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041267f (indirect)
 *   0x1404126af (indirect)
 *   0x1404126cd (indirect)
 *   0x1404126f4 sub_140420210
 *   0x140412735 sub_1402d7bd0
 *   0x14041274c sub_140420210
 *   0x140412772 sub_140412b90
 *   0x1404127a3 (indirect)
 *   0x1404127bf (indirect)
 *   0x1404127ef (indirect)
 *   0x14041280c (indirect)
 *   0x140412841 sub_140412b90
 *   0x140412873 (indirect)
 *   0x14041288f (indirect)
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140412650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140412650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412650_1) == 120, "");

struct s_140412650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412650_0) == 84, "");

struct s_140412650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412650_32) == 84, "");

struct s_140412650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412650_33) == 84, "");

// 0x140412650 sub_140412650 (612 bytes)
// likely: the result (heuristic)
struct s_140412650_0 *sub_140412650(struct s_140412650_0 *a1, struct s_140412650_1 *a2)
{
    uint32_t v1, v16, v21;
    void *v2;
    int32_t v3, v4, v5, v10, v11, v12, v14, v15, v17, v18, v19, v20, v27, v28, v29;
    uint64_t v6, v7, v9, v13, v22, v23, v24, v26;
    struct s_140412650_33 *v8;
    struct s_140412650_32 *v25;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x70_32 << 4, (int64_t)(int32_t)a2->f0x74_32 << 4) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 112, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 115;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x70_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = a2->f0x60_64;
            v7 = ((int64_t)v5 << 4) + ((v6 == 0 ? (uint64_t)a2 : 0) | v6);
            v8 = (struct s_140412650_33 *)sub_140412b90(a1, v7) /* likely */;
            if (v8->f0x50_32 == 0) {
                VCALL(v8, 1)(v8, v7 + 12, 4) /* likely */;
            } else {
                v9 = v7 + 15;
                v10 = 3;
                do {
                    VCALL(v8, 1)(v8, v9, 1) /* likely */;
                    v11 = v10 - 1;
                    v9 = v9 - 1;
                    v10 = v11;
                } while (v10 > -1);
            }
            v12 = v5 + 1;
            v5 = v12;
        } while (v5 < (int32_t)a2->f0x70_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v13 = (uint64_t)&shadow_0[3];
            v14 = 3;
            do {
                VCALL(a1, 1)(a1, v13, 1) /* likely */;
                v15 = v14 - 1;
                v13 = v13 - 1;
                v14 = v15;
            } while (v14 > -1);
        }
        v16 = *(uint32_u *)shadow_0;
        a2->f0x70_32 = 0;
        if (a2->f0x74_32 == v16) {
            v17 = v16;
        } else {
            a2->f0x74_32 = v16;
            sub_140420210(a2, 0, v16, 16);
            v17 = *(uint32_u *)shadow_0;
        }
        if (v17 < 1) {
            return a1;
        }
        v18 = 0;
        do {
            v19 = a2->f0x70_32;
            v20 = a2->f0x74_32;
            v21 = v19 + 1;
            a2->f0x70_32 = v21;
            if ((int32_t)v21 > v20) {
                if (v21 > 6) {
                    v22 = sub_1402d7bd0(v21, (uint32_t)v20, 16);
                } else {
                    v22 = 6;
                }
                a2->f0x74_32 = v22;
                sub_140420210(a2, (uint32_t)v19, (uint32_t)v22, 16);
            }
            v23 = a2->f0x60_64;
            v24 = ((int64_t)v19 << 4) + ((v23 == 0 ? (uint64_t)a2 : 0) | v23);
            v25 = (struct s_140412650_32 *)sub_140412b90(a1, v24) /* likely */;
            if (v25->f0x50_32 == 0) {
                VCALL(v25, 1)(v25, v24 + 12, 4) /* likely */;
            } else {
                v26 = v24 + 15;
                v27 = 3;
                do {
                    VCALL(v25, 1)(v25, v26, 1) /* likely */;
                    v28 = v27 - 1;
                    v26 = v26 - 1;
                    v27 = v28;
                } while (v27 > -1);
            }
            v29 = v18 + 1;
            v18 = v29;
        } while (v18 < *(int32_u *)shadow_0);
    }
    return a1;
}
