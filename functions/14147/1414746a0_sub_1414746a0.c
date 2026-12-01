/* sub_1414746a0 @ 0x1414746a0
 * 661 bytes, 30 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414746d3 sub_141474bd0
 *   0x14147472b sub_141474bd0
 *   0x141474763 sub_141474bd0
 *   0x1414747a2 sub_141474bd0
 *   0x1414747de sub_141474bd0
 *   0x141474816 sub_141474bd0
 *   0x141474849 sub_141474bd0
 *   0x141474885 sub_141474bd0
 *   0x1414748c1 sub_141474bd0
 *   0x1414748f9 sub_141474bd0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1414746a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414746a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1414746a0_32) == 40, "");

// 0x1414746a0 sub_1414746a0 (661 bytes)
// likely: the result (heuristic)
int32_t sub_1414746a0(void *a1, uint32_t a2)
{
    struct s_1414746a0_32 *v1, *v4, *v6, *v8, *v11;
    uint8_t v2;
    uint64_t v3, v5, v7, v9, v12, v13, v14, v15;
    uint32_t v10;

    if (a2 > 63) {
        v1 = *(ptr_u *)a1;
        v2 = (uint8_t)a2 << 2;
        v3 = v1->f0x8_64 >> 12;
        if (a2 > 0x3fff) {
            if (a2 > 0x3fffff) {
                if (v3 >= v1->f0x10_64) {
                    sub_141474bd0(v1, v3);
                }
                *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v3 << 3))) = v2 | 3;
                v1->f0x8_64 = v1->f0x8_64 + 1;
                v4 = *(ptr_u *)a1;
                v5 = v4->f0x8_64 >> 12;
                if (v5 >= v4->f0x10_64) {
                    sub_141474bd0(v4, v5);
                }
                *(uint8_t *)((v4->f0x8_32 & 0xfff) + *(uint64_u *)(v4->f0x20_64 + (v5 << 3))) = (uint8_t)(a2 >> 6);
                v4->f0x8_64 = v4->f0x8_64 + 1;
                v6 = *(ptr_u *)a1;
                v7 = v6->f0x8_64 >> 12;
                if (v7 >= v6->f0x10_64) {
                    sub_141474bd0(v6, v7);
                }
                *(uint8_t *)((v6->f0x8_32 & 0xfff) + *(uint64_u *)(v6->f0x20_64 + (v7 << 3))) = (uint8_t)(a2 >> 14);
                v6->f0x8_64 = v6->f0x8_64 + 1;
                v8 = *(ptr_u *)a1;
                v9 = v8->f0x8_64 >> 12;
                if (v9 >= v8->f0x10_64) {
                    sub_141474bd0(v8, v9);
                }
                *(uint8_t *)((v8->f0x8_32 & 0xfff) + *(uint64_u *)(v8->f0x20_64 + (v9 << 3))) = (uint8_t)(a2 >> 22);
                v10 = 4;
            } else {
                if (v3 >= v1->f0x10_64) {
                    sub_141474bd0(v1, v3);
                }
                *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v3 << 3))) = v2 | 2;
                v1->f0x8_64 = v1->f0x8_64 + 1;
                v11 = *(ptr_u *)a1;
                v12 = v11->f0x8_64 >> 12;
                if (v12 >= v11->f0x10_64) {
                    sub_141474bd0(v11, v12);
                }
                *(uint8_t *)((v11->f0x8_32 & 0xfff) + *(uint64_u *)(v11->f0x20_64 + (v12 << 3))) = (uint8_t)(a2 >> 6);
                v11->f0x8_64 = v11->f0x8_64 + 1;
                v8 = *(ptr_u *)a1;
                v13 = v8->f0x8_64 >> 12;
                if (v13 >= v8->f0x10_64) {
                    sub_141474bd0(v8, v13);
                }
                *(uint8_t *)((v8->f0x8_32 & 0xfff) + *(uint64_u *)(v8->f0x20_64 + (v13 << 3))) = (uint8_t)(a2 >> 14);
                v10 = 3;
            }
        } else {
            if (v3 >= v1->f0x10_64) {
                sub_141474bd0(v1, v3);
            }
            *(uint8_t *)((v1->f0x8_32 & 0xfff) + *(uint64_u *)(v1->f0x20_64 + (v3 << 3))) = v2 | 1;
            v1->f0x8_64 = v1->f0x8_64 + 1;
            v8 = *(ptr_u *)a1;
            v14 = v8->f0x8_64 >> 12;
            if (v14 >= v8->f0x10_64) {
                sub_141474bd0(v8, v14);
            }
            *(uint8_t *)((v8->f0x8_32 & 0xfff) + *(uint64_u *)(v8->f0x20_64 + (v14 << 3))) = (uint8_t)(a2 >> 6);
            v10 = 2;
        }
    } else {
        v8 = *(ptr_u *)a1;
        v15 = v8->f0x8_64 >> 12;
        if (v15 >= v8->f0x10_64) {
            sub_141474bd0(v8, v15);
        }
        *(uint8_t *)((v8->f0x8_32 & 0xfff) + *(uint64_u *)(v8->f0x20_64 + (v15 << 3))) = (uint8_t)a2 << 2;
        v10 = 1;
    }
    v8->f0x8_64 = v8->f0x8_64 + 1;
    return v10;
}
