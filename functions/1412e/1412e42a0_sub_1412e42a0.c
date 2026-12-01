/* sub_1412e42a0 @ 0x1412e42a0
 * 946 bytes, 17 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e42b7 __chkstk
 *   0x1412e4636 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fcb010 g_141fcb010 read|addr|indexed 1
 *   0x141fcb520 g_141fcb520 addr
 *   0x141fcb524 g_141fcb524 addr
 *   0x141fcb528 g_141fcb528 addr
 * interface:
 *   signature: i32@rax sub_1412e42a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412e42a0 sub_1412e42a0 (946 bytes)
// likely: the result (heuristic)
int32_t sub_1412e42a0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v16, v17, v21, v25, v26, v27, v30, v32, v33, v34, v37, v38, v39;
    uint64_t v4, v8, v11, v14, v15, v20, v24, v31;
    void *v5;
    int32_t v6, v7, v9, v10, v12, v13, v18, v19, v22, v23, v28, v29, v35, v36;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    __chkstk();
    v1 = ((((uint32_t)*(uint8_t *)(a1 + 4) << 8) | *(uint8_t *)(a1 + 5)) << 8) | *(uint8_t *)(a1 + 6);
    local_48 = (((((((uint32_t)*(uint8_t *)a1 << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)(a1 + 2)) << 8) | *(uint8_t *)(a1 + 3)) ^ 0xa3b1bac6;
    v2 = *(uint8_t *)(a1 + 9);
    local_44 = ((v1 << 8) | *(uint8_t *)(a1 + 7)) ^ 0x56aa3350;
    v3 = *(uint8_t *)(a1 + 13);
    local_40 = (((((((uint32_t)*(uint8_t *)(a1 + 8) << 8) | v2) << 8) | *(uint8_t *)(a1 + 10)) << 8) | *(uint8_t *)(a1 + 11)) ^ 0x677d9197;
    local_3c = (((((((uint32_t)*(uint8_t *)(a1 + 12) << 8) | v3) << 8) | *(uint8_t *)(a1 + 14)) << 8) | *(uint8_t *)(a1 + 15)) ^ 0xb27022dc;
    v4 = 2;
    v5 = a2 + 4;
    for (;;) {
        v6 = (uint32_t)(v4 + 1) & 0x80000003;
        if (v6 > -1) {
            v7 = v6;
        } else {
            v7 = ((uint32_t)(v6 - 1) | 0xfffffffc) + 1;
        }
        v8 = (uint64_t)&local_48 + ((int64_t)v7 << 2);
        v9 = (uint32_t)v4 & 0x80000003;
        if (v9 > -1) {
            v10 = v9;
        } else {
            v10 = ((uint32_t)(v9 - 1) | 0xfffffffc) + 1;
        }
        v11 = (uint64_t)&local_48 + ((int64_t)v10 << 2);
        v12 = (uint32_t)(v4 - 1) & 0x80000003;
        if (v12 > -1) {
            v13 = v12;
        } else {
            v13 = ((uint32_t)(v12 - 1) | 0xfffffffc) + 1;
        }
        v14 = (uint64_t)&g_141fcb520 - (uint64_t)a2 + (uint64_t)v5;
        v15 = (uint64_t)&local_48 + ((int64_t)v13 << 2);
        v16 = *(uint32_u *)(v14 - 4) ^ *(uint32_u *)v8 ^ *(uint32_u *)v11 ^ *(uint32_u *)v15;
        v17 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v16 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v16 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v16 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v16);
        v18 = (uint32_t)(v4 - 2) & 0x80000003;
        if (v18 > -1) {
            v19 = v18;
        } else {
            v19 = ((uint32_t)(v18 - 1) | 0xfffffffc) + 1;
        }
        v20 = (uint64_t)&local_48 + ((int64_t)v19 << 2);
        v21 = rol32(v17, 13) ^ ror32(v17, 9) ^ *(uint32_u *)v20 ^ v17;
        *(uint32_u *)v20 = v21;
        *(uint32_u *)(v5 - 4) = v21;
        v22 = (uint32_t)(v4 + 2) & 0x80000003;
        if (v22 > -1) {
            v23 = v22;
        } else {
            v23 = ((uint32_t)(v22 - 1) | 0xfffffffc) + 1;
        }
        v24 = (uint64_t)&local_48 + ((int64_t)v23 << 2);
        v25 = *(uint32_u *)v14 ^ *(uint32_u *)v24 ^ *(uint32_u *)v8 ^ *(uint32_u *)v11;
        v26 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v25 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v25 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v25 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v25);
        v27 = rol32(v26, 13) ^ ror32(v26, 9) ^ *(uint32_u *)v15 ^ v26;
        *(uint32_u *)v15 = v27;
        *(uint32_u *)v5 = v27;
        v28 = (uint32_t)(v4 + 3) & 0x80000003;
        if (v28 > -1) {
            v29 = v28;
        } else {
            v29 = ((uint32_t)(v28 - 1) | 0xfffffffc) + 1;
        }
        v30 = (uint32_t)v4 + 4;
        v31 = (uint64_t)&local_48 + ((int64_t)v29 << 2);
        v32 = *(uint32_u *)((void *)&g_141fcb524 - (uint64_t)a2 + (uint64_t)v5) ^ *(uint32_u *)v24 ^ *(uint32_u *)v31 ^ *(uint32_u *)v8;
        v33 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v32 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v32 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v32 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v32);
        v34 = rol32(v33, 13) ^ ror32(v33, 9) ^ *(uint32_u *)v11 ^ v33;
        *(uint32_u *)v11 = v34;
        *(uint32_u *)(v5 + 4) = v34;
        v35 = v30 & 0x80000003;
        if (v35 > -1) {
            v36 = v35;
        } else {
            v36 = ((uint32_t)(v35 - 1) | 0xfffffffc) + 1;
        }
        v37 = *(uint32_u *)((void *)&local_48 + ((int64_t)v36 << 2)) ^ *(uint32_u *)(v5 + ((uint64_t)&g_141fcb528 - (uint64_t)a2)) ^ *(uint32_u *)v24 ^ *(uint32_u *)v31;
        v38 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v37 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v37 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v37 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v37);
        v39 = rol32(v38, 13) ^ ror32(v38, 9) ^ *(uint32_u *)v8 ^ v38;
        *(uint32_u *)(v5 + 8) = v39;
        *(uint32_u *)v8 = v39;
        if ((uint32_t)v4 != 30) {
            v4 = v30;
            v5 = v5 + 16;
        } else {
            break;
        }
    }
    return (uint32_t)v4 - 29;
}
