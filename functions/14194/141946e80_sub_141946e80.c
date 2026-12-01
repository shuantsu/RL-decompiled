/* sub_141946e80 @ 0x141946e80
 * 660 bytes, 19 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141946eb9 (indirect)
 *   0x141946ec5 (indirect)
 *   0x141946eee sub_14180e650
 *   0x141946f1a (indirect)
 *   0x141946f4e (indirect)
 *   0x141946f89 sub_14180e6c0
 *   0x141946f97 (indirect)
 *   0x141946fa6 (indirect)
 *   0x141946fcb (indirect)
 *   0x141946fd9 (indirect)
 *   0x141946ff2 (indirect)
 *   0x1419470f7 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141946e80(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141946e80_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141946e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946e80_0) == 12, "");

// 0x141946e80 sub_141946e80 (660 bytes)
// likely: the result (heuristic)
int8_t sub_141946e80(struct s_141946e80_0 *a1, uint16_t a2)
{
    void *v1, *v2, *v4, *v6, *v7, *v9, *v13, *v19;
    uint64_t v3, v5, v11, v14, v15, v18, v20, v21;
    uint128_t v8;
    float v10, v22, v23, v24, v25, v26, v27, v28;
    uint32_t v12, v17, v29, v30;
    uint16_t v16;
    uint16_t local_108;
    uint32_t local_104;
    uint8_t local_100[16];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b0;
    uint8_t local_a8[80];

    local_108 = a2;
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    v3 = VCALL(v2, 1)(v2) /* likely */;
    local_e0 = 0;
    v4 = (void *)(v3 + 544);
    local_b0 = (uint64_t)v4;
    v5 = sub_14180e650(v4, local_a8, 10, &local_e0);
    v6 = (void *)a1->f0x0_64;
    *(uint64_u *)local_100 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_100[8] = 0xff7fffff7f7fffff;
    local_f0 = 0xff7fffff;
    local_ec = 0xff7fffff;
    v7 = *(ptr_u *)v6;
    local_dc = v5;
    v8 = VTCALL(v7, 32)(v6) /* likely */;
    v9 = (void *)a1->f0x0_64;
    v10 = as_f32((uint32_t)v8) * 2.0f;
    local_c0 = 0xff7fffff;
    *(uint64_u *)local_d0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_d0[8] = 0xff7fffff7f7fffff;
    local_bc = 0xff7fffff;
    VCALL(v9, 95)(v9, local_d0) /* likely */;
    a1->f0x8_32 = 0;
    local_104 = 0;
    if ((uint32_t)v5 == 0) {
        return a1->f0x8_32 != 0;
    }
    local_d8 = (uint64_t)local_a8;
    v11 = (uint64_t)local_a8;
    v12 = 0;
    do {
        v13 = (void *)sub_14180e6c0(__noarg, *(uint64_u *)v11);
        v14 = VCALL(v13, 118)(v13) /* likely */;
        v15 = VCALL(v13, 119)(v13) /* likely */;
        if ((uint32_t)v14 != 0) {
            v16 = local_108;
            v17 = 0;
            do {
                v18 = *(uint64_u *)v15;
                v19 = *(ptr_u *)v2;
                v20 = VCALL(v18, 12)(v18) /* likely */;
                if ((uint8_t)VTCALL(v19, 89)(v2, v16, (uint16_t)v20) /* likely */ == 0) goto continue_b12;
                v21 = *(uint64_u *)v15;
                VCALL(v21, 85)(v21, local_100) /* likely */;
                v22 = *(float_u *)local_100 - v10;
                v23 = *(float_u *)&local_100[4] - v10;
                v24 = *(float_u *)&local_100[8] - v10;
                v25 = *(float_u *)&local_100[12] + v10;
                v26 = as_f32(local_f0) + v10;
                v27 = *(float_u *)&local_d0[12];
                v28 = as_f32(local_ec) + v10;
                *(float_u *)local_100 = v22;
                *(float_u *)&local_100[4] = v23;
                *(float_u *)&local_100[8] = v24;
                *(float_u *)&local_100[12] = v25;
                local_f0 = as_u32(v26);
                local_ec = as_u32(v28);
                if (v22 > v27) goto continue_b12;
                if (*(float_u *)local_d0 > v25 || v23 > as_f32(local_c0)) goto continue_b12;
                if (*(float_u *)&local_d0[4] > v26 || v24 > as_f32(local_bc)) goto continue_b12;
                if (!(*(float_u *)&local_d0[8] > v28)) {
                    *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x8_32 << 3) + 16) = *(uint64_u *)v15;
                    a1->f0x8_32 = a1->f0x8_32 + 1;
                    if (a1->f0x8_32 == 10) break;
                }
            continue_b12:
                v29 = v17 + 1;
                v15 = v15 + 8;
                v17 = v29;
            } while (v17 < (uint32_t)v14);
            v12 = local_104;
        }
        if (a1->f0x8_32 == 10) break;
        v30 = v12 + 1;
        v11 = local_d8 + 8;
        local_104 = v30;
        local_d8 = v11;
        v12 = v30;
    } while (v12 < local_dc);
    return a1->f0x8_32 != 0;
}
