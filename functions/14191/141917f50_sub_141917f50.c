/* sub_141917f50 @ 0x141917f50
 * 455 bytes, 19 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419180ae sub_141918380
 *   0x141918104 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141917f50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141917f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[60];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[444];
    uint32_t f0x244_32;
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[40];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[88];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[32];
    uint64_t f0x308_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141917f50_0) == 784, "");

// 0x141917f50 sub_141917f50 (455 bytes)
// likely: the result (heuristic)
int8_t sub_141917f50(struct s_141917f50_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v12, *v14, *v15, *v20;
    uint16_t v8, v9, v10, v11;
    float v13, v16, v17, v18;
    uint32_t v19;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = 0;
    if ((uint32_t)((a1->f0x2e0_64 - a1->f0x2d8_64) >> 3) == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = a1->f0x308_64 + (v2 << 2);
        if (((uint8_t)*(uint32_u *)v3 & 3) != 2) goto continue_b15;
        v4 = a1->f0x2d8_64 + (v2 << 3);
        v5 = *(uint32_u *)(v4 + 4);
        v6 = (void *)a1->f0x278_64;
        v7 = *(uint32_u *)v4;
        v8 = *(uint16_u *)(v6 + (v5 << 1));
        v9 = *(uint16_u *)(v6 + (v7 << 1));
        if (((v8 | v9) >> 10) & 1) goto continue_b15;
        v10 = v9 & 0x880;
        v11 = v8 & 0x880;
        if (v10 == 128 || v11 == 128) {
            v12 = (void *)a1->f0x248_64;
            v13 = a1->f0x44_f32 * *(float_u *)v3;
            v14 = v12 + (v7 << 4);
            v15 = v12 + (v5 << 4);
            v16 = *(float_u *)(v14 + 4) - *(float_u *)(v15 + 4);
            v17 = *(float_u *)v14 - *(float_u *)v15;
            v18 = *(float_u *)(v14 + 8) - *(float_u *)(v15 + 8);
            local_34 = as_u32(v16);
            local_38 = as_u32(v17);
            local_30 = as_u32(v18);
            if (v16 * v16 + v17 * v17 + v18 * v18 >= v13 * v13) {
                if (v10 == 128) {
                    if (v11 == 128) {
                        if (((uint8_t)v9 & 8) == 0) {
                            if (((uint8_t)v8 & 8) != 0) goto L_b13;
                            v5 = *(uint32_u *)(v4 + ((uint64_t)(a1->f0x244_32 & 1) << 2));
                            goto L_b13;
                        }
                    }
                    v5 = v7;
                }
            L_b13:
                sub_141918380(a1, (uint32_t)v5, &local_38);
                v1 = 1;
            }
        }
    continue_b15:
        v19 = (uint32_t)v2 + 1;
        v2 = v19;
    } while (v19 < (uint32_t)((a1->f0x2e0_64 - a1->f0x2d8_64) >> 3));
    if (v1 != 0) {
        v20 = (void *)a1->f0x0_64;
        VTCALL(v20, 93)(a1, v20, 10) /* likely */;
    }
    return v1;
}
