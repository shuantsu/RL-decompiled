/* sub_1404128c0 @ 0x1404128c0
 * 570 bytes, 32 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404128fa (indirect)
 *   0x14041292f (indirect)
 *   0x14041294d (indirect)
 *   0x140412979 sub_140420330
 *   0x140412998 sub_14040e950
 *   0x1404129a7 sub_140412b90
 *   0x1404129d3 (indirect)
 *   0x1404129ef (indirect)
 *   0x140412a2f (indirect)
 *   0x140412a4b (indirect)
 *   0x140412a85 sub_140412b90
 *   0x140412ab3 (indirect)
 *   0x140412acf (indirect)
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404128c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404128c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404128c0_1) == 152, "");

struct s_1404128c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404128c0_0) == 84, "");

struct s_1404128c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404128c0_32) == 84, "");

struct s_1404128c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404128c0_33) == 84, "");

// 0x1404128c0 sub_1404128c0 (570 bytes)
// likely: the result (heuristic)
struct s_1404128c0_0 *sub_1404128c0(struct s_1404128c0_0 *a1, struct s_1404128c0_1 *a2)
{
    uint32_t v1, v16;
    void *v2;
    int32_t v3, v4, v5, v10, v11, v12, v14, v15, v17, v18, v22, v23, v24;
    uint64_t v6, v7, v9, v13, v19, v21;
    struct s_1404128c0_33 *v8;
    struct s_1404128c0_32 *v20;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x90_32 << 4, (int64_t)(int32_t)a2->f0x94_32 << 4) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 144, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 147;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x90_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = a2->f0x80_64;
            v7 = ((v6 == 0 ? (uint64_t)a2 : 0) | v6) + ((int64_t)v5 << 4);
            v8 = (struct s_1404128c0_33 *)sub_140412b90(a1, v7) /* likely */;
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
        } while (v5 < (int32_t)a2->f0x90_32);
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
        a2->f0x90_32 = 0;
        if (a2->f0x94_32 == v16) {
            v17 = v16;
        } else {
            a2->f0x94_32 = v16;
            sub_140420330(a2, 0, v16, 16);
            v17 = *(uint32_u *)shadow_0;
        }
        if (v17 < 1) {
            return a1;
        }
        v18 = 0;
        do {
            v19 = sub_14040e950(16, a2);
            v20 = (struct s_1404128c0_32 *)sub_140412b90(a1, v19) /* likely */;
            if (v20->f0x50_32 == 0) {
                VCALL(v20, 1)(v20, v19 + 12, 4) /* likely */;
            } else {
                v21 = v19 + 15;
                v22 = 3;
                do {
                    VCALL(v20, 1)(v20, v21, 1) /* likely */;
                    v23 = v22 - 1;
                    v21 = v21 - 1;
                    v22 = v23;
                } while (v22 > -1);
            }
            v24 = v18 + 1;
            v18 = v24;
        } while (v18 < *(int32_u *)shadow_0);
    }
    return a1;
}
