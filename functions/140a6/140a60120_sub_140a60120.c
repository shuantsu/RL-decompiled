/* sub_140a60120 @ 0x140a60120
 * 568 bytes, 30 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6013c (indirect)
 *   0x140a60152 (indirect)
 *   0x140a60177 sub_140a5a8f0
 *   0x140a60250 memmove (import)
 *   0x140a602b1 sub_140a60a90
 *   0x140a602d0 sub_140a5ec80
 *   0x140a602f3 sub_140a743b0
 *   0x140a60313 sub_140a743b0
 *   0x140a60338 (indirect)
 *   0x140a60348 (indirect)
 * structure: 17 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a60120(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a60120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64; /* struct s_140a743b0_0 * */
    uint64_t f0xf0_64; /* struct s_140a743b0_0 * */
    uint8_t _pad_0xf8[64];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[112];
    uint64_t f0x1b0_64; /* struct s_140a60120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60120_0) == 440, "");

struct s_140a60120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28448];
    uint32_t f0x6f20_32;
    uint32_t f0x6f24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60120_32) == 28456, "");

struct s_140a60120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60120_33) == 52, "");

struct s_140a60120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60120_34) == 36, "");

struct s_140a743b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a60120 sub_140a60120 (568 bytes)
// likely: that there is no result (heuristic)
void sub_140a60120(struct s_140a60120_0 *a1)
{
    uint64_t v1, v2, v3, v8, v13, v15, v18, v19;
    struct s_140a60120_32 *v4;
    struct s_140a60120_33 *v5;
    int32_t v6, v9, v12, v17, v24;
    struct s_140a60120_34 *v7;
    int64_t v10;
    uint32_t v11, v14, v22;
    void *v16, *v23;
    struct s_140a743b0_0 *v20;
    struct s_140a743b0_0 *v21;
    uint128_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)VCALL(a1, 14)(a1) /* likely */ >= 1) {
        v1 = a1->f0x1b0_64 + 0x6f20;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 0) {
        v2 = a1->f0x1b0_64 + 0x6f24;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    }
    v3 = a1->f0x138_64;
    v4 = (struct s_140a60120_32 *)a1->f0x1b0_64;
    if (v3 == 0) {
        local_48 = *(uint128_u *)((void *)a1 + 256);
        sub_140a5ec80((void *)v4 + 0x62c0, &local_48);
    } else {
        v5 = (struct s_140a60120_33 *)sub_140a5a8f0(v4, v3);
        shadow_1 = (uint64_t)v5;
        v6 = v5->f0x30_32;
        v7 = (void *)v5 + 16;
        shadow_0 = (uint64_t)v7;
        if (v6 != 0) {
            v8 = v5->f0x28_64;
            v9 = 0;
            v10 = 0;
            v11 = *(uint64_u *)((v8 == 0 ? (uint64_t)v7 : 0) | v8) != (uint64_t)a1;
            v12 = 0;
            do {
                v13 = v9;
                v10 = v10 + 1;
                v14 = v9 + 1;
                if (v10 < v6) {
                    v15 = v7->f0x18_64;
                    v16 = (void *)(((v15 == 0 ? (uint64_t)v7 : 0) | v15) + (v10 << 3));
                    while (v11 == (*(uint64_u *)v16 != (uint64_t)a1)) {
                        v14 = v14 + 1;
                        v10 = v10 + 1;
                        if (v10 >= v6) break;
                        v16 = v16 + 8;
                    }
                }
                v17 = v14 - v9;
                if (v11 == 0) goto continue_b15;
                if (v12 != v9) {
                    v18 = v7->f0x18_64;
                    v19 = (v18 == 0 ? (uint64_t)v7 : 0) | v18;
                    memmove(v19 + ((int64_t)v12 << 3), v19 + (v13 << 3), (int64_t)v17 << 3, v13) /* likely */;
                    v7 = (struct s_140a60120_34 *)shadow_0;
                }
                v12 = v12 + v17;
            continue_b15:
                v9 = v14;
                v11 = v11 ^ 1;
            } while (v10 < v6);
            v5 = (struct s_140a60120_33 *)shadow_1;
            v7->f0x20_32 = v12;
            if (v12 != 0) goto L_b20;
        }
        if (v5->f0x8_32 == 0) {
            sub_140a60a90(a1->f0x1b0_64 + 0x6088, a1->f0x138_64);
        }
    }
L_b20:
    v20 = (struct s_140a743b0_0 *)a1->f0xe8_64;
    while (v20 != NULL) {
        sub_140a743b0(v20);
        v20 = (struct s_140a743b0_0 *)a1->f0xe8_64;
    }
    v21 = (struct s_140a743b0_0 *)a1->f0xf0_64;
    if (v21 == NULL) {
        v22 = 0;
    } else {
        do {
            sub_140a743b0(v21);
            v21 = (struct s_140a743b0_0 *)a1->f0xf0_64;
        } while (v21 != NULL);
        v22 = 0;
    }
    do {
        v23 = (void *)VCALL(a1, 21)(a1, v22) /* likely */;
        VCALL(v23, 2)(v23) /* likely */;
        v24 = v22 + 1;
        v22 = v24;
    } while ((int32_t)v22 < 4);
    return;
}
