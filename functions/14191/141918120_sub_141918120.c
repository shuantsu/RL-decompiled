/* sub_141918120 @ 0x141918120
 * 587 bytes, 20 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419182d3 sub_141918500
 *   0x141918349 (indirect)
 *   0x14191835b __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_141918120(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141918120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[60];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[444];
    uint8_t f0x244_8;
    uint8_t _pad_0x245[3];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[40];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[184];
    uint64_t f0x338_64;
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141918120_0) == 840, "");

// 0x141918120 sub_141918120 (587 bytes)
// likely: the result (heuristic)
int8_t sub_141918120(struct s_141918120_0 *a1)
{
    uint64_t v1, v4, v5, v6, v8, v24, v25, v26, v27, v28;
    uint8_t v2, v12, v13, v14, v15;
    uint32_t v3, v9, v10;
    void *v7, *v11, *v17, *v19, *v20, *v29;
    float v16, v18, v21, v22, v23;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[4];
    uint32_t local_54;
    uint32_t local_50;

    *(uint32_u *)local_58 = 0x2000100;
    v1 = a1->f0x340_64;
    v2 = 0;
    local_54 = 0x2010300;
    local_50 = 0x3020301;
    v3 = (int64_t)(v1 - a1->f0x338_64) / 48;
    if (v3 == 0) {
        return v2;
    }
    local_68 = 0;
    local_60 = v3;
    v4 = 0;
    do {
        v5 = a1->f0x338_64 + v4;
        v6 = (uint64_t)&local_58[1];
        v7 = (void *)(v5 + 16);
        v8 = 6;
        do {
            v9 = *(uint32_u *)(v5 + ((uint64_t)*(uint8_t *)(v6 - 1) << 2));
            v10 = *(uint32_u *)(v5 + ((uint64_t)*(uint8_t *)v6 << 2));
            v11 = (void *)a1->f0x278_64;
            v12 = *(uint16_u *)(v11 + ((uint64_t)v10 << 1));
            v13 = v12 >> 7;
            v14 = *(uint16_u *)(v11 + ((uint64_t)v9 << 1));
            v15 = v14 >> 7;
            if (v15 == 0 && v13 == 0) goto continue_b15;
            v16 = *(float_u *)v7;
            if (!(v16 >= 0.0f)) goto continue_b15;
            v17 = (void *)a1->f0x248_64;
            v18 = v16 * a1->f0x44_f32;
            v19 = v17 + ((uint64_t)v9 << 4);
            v20 = v17 + ((uint64_t)v10 << 4);
            v21 = *(float_u *)v19 - *(float_u *)v20;
            v22 = *(float_u *)(v19 + 4) - *(float_u *)(v20 + 4);
            v23 = *(float_u *)(v19 + 8) - *(float_u *)(v20 + 8);
            local_78 = as_u32(v21);
            local_74 = as_u32(v22);
            local_70 = as_u32(v23);
            if (!(v21 * v21 + v22 * v22 + v23 * v23 >= v18 * v18)) goto continue_b15;
            if (v15 == 0) {
                v24 = v10;
                sub_141918500(a1, v24, &local_78);
                v2 = 1;
            } else {
                if (v13 != 0) {
                    if ((v14 & 8) == 0) {
                        if ((v12 & 8) != 0) {
                            v25 = v10;
                            sub_141918500(a1, v25, &local_78);
                            v2 = 1;
                            goto continue_b15;
                        }
                        v26 = (a1->f0x244_8 & 1) != 0 ? v9 : v10;
                        sub_141918500(a1, v26, &local_78);
                        v2 = 1;
                        goto continue_b15;
                    }
                }
                v27 = v9;
                sub_141918500(a1, v27, &local_78);
                v2 = 1;
            }
        continue_b15:
            v6 = v6 + 2;
            v7 = v7 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
        v4 = local_68 + 48;
        v28 = local_60;
        local_60 = v28 - 1;
        local_68 = v4;
    } while (v28 != 1);
    if (v2 != 0) {
        v29 = (void *)a1->f0x0_64;
        VTCALL(v29, 93)(a1, v29) /* likely */;
    }
    return v2;
}
