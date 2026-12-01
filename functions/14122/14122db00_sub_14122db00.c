/* sub_14122db00 @ 0x14122db00
 * source (likely, from 1 reporter call): ssl\record\tls_pad.c:259
 * 659 bytes, 25 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122db15 __chkstk
 *   0x14122db8e __security_check_cookie
 *   0x14122dbe9 sub_141203d00
 *   0x14122dc0c sub_1411e16d0
 *   0x14122dc69 memset (import)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f85a00 "ssl\\record\\tls_pad.c"
 * interface:
 *   signature: i32@rax sub_14122db00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122db00 sub_14122db00 (659 bytes)
// likely: the result (heuristic)
int32_t sub_14122db00(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v23, v25;
    void *v3, *v4, *v12, *v22, *v24;
    uint32_t v21;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[128];

    __chkstk();
    v1 = *(uint64_u *)a1;
    v2 = a7;
    v3 = (void *)a5;
    v4 = (void *)a9;
    *(uint64_u *)local_120 = v1;
    v5 = v1 - v2;
    *(uint64_u *)local_128 = a3;
    if (a2 < v2) {
        return 0;
    }
    if (v2 > 64) {
        return 0;
    }
    if (v2 != 0) {
        v6 = a6;
        *(uint64_u *)a1 = v5;
        if (v6 != 1) {
            if ((int32_t)sub_141203d00(v4, local_108, v2, 0) /* likely */ < 1 || a4 == NULL || v3 == NULL) {
                return 0;
            }
            v7 = sub_1411e16d0(v2);
            local_118 = v7;
            *(uint64_u *)a4 = v7;
            if (v7 == 0) {
                return 0;
            }
            *(uint32_u *)v3 = 1;
            v8 = (uint64_t)local_c8 + ((uint32_t)-(uint64_t)local_c8 & 0x3f);
            if (a2 <= v2 + 256) {
                v9 = 0;
            } else {
                v9 = a2 - v2 - 256;
            }
            memset(v8, 0, v2) /* likely */;
            if (v9 >= a2) {
                v10 = 0;
            } else {
                v11 = *(uint64_u *)local_120;
                v12 = *(ptr_u *)local_128;
                v13 = 0;
                v14 = 0;
                v10 = 0;
                do {
                    v15 = v9 + (uint64_t)v12;
                    v16 = v9 ^ v5;
                    v17 = -(((v16 - 1) >> 63) & (~v16 >> 63));
                    v10 = v10 | (v17 & v14);
                    v18 = v9 + 1;
                    v13 = (v13 | v17) & -(((((v15 - (v11 + (uint64_t)v12)) ^ v11) | (v9 ^ v11)) ^ v9) >> 63);
                    v19 = v14 + v8;
                    *(uint8_t *)v19 = *(uint8_t *)v19 | ((uint8_t)v13 & *(uint8_t *)v15);
                    v20 = v14 + 1;
                    v9 = v18;
                    v14 = v20 & -(((((v20 - v2) ^ v2) | (v2 ^ v20)) ^ v20) >> 63);
                } while (v9 < a2);
                v7 = local_118;
            }
            v21 = (uint8_t)a8;
            v22 = (void *)v7;
            v23 = v2;
            while (v23 != 0) {
                v24 = v22 + 1;
                *(uint32_u *)local_120 = v21;
                *(uint32_u *)local_128 = ~v21;
                v25 = v10 + 1;
                *(uint8_t *)v22 = ((uint8_t)*(uint32_u *)local_120 & *(uint8_t *)(v10 + v8)) | (*(uint8_t *)(local_108 - v7 + (uint64_t)v24 - 1) & (uint8_t)*(uint32_u *)local_128);
                v10 = v25 & -(((((v25 - v2) ^ v2) | (v2 ^ v25)) ^ v25) >> 63);
                v22 = v24;
                v23 = v23 - 1;
            }
        } else {
            if (a4 != NULL) {
                *(uint64_u *)a4 = a3 + v5;
            }
            if (v3 != NULL) {
                *(uint32_u *)v3 = 0;
                return 1;
            }
        }
    } else if (a8 == 0) {
        return 0;
    }
    return 1;
}
