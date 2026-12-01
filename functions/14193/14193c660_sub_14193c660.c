/* sub_14193c660 @ 0x14193c660
 * 575 bytes, 35 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193c87b __security_check_cookie
 *   0x14193c899 __report_rangecheckfailure
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14193c660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190e470_1 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14193c660_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c660_2) == 12, "");

// 0x14193c660 sub_14193c660 (575 bytes)
// likely: the result (heuristic)
int8_t sub_14193c660(void *a1, void *a2, struct s_14193c660_2 *a3, void *a4)
{
    uint64_t v1, v4, v16, v18, v20, v21, v23;
    void *v2, *v22;
    uint8_t v3;
    int32_t v5, v9, v27;
    float v6, v7, v8, v10, v11, v12, v13, v14, v15, v19, v26;
    uint32_t v17, v24, v25, v28;
    uint8_t local_78[32];
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    v1 = (uint64_t)&local_40 - (uint64_t)a2;
    v2 = a2;
    v3 = 1;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(float_u *)(a1 - (uint64_t)a2 + (uint64_t)v2);
        v7 = *(float_u *)v2;
        if (v6 >= v7) {
            v8 = *(float_u *)(v2 + 12);
            if (!(v6 > v8)) {
                *(uint8_t *)(local_78 + v4 + 32) = 2;
            } else {
                if (v4 > 2) {
                    __report_rangecheckfailure();
                    __trap("bp");
                }
                *(float_u *)(v2 + v1) = v8;
                *(uint8_t *)(local_78 + v4 + 32) = 0;
                v3 = 0;
            }
        } else {
            *(float_u *)(v2 + v1) = v7;
            *(uint8_t *)(local_78 + v4 + 32) = 1;
            v3 = 0;
        }
        v9 = v5 + 1;
        v2 = v2 + 4;
        v4 = v4 + 1;
        v5 = v9;
    } while (v5 < 3);
    if (v3 == 0) {
        if (local_58 == 2) {
            local_50 = 0xbf800000;
            v10 = -1.0f;
        } else {
            v11 = *(float_u *)(a1 + 12);
            if (!f32_lessgreater(v11, 0.0f)) {
                local_50 = 0xbf800000;
                v10 = -1.0f;
            } else {
                v10 = (as_f32(local_40) - *(float_u *)a1) / v11;
                local_50 = as_u32(v10);
            }
        }
        if (local_57 == 2) {
            local_4c = 0xbf800000;
            v12 = -1.0f;
        } else {
            v13 = *(float_u *)(a1 + 16);
            if (!f32_lessgreater(v13, 0.0f)) {
                local_4c = 0xbf800000;
                v12 = -1.0f;
            } else {
                v12 = (as_f32(local_3c) - *(float_u *)(a1 + 4)) / v13;
                local_4c = as_u32(v12);
            }
        }
        if (local_56 == 2) {
            v14 = -1.0f;
        } else {
            v15 = *(float_u *)(a1 + 20);
            if (!f32_lessgreater(v15, 0.0f)) {
                v14 = -1.0f;
            } else {
                v14 = (as_f32(local_38) - *(float_u *)(a1 + 8)) / v15;
            }
        }
        local_48 = as_u32(v14);
        if (v10 >= v12) {
            v16 = 0;
            v17 = 0;
        } else {
            v16 = 1;
            v17 = 1;
        }
        v18 = v14 > *(float_u *)(local_78 + (v16 << 2) + 40) ? 2 : v17;
        v19 = *(float_u *)(local_78 + (v18 << 2) + 40);
        *(float_u *)a4 = v19;
        if (!(v19 >= 0.0f)) {
            return 0;
        }
        v20 = (uint64_t)a3 - (uint64_t)a1;
        v21 = 0;
        v22 = a1;
        v23 = v18;
        v24 = 0;
        for (;;) {
            if (v18 == v21) {
                v25 = *(uint32_u *)((void *)&local_40 - (uint64_t)a1 + (uint64_t)v22);
                *(uint32_u *)(v22 + v20) = v25;
                v23 = v25;
            } else {
                v26 = *(float_u *)(v22 + 12) * *(float_u *)a4 + *(float_u *)v22;
                *(float_u *)(v22 + v20) = v26;
                if (!(v26 >= *(float_u *)(a2 - (uint64_t)a1 + (uint64_t)v22) - 1e-5f)) {
                    v18 = v23;
                    break;
                }
                if (v26 > *(float_u *)(a2 + 12 - (uint64_t)a1 + (uint64_t)v22) + 1e-5f) {
                    v18 = v23;
                    break;
                }
            }
            v27 = v24 + 1;
            if (v27 >= 3) {
                return 1;
            }
            v21 = v21 + 1;
            v22 = v22 + 4;
            v24 = v27;
        }
        return 0;
    }
    a3->f0x0_32 = *(uint32_u *)a1;
    a3->f0x4_32 = *(uint32_u *)(a1 + 4);
    v28 = *(uint32_u *)(a1 + 8);
    a3->f0x8_32 = v28;
    *(uint32_u *)a4 = 0;
    v23 = v28;
    return 1;
}
