/* sub_141473110 @ 0x141473110
 * 1055 bytes, 40 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147316c sub_141474bd0
 *   0x1414731af sub_141474bd0
 *   0x14147321c sub_141474bd0
 *   0x141473261 sub_141474bd0
 *   0x141473298 sub_141474bd0
 *   0x141473302 sub_141474bd0
 *   0x14147333e sub_141474bd0
 *   0x141473382 sub_141474bd0
 *   0x1414733b9 sub_141474bd0
 *   0x141473400 sub_141474bd0
 *   0x14147343c sub_141474bd0
 *   0x141473480 sub_141474bd0
 *   0x1414734bb sub_141474bd0
 *   0x1414734f3 sub_141474bd0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141473110(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141473110_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141473110_32) == 40, "");

// 0x141473110 sub_141473110 (1055 bytes)
// likely: the result (heuristic)
int32_t sub_141473110(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_141473110_32 *v1, *v3, *v5, *v7, *v9, *v12, *v14, *v16, *v19, *v21, *v24, *v26;
    uint64_t v2, v4, v6, v8, v10, v13, v15, v17, v18, v20, v22, v23, v25, v27;
    uint32_t v11;

    if ((uint32_t)(a2 + 32) > 63 || (uint32_t)(a3 + 32) > 63) {
        if ((uint32_t)(a2 + 512) > 1023 || (uint32_t)(a3 + 512) > 1023) {
            if ((uint32_t)(a2 + 8192) > 0x3fff || (uint32_t)(a3 + 8192) > 0x3fff) {
                v1 = *(ptr_u *)a1;
                v2 = v1->f0x8_64 >> 12;
                if (v2 >= v1->f0x10_64) {
                    sub_141474bd0(v1, v2);
                }
                *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v2 << 3))) = ((uint8_t)a2 << 4) | 7;
                v1->f0x8_64 = v1->f0x8_64 + 1;
                v3 = *(ptr_u *)a1;
                v4 = v3->f0x8_64 >> 12;
                if (v4 >= v3->f0x10_64) {
                    sub_141474bd0(v3, v4);
                }
                *(uint8_t *)((v3->f0x8_32 & 0xfff) + *(uint64_u *)(v3->f0x20_64 + (v4 << 3))) = (uint8_t)(a2 >> 4);
                v3->f0x8_64 = v3->f0x8_64 + 1;
                v5 = *(ptr_u *)a1;
                v6 = v5->f0x8_64 >> 12;
                if (v6 >= v5->f0x10_64) {
                    sub_141474bd0(v5, v6);
                }
                *(uint8_t *)((v5->f0x8_32 & 0xfff) + *(uint64_u *)(v5->f0x20_64 + (v6 << 3))) = ((uint8_t)(a2 >> 12) & 0x3f) | ((uint8_t)a3 << 6);
                v5->f0x8_64 = v5->f0x8_64 + 1;
                v7 = *(ptr_u *)a1;
                v8 = v7->f0x8_64 >> 12;
                if (v8 >= v7->f0x10_64) {
                    sub_141474bd0(v7, v8);
                }
                *(uint8_t *)((v7->f0x8_32 & 0xfff) + *(uint64_u *)(v7->f0x20_64 + (v8 << 3))) = (uint8_t)(a3 >> 2);
                v7->f0x8_64 = v7->f0x8_64 + 1;
                v9 = *(ptr_u *)a1;
                v10 = v9->f0x8_64 >> 12;
                if (v10 >= v9->f0x10_64) {
                    sub_141474bd0(v9, v10);
                }
                *(uint8_t *)((v9->f0x8_32 & 0xfff) + *(uint64_u *)(v9->f0x20_64 + (v10 << 3))) = (uint8_t)(a3 >> 10);
                v11 = 5;
            } else {
                v12 = *(ptr_u *)a1;
                v13 = v12->f0x8_64 >> 12;
                if (v13 >= v12->f0x10_64) {
                    sub_141474bd0(v12, v13);
                }
                *(uint8_t *)((v12->f0x8_32 & 0xfff) + *(uint64_u *)(v12->f0x20_64 + (v13 << 3))) = ((uint8_t)a2 << 4) | 6;
                v12->f0x8_64 = v12->f0x8_64 + 1;
                v14 = *(ptr_u *)a1;
                v15 = v14->f0x8_64 >> 12;
                if (v15 >= v14->f0x10_64) {
                    sub_141474bd0(v14, v15);
                }
                *(uint8_t *)((v14->f0x8_32 & 0xfff) + *(uint64_u *)(v14->f0x20_64 + (v15 << 3))) = (uint8_t)(a2 >> 4);
                v14->f0x8_64 = v14->f0x8_64 + 1;
                v16 = *(ptr_u *)a1;
                v17 = v16->f0x8_64 >> 12;
                if (v17 >= v16->f0x10_64) {
                    sub_141474bd0(v16, v17);
                }
                *(uint8_t *)((v16->f0x8_32 & 0xfff) + *(uint64_u *)(v16->f0x20_64 + (v17 << 3))) = ((uint8_t)(a2 >> 12) & 3) | ((uint8_t)a3 << 2);
                v16->f0x8_64 = v16->f0x8_64 + 1;
                v9 = *(ptr_u *)a1;
                v18 = v9->f0x8_64 >> 12;
                if (v18 >= v9->f0x10_64) {
                    sub_141474bd0(v9, v18);
                }
                *(uint8_t *)((v9->f0x8_32 & 0xfff) + *(uint64_u *)(v9->f0x20_64 + (v18 << 3))) = (uint8_t)(a3 >> 6);
                v11 = 4;
            }
        } else {
            v19 = *(ptr_u *)a1;
            v20 = v19->f0x8_64 >> 12;
            if (v20 >= v19->f0x10_64) {
                sub_141474bd0(v19, v20);
            }
            *(uint8_t *)((v19->f0x8_32 & 0xfff) + *(uint64_u *)(v19->f0x20_64 + (v20 << 3))) = ((uint8_t)a2 << 4) | 5;
            v19->f0x8_64 = v19->f0x8_64 + 1;
            v21 = *(ptr_u *)a1;
            v22 = v21->f0x8_64 >> 12;
            if (v22 >= v21->f0x10_64) {
                sub_141474bd0(v21, v22);
            }
            *(uint8_t *)((v21->f0x8_32 & 0xfff) + *(uint64_u *)(v21->f0x20_64 + (v22 << 3))) = ((uint8_t)(a2 >> 4) & 0x3f) | ((uint8_t)a3 << 6);
            v21->f0x8_64 = v21->f0x8_64 + 1;
            v9 = *(ptr_u *)a1;
            v23 = v9->f0x8_64 >> 12;
            if (v23 >= v9->f0x10_64) {
                sub_141474bd0(v9, v23);
            }
            *(uint8_t *)((v9->f0x8_32 & 0xfff) + *(uint64_u *)(v9->f0x20_64 + (v23 << 3))) = (uint8_t)(a3 >> 2);
            v11 = 3;
        }
        v9->f0x8_64 = v9->f0x8_64 + 1;
    } else {
        v24 = *(ptr_u *)a1;
        v25 = v24->f0x8_64 >> 12;
        if (v25 >= v24->f0x10_64) {
            sub_141474bd0(v24, v25);
        }
        *(uint8_t *)((v24->f0x8_32 & 0xfff) + *(uint64_u *)(v24->f0x20_64 + (v25 << 3))) = ((uint8_t)a2 << 4) | 4;
        v24->f0x8_64 = v24->f0x8_64 + 1;
        v26 = *(ptr_u *)a1;
        v27 = v26->f0x8_64 >> 12;
        if (v27 >= v26->f0x10_64) {
            sub_141474bd0(v26, v27);
        }
        *(uint8_t *)((v26->f0x8_32 & 0xfff) + *(uint64_u *)(v26->f0x20_64 + (v27 << 3))) = ((uint8_t)(a2 >> 4) & 3) | ((uint8_t)a3 << 2);
        v26->f0x8_64 = v26->f0x8_64 + 1;
        v11 = 2;
    }
    return v11;
}
