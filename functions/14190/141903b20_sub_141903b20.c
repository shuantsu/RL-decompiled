/* sub_141903b20 @ 0x141903b20
 * 309 bytes, 8 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141903b41 rand (import)
 *   0x141903b51 rand (import)
 *   0x141903b5e rand (import)
 *   0x141903bbc rand (import)
 *   0x141903bcc rand (import)
 *   0x141903bd9 rand (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141903b20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419034c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141903b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[344];
    uint64_t f0x180_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903b20_0) == 392, "");

// 0x141903b20 sub_141903b20 (309 bytes)
// likely: the result (heuristic)
int32_t sub_141903b20(struct s_141903b20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v11, v13, v15, v16, v17, v18, v19, v22;
    int32_t v6, v7, v9, v20, v21, v23;
    uint64_t v10, v12, v14;

    v1 = a1->f0x24_32;
    v2 = (uint32_t)rand() /* likely */;
    if (v1 < 0x8000) {
        v3 = v2;
    } else {
        v4 = (uint32_t)rand() /* likely */ | (v2 << 15);
        v3 = (uint32_t)rand() /* likely */ | (v4 << 15);
    }
    v5 = v3 % v1;
    v6 = ~(v5 << 15) + v5;
    v7 = ((v6 >> 10) ^ v6) * 9;
    v8 = v7 ^ (v7 >> 6);
    v9 = v8 + ~(v8 << 11);
    v10 = ((v9 >> 16) ^ v9) % a2;
    v11 = *(uint32_u *)(a1->f0x180_64 + (v10 << 2));
    v12 = v5;
    v13 = 0;
    v14 = (uint32_t)v9;
    while (v11 != -1) {
        if (v13 > 9) break;
        v15 = a1->f0x24_32;
        v16 = (uint32_t)rand(v14, v10, v12) /* likely */;
        if (v15 < 0x8000) {
            v17 = v16;
        } else {
            v18 = (uint32_t)rand() /* likely */ | (v16 << 15);
            v17 = (uint32_t)rand() /* likely */ | (v18 << 15);
        }
        v19 = v17 % v15;
        v20 = ~(v19 << 15) + v19;
        v21 = ((v20 >> 10) ^ v20) * 9;
        v22 = v21 ^ (v21 >> 6);
        v23 = v22 + ~(v22 << 11);
        v10 = ((v23 >> 16) ^ v23) % a2;
        v11 = *(uint32_u *)(a1->f0x180_64 + (v10 << 2));
        v12 = v19;
        v13 = v13 + 1;
        v14 = (uint32_t)v23;
    }
    *(uint32_u *)(a1->f0x180_64 + (v10 << 2)) = v12;
    return v12;
}
